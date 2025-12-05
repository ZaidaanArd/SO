#include <stdio.h>      // Library untuk fungsi input-output (printf)
#include <unistd.h>     // Library wajib untuk fungsi sistem operasi (fork, getpid)
#include <sys/types.h>  // Library untuk tipe data khusus proses (pid_t)

int main() {
    // 1. Deklarasi variabel
    // Kita butuh variabel 'pid' bertipe 'pid_t' untuk menampung Process ID
    pid_t pid;

    // 2. Melakukan FORK 
    // Di baris ini, proses menduplikasi diri. 
    // Setelah baris ini, ada dua proses berjalan bersamaan (Parent & Child).
    pid = fork();

    // 3. Pengecekan Logika Percabangan
    if (pid < 0) {
        // Kondisi jika fork mengembalikan nilai minus, artinya gagal membuat proses baru
        fprintf(stderr, "Fork Gagal dilakukan!\n");
        return 1; // Keluar dengan kode error
    }
    else if (pid == 0) {
        // Kondisi jika pid adalah 0, berarti ini adalah area 'Child Process' (Anak)
        // getpid() mengambil ID proses diri sendiri
        printf(" -> Ini adalah Child Process (PID saya: %d)\n", getpid());
    }
    else {
        // Kondisi jika pid > 0, berarti ini adalah area 'Parent Process' (Induk)
        // Di sini, variabel 'pid' berisi ID milik si anak
        printf(" -> Ini adalah Parent Process (PID saya: %d), Child saya punya PID: %d\n", getpid(), pid);
    }

    return 0;
}
