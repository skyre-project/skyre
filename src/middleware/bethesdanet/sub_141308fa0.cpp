// name: bnet::Session::GetFlagOf30_Locked  // src: GUESS (confidence: medium) (under the shared lock at +0x18 reads a flag of the object at +0x30, 0 without one)
#include <windows.h>

namespace {
// Struct_141308fa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308fa0_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_141308fa0_self) == 0x38, "Struct_141308fa0_self layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
namespace {
struct ShGuard {
    char* p;
    ~ShGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}
// SRW-locked read of a flag byte at this->+0x30->+0x413
extern "C" unsigned char sub_141308fa0(Struct_141308fa0_self* self) {
    char* lock = (char*)&self->lock;
    ShGuard g = {lock};
    if (lock) ((void (*)(void*))bnet_SharedMutex_lock_shared)(lock);
    char* ptr = self->unk30;
    unsigned char v = 0;
    if (ptr) v = ptr[0x413];
    return v;
}
