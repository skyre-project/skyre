// name: ActorProcessManager::ActorProcessManager  // src: GUESS (confidence: low) (stores self in a global singleton pointer, builds two sub-objects, writes a type tag at +0x38)
// sub_140600c30: constructor storing this in a global, building two sub-object pairs, tagging +0x38.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140600c30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140600c30_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
};
static_assert(sizeof(Struct_140600c30_self) == 0x3C, "Struct_140600c30_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* DAT_143211b68;

namespace {
struct Pair {
    __forceinline Pair(char* base /* src: GUESS (medium) */) {
        BSTArrayHeapAllocator_ctor(base);
        BSTArrayBase_ctor(base + 0x10);
    }
    ~Pair() {}
};
}

// Stores the object in a global instance pointer before building its sub-objects.
extern "C" char* sub_140600c30(Struct_140600c30_self* self /* src: GUESS (medium) */) {
    g_ActorProcessManager_ctor_ptr = (char*)self;
    Pair p1((char*)&self->unk08);  // src: GUESS (low)
    Pair p2((char*)&self->unk20);  // src: GUESS (low)
    self->unk38 = 0x3D072B02;  // type/tag value written at +0x38
    return (char*)self;  // src: GUESS (low)
}
