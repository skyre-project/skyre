// name: bnet::Session::GetText918_Locked  // src: GUESS (confidence: medium) (shared-lock read of this->+0x20 table slot (+0x918/+0x928/+0x938), default fallback)
// sub_141308960: shared-lock read of this->+0x20 table slot (+0x918/+0x928/+0x938), default fallback
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141308960_Ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308960_Ptr {
    unsigned char _pad_0[0x918];
    char* heapText;  // 918  src: GUESS (medium)
    unsigned char _pad_920[0x8];
    char* heapTextEnd;  // 928  src: GUESS (low)
    unsigned char _pad_930[0x8];
    unsigned char inlineText[0x8];  // 938  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141308960_Ptr) == 0x940, "Struct_141308960_Ptr layout");
}

namespace {
// Struct_141308960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308960_self {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* state;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141308960_self) == 0x28, "Struct_141308960_self layout");
}

extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" char DAT_141b58020[];

namespace {
struct SharedGuard {
    void* l;
    __forceinline SharedGuard(void* p) : l(p) {
        if (l) ((void (*)(void*))bnet_SharedMutex_lock_shared)(l);
    }
    __forceinline ~SharedGuard() {
        if (l) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
    }
};
}

extern "C" const char* sub_141308960(Struct_141308960_self* self) {
    const char* unk918;
    SharedGuard g((char*)&self->lock);
    Struct_141308960_Ptr* Ptr = (Struct_141308960_Ptr*)self->state;
    if (Ptr) {
        unk918 = Ptr->heapText;
        if ((const char*)Ptr->heapTextEnd == unk918)
            unk918 = (char*)&Ptr->inlineText;
    } else {
        unk918 = str_Empty_19;
    }
    return unk918;
}
