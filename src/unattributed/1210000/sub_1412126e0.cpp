// name: ConstructSingletonManager  // src: GUESS (confidence: low) (stores this to a global instance, zeroes +4, inits two subobjects at +0x10/+0x20, returns this)
// sub_1412126e0: stores `this` to a global, zeroes qword at +4, runs two member inits at +0x10 and +0x20, returns this.
#include "global_names.h"  // global names

namespace {
// Struct_1412126e0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412126e0_inner {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412126e0_inner) == 0x18, "Struct_1412126e0_inner layout");
}

namespace {
// Struct_1412126e0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412126e0_self_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412126e0_self_2) == 0x8, "Struct_1412126e0_self_2 layout");
}

namespace {
// Struct_1412126e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412126e0_self {
    unsigned char _pad_0[0x10];
    unsigned char boundsArray[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412126e0_self) == 0x18, "Struct_1412126e0_self layout");
}
extern "C" void* DAT_1432309e8;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char* sub_1412126e0(Struct_1412126e0_self* self /* src: GUESS (medium) */) {
    try {
        MovementNavmeshBoundsManager_pInstance = self;  // publish the singleton instance before sub-init
        *(unsigned long long*)((Struct_1412126e0_self_2*)self)->unk04 = 0;
        Struct_1412126e0_inner* inner = (Struct_1412126e0_inner*)&self->boundsArray;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(inner);
        BSTArrayBase_ctor(&inner->count);
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
