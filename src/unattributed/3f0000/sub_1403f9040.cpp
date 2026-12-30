// name: BSTaskPool_UpdateChildWithTag  // src: GUESS (confidence: low) (saves TLS tag word, sets 0x32, calls child at +0x10, restores tag)
// sub_1403f9040: sets TLS tag word (+0x768) to 0x32 for the scope, calls obj->+0x10 child if non-null, restores tag.
#include "types/NiNode.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiAVObject;

namespace {
// Struct_1403f9040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f9040_self {
    unsigned char _pad_0[0x10];
    void* node;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9040_self) == 0x18, "Struct_1403f9040_self layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" char bhkWorld_RemoveObjects(NiAVObject* obj, unsigned char b, unsigned char force);  // 14104ca70

extern "C" void sub_1403f9040(Struct_1403f9040_self* self /* src: GUESS (medium) (object whose +0x10 child is used) */) {
    try {
        unsigned idx = g_tls_index;  // src: GUESS (medium) (TLS slot index)
        unsigned* tag = (unsigned*)((char*)((void**)__readgsqword(0x58))[idx] + 0x768);  // src: GUESS (medium) (per-thread tag word)
        unsigned old = *tag;  // src: GUESS (high) (saved so it can be restored below)
        *tag = 0x32;
        NiNode* obj = (NiNode*)self->node;  // src: GUESS (medium) (child pointer at +0x10)
        if (obj) {
            bhkWorld_RemoveObjects(obj, 1, 1);
        }
        *tag = old;
    } catch (...) {
        throw;
    }
}
