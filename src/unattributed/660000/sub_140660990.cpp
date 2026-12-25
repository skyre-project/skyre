// name: BSAudioManager::InitializeSubobjects  // src: GUESS (confidence: low) (called from BSAudioManager constructor; initializes self+0x38 member then self via sub_140eb1100)
// sub_140660990: calls sub_140eb1100 on a1+0x38, then tail-calls it on a1.

// Opaque_140660990_self: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
#include "types/_nested.h"

namespace {
// Struct_140660990_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140660990_self {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140660990_self) == 0x40, "Struct_140660990_self layout");
}
struct Opaque_140660990_self;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_140660990(Opaque_140660990_self* self /* src: GUESS (low) */) {
    BSFixedString_Release(((Struct_140660990_self*)self)->unk38);
    return ((void* (*)(void*))BSFixedString_Release)(self);
}
