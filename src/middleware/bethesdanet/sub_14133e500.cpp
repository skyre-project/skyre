// name: bnet::AsyncOperationState::IsDone  // src: GUESS (confidence: low) (critical-section-guarded virtual dispatch on a1+0x40 flag (recursion sentinel returns))
// sub_14133e500: critical-section-guarded virtual dispatch on a1+0x40 flag (recursion sentinel returns).
#include <windows.h>

namespace {
// Struct_14133e500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133e500_self {
    void* transport;                        // 00  src: GUESS (low)
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133e500_self) == 0x10, "Struct_14133e500_self layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
struct CSGuard {
    char* cs;
    ~CSGuard() {
        if (cs) ((void (*)(void*))&bnet_CriticalSection_Unlock)(cs);
    }
};
}

extern "C" __int64 sub_14133e500(Struct_14133e500_self* self, __int64 bytes /* src: GUESS (low) */, __int64 size /* src: GUESS (low) */) {
    CSGuard g;
    g.cs = (char*)&self->lock;
    if (g.cs)
        ((void (*)(void*))&bnet_CriticalSection_Lock)(g.cs);
    __int64 r;
    if (((char*)self)[0x40]) {
        r = 0x2000000000016LL;
    } else {
        void* obj = self->transport;
        if (obj && bytes && size) {
            ((char*)self)[0x40] = 1;
            r = (*(__int64 (**)(void*, __int64, __int64))(*(char**)obj))(obj, bytes, size);
        } else {
            r = 0x1000000000001LL;
        }
    }
    return r;
}
