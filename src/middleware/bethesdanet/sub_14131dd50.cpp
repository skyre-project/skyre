// name: bnet::Account::NewSessionTask_14131dd50  // src: GUESS (confidence: medium) (makes a new login task with its shared arguments by sub_1413b04f0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131dd50: allocate 0x1b8 bytes, snapshot a1 pair (addref'd), forward to sub_1413b04f0.
#include <intrin.h>

namespace {
// Struct_14131dd50_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131dd50_v10 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14131dd50_v10) == 0xC, "Struct_14131dd50_v10 layout");
}

extern "C" __declspec(dllimport) void* malloc(unsigned long long);
extern "C" long long bnet_AnonymousLoginOperation_ctor(void* a, void* b, long long c, long long d, long long e, long long f);  // 1413b04f0

extern "C" long long sub_14131dd50(void** sharedSession /* src: GUESS (medium) */, long long* serviceRef /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = malloc(0x1b8);
    long long ownerBase = *parentRef ? *parentRef + 8 : 0;
    void* copy[2];
    copy[0] = 0;
    copy[1] = 0;
    Struct_14131dd50_v10* controlBlock = (Struct_14131dd50_v10*)sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_14131dd50_v10*)sharedSession[1];
    }
    long long service = *serviceRef;
    copy[0] = sharedSession[0];
    copy[1] = controlBlock;
    return bnet_AnonymousLoginOperation_ctor(memory, copy, service, ownerBase, list, callback);
}
