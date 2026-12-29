// name: IsHandleValid  // src: GUESS (confidence: medium) (checks active bit 0x4000000, generation bits, index back-reference in obj, and compares against a nu)
// sub_140999c00: checks whether a handle is valid, active, and not the null handle
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140999c00_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140999c00_obj {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140999c00_obj) == 0xC, "Struct_140999c00_obj layout");
}

namespace {
struct HandleEntry {
    uint32_t flags;
    uint32_t pad;
    Struct_140999c00_obj* obj;
};
}

extern "C" HandleEntry DAT_1421a4280[];
extern "C" uint32_t DAT_143230774;

extern "C" bool sub_140999c00(const uint32_t* handle /* src: GUESS (medium) */) {
    uint32_t h = *handle;
    uint32_t idx = h & 0xFFFFF;
    HandleEntry* entry = &BSPointerHandleManager_5_HandleEntries[idx];
    uint32_t f = entry->flags;
    if ((f & 0x4000000) == 0)
        return false;
    if (((h ^ f) & 0x3F00000) != 0)
        return false;
    uint32_t refBits = entry->obj->unk08;
    if ((refBits >> 11) != idx)
        return false;
    return h != hPlayer;
}
