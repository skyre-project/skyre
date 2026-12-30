// name: bnet::WebSocketJobFull::Send_Locked  // src: GUESS (confidence: medium) (Locks this+0x28 CS, copies *a3 to a stack temp, calls bnet::WebSocketJobFull::StartWriting(this-0x178, a2, &tmp, 2, a4, a5), returns a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Locks this+0x28 CS, copies *a3 to a stack temp, calls sub_14146d930(this-0x178, a2, &tmp, 2, a4, a5), returns a2.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14146d770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146d770_self {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146d770_self) == 0x30, "Struct_14146d770_self layout");
}

extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void bnet_WebSocketJobFull_StartWriting(void*, long long, void*, unsigned char, void*, void*);  // 14146d930

namespace {
typedef void (*CsFn)(void*);
__forceinline void csEnter(void* cs) { ((CsFn)bnet_CriticalSection_Lock)(cs); }
__forceinline void csLeave(void* cs) { ((CsFn)bnet_CriticalSection_Unlock)(cs); }

struct CsGuard {
    void* cs;
    __forceinline CsGuard(void* c) : cs(c) {
        if (cs) csEnter(cs);
    }
    __forceinline ~CsGuard() {
        if (cs) csLeave(cs);
    }
};
}

extern "C" long long sub_14146d770(Struct_14146d770_self* self, long long out /* src: GUESS (low) */, __m128i* argument /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */, void* onDone /* src: GUESS (medium) */) {
    CsGuard g((char*)&self->lock);
    __m128i frameCopy = *argument;
    bnet_WebSocketJobFull_StartWriting((char*)self - 0x178, out, &frameCopy, 2, payload, onDone);
    return out;
}
