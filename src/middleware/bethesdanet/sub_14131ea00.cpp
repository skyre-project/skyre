// name: bnet::Account::NewTask_0x178_14131ea00  // src: GUESS (confidence: medium) (allocates 0x178 bytes and constructs the task)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void* (*DAT_143356368)(size_t bytes);  // the game's allocator
extern "C" long long bnet_Account_RetrieveTask_ctor(void*, void*, long long, long long, long long);  // 1413b6370

extern "C" long long sub_14131ea00(void* req /* src: GUESS (medium) */, long long* sharedSession /* src: GUESS (low) */, long long a3, long long a4) {
    void* m = DAT_143356368(0x178);
    return bnet_Account_RetrieveTask_ctor(m, req, *sharedSession, a3, a4);
}
