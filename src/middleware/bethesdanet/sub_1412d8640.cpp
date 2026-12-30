// name: bnet::Mods::NewDeleteReleaseNotesRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from next to CreateReleaseNotesRequest)
// Allocates 0x23040 bytes, snapshots the (ptr, owner) pair from *a1 with an addref, and forwards to sub_1413522b0.
#include <intrin.h>

namespace {
// Struct_1412d8640_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d8640_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d8640_p) == 0xC, "Struct_1412d8640_p layout");
}

extern "C" void* (*alloc_143356368)(unsigned int size);
extern "C" long long bnet_Mods_DeleteContentRequest_ctor(void* mem, void* pair, long long a, long long b);  // 1413522b0

extern "C" long long sub_1412d8640(long long* sharedRef /* src: GUESS (medium) */, long long* contentIdPtr /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    struct Pair {
        long long a;
        long long b;
    } v;
    void* mem = alloc_143356368(0x23040);
    v.a = 0;
    v.b = 0;
    Struct_1412d8640_p* p = (Struct_1412d8640_p*)sharedRef[1];
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (Struct_1412d8640_p*)sharedRef[1];
    }
    long long x = *contentIdPtr;
    v.b = (long long)p;
    v.a = sharedRef[0];
    return bnet_Mods_DeleteContentRequest_ctor(mem, &v, x, callback);
}
