// name: bnet::Account::NewTask_0x178_14131ea00  // src: GUESS (confidence: medium) (allocates 0x178 bytes and constructs the task)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* (*DAT_143356368)(size_t bytes);  // the game's allocator
extern "C" long long sub_1413b6370(void*, void*, long long, long long, long long);

extern "C" long long sub_14131ea00(void* a1, long long* a2, long long a3, long long a4) {
    void* m = DAT_143356368(0x178);
    return sub_1413b6370(m, a1, *a2, a3, a4);
}
