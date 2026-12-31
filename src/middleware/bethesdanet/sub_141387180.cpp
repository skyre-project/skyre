// name: bnet::SharedState::Leave  // src: GUESS (confidence: low) (release first out-object via vtable +0x10, then LeaveCriticalSection(second+0x10))
// sub_141387180: release first out-object via vtable +0x10, then LeaveCriticalSection(second+0x10).
#include <windows.h>

namespace {
// Struct_141387180_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387180_a1 {
    unsigned char _pad_0[0x8];
    unsigned char sharedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141387180_a1) == 0x10, "Struct_141387180_a1 layout");
}

namespace {
// Struct_141387180_second: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141387180_second {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141387180_second) == 0x18, "Struct_141387180_second layout");
}
extern "C" void bnet_SharedState_Lock_879b0(char* p, void* out);  // 1413879b0
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
namespace {
struct Pair {
    long long first;
    Struct_141387180_second* second;
};
struct Guard {
    ~Guard() {}
};
}
extern "C" void sub_141387180(Struct_141387180_a1* self /* src: GUESS (medium) */) noexcept {
    Guard g;
    Pair o;
    bnet_SharedState_Lock_879b0((char*)&self->sharedState, &o);
    if (o.first)
        (*(void (**)(void*))(*(char**)o.first + 0x10))((void*)o.first);
    if (o.second)
        ((void (*)(void*))bnet_CriticalSection_Unlock)((o.second)->unk10);
}
