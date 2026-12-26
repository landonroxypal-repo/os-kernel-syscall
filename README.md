# Custom Linux Syscall

An operating systems project in which I took a Linux kernel build ([Raspberry Pi's fork](https://github.com/raspberrypi/linux), 6.18), added my own system call, and tested it on a Raspberry Pi 5. I then generated a patch file of the changes and packaged it in a tarball.

The syscall, `wardlecall` (number 470), takes no arguments and prints a message to the kernel log.

## Contents

- `kerneltest.c`: user-space program that invokes the syscall and prints its return value
- `testusercode.out`: compiled AArch64 test program
- `tarball/`: the tarball's contents
  - `mychanges.patch`: diff between the vanilla and modified kernel sources
  - `dmesgoutput.txt`: kernel log from the Pi, with the syscall's message on the last line
  - `kerneltest.c`: copy of the test program
- `submission/patchsourcetest.tar.gz`: the final tarball

## Testing

On a Pi running the patched kernel:

```sh
gcc kerneltest.c -o kerneltest
./kerneltest
sudo dmesg | tail
```
