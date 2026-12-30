// name: ScriptCompiler_GetModifierFlag  // src: GUESS (confidence: medium) (compares an interned string pointer against five globals, returns distinct bit flags, else 0; sole c)
// sub_140ff0db0: maps a string pointer to its corresponding bit flag
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140ff0db0_v1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ff0db0_v1;

namespace {
// Struct_140ff0db0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff0db0_a1 {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff0db0_a1) == 0x8, "Struct_140ff0db0_a1 layout");
}

extern "C" void* DAT_14332e370;
extern "C" void* DAT_14332e378;
extern "C" void* DAT_14332e380;
extern "C" void* DAT_14332e388;
extern "C" void* DAT_14332e390;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140ff0db0(Struct_140ff0db0_a1* entry /* src: GUESS (low) */) {
    Opaque_140ff0db0_v1* candidate = (Opaque_140ff0db0_v1*)entry->name;
    if (candidate == g_strFront)
        return 0x10000;
    if (candidate == BSFurnitureMarker_EntryBehindFS)
        return 0x20000;
    if (candidate == g_strLeft)
        return 0x80000;
    if (candidate == g_strRight)
        return 0x40000;
    if (candidate == g_strUp)
        return 0x100000;
    return 0;
}
