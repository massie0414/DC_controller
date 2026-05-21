mkdir cd_root
cd cd_root
rm 1ST_READ.BIN
cd ..
make clean
rm controller.bin
rm controller.cdi
rm IP.BIN
make
make dist
elf2bin controller.elf
scramble controller.bin cd_root/1ST_READ.BIN
rm IP.BIN
makeip IP.BIN
makedisc controller.cdi cd_root IP.BIN controller
#browse
