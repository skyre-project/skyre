// name: SingletonManager::SingletonManager  // src: GUESS (confidence: low) (constructor stores self in a global, zeroes +8, builds two subobjects, returns this)
// sub_140a67f20: ctor; stores global, zeroes +8, constructs subobjects at +0x10 and +0x28, sets dword +0x44 = 0, returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140a67f20_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a67f20_self_2 {
    unsigned char _pad_0[0x10];
    unsigned char firstArray[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondArray[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondCount[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a67f20_self_2) == 0x40, "Struct_140a67f20_self_2 layout");
}

namespace {
// Struct_140a67f20_sub10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a67f20_sub10 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a67f20_sub10) == 0x18, "Struct_140a67f20_sub10 layout");
}

namespace {
// Struct_140a67f20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a67f20_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x34];
    int unk44;  // 44
};
static_assert(sizeof(Struct_140a67f20_self) == 0x48, "Struct_140a67f20_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* DAT_1421a36f8;

extern "C" char* sub_140a67f20(Struct_140a67f20_self* self /* src: GUESS (high) */) {
    try {
        g_Main_Init_ptr = (char*)self;
        self->unk08 = 0;
        Struct_140a67f20_sub10* sub10 = (Struct_140a67f20_sub10*)((Struct_140a67f20_self_2*)self)->firstArray;  // src: GUESS (medium) first subobject at +0x10
        BSTArrayHeapAllocator_ctor(sub10);
        BSTArrayBase_ctor(&sub10->count);
        BSTArrayHeapAllocator_ctor(((Struct_140a67f20_self_2*)self)->secondArray);  // src: GUESS (low)
        BSTArrayBase_ctor(((Struct_140a67f20_self_2*)self)->secondCount);  // src: GUESS (low)
        self->unk44 = 0;
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
