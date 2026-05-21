#include <kos.h>
#include <stdio.h>

int main(int argc, char **argv)
{
    dbgio_dev_select("fb");

    maple_device_t *controller;
    cont_state_t *state;

    printf("Dreamcast Controller Sample\n");

    while (1)
    {
        // 1Pコントローラー取得
        controller = maple_enum_type(0, MAPLE_FUNC_CONTROLLER);

        if (controller == NULL)
        {
            printf("Controller not found\n");
            thd_sleep(100);
            continue;
        }

        // コントローラー状態取得
        state = (cont_state_t *)maple_dev_status(controller);

        if (state == NULL)
        {
            continue;
        }

        // ボタン入力チェック
        if (state->buttons & CONT_A)
        {
            printf("A Button\n");
        }

        if (state->buttons & CONT_B)
        {
            printf("B Button\n");
        }

        if (state->buttons & CONT_X)
        {
            printf("X Button\n");
        }

        if (state->buttons & CONT_Y)
        {
            printf("Y Button\n");
        }

        if (state->buttons & CONT_START)
        {
            printf("START Button\n");
        }

        // 十字キー
        if (state->buttons & CONT_DPAD_UP)
        {
            printf("UP\n");
        }

        if (state->buttons & CONT_DPAD_DOWN)
        {
            printf("DOWN\n");
        }

        if (state->buttons & CONT_DPAD_LEFT)
        {
            printf("LEFT\n");
        }

        if (state->buttons & CONT_DPAD_RIGHT)
        {
            printf("RIGHT\n");
        }

        // アナログスティック
        if (state->joyx != 0
         || state->joyy != 0
        )
        {
            printf(
                "Analog X:%d  Y:%d\n",
                state->joyx,
                state->joyy
            );
        }

        // トリガー
        if (state->ltrig != 0
         || state->rtrig != 0
        )
        {
            printf(
                "L:%d  R:%d\n",
                state->ltrig,
                state->rtrig
            );
        }

        // 少し待つ
        thd_sleep(100);
    }

    return 0;
}