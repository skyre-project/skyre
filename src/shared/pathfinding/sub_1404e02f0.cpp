// name: PathingCell::GetExteriorCell  // src: FO4_PDB (PathingCell::GetExteriorCell, obj order: same position between paired neighbours, sim 1.00)
// sub_1404e02f0: look up entry by id at [a1+0x10] via global table; if tag byte is 0x47, forward to sub_1404e08c0 with [a1+0x14].
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct TESWorldSpace;

namespace {
// Struct_1404e02f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e02f0_self {
    unsigned char _pad_0[0x10];
    unsigned int worldSpaceID;                 // 10  src: GUESS (medium)
    unsigned int cellKey;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e02f0_self) == 0x18, "Struct_1404e02f0_self layout");
}

extern "C" void Pathing_GetFormByNumericID(void* a, void* b);  // 1404db7d0
extern "C" char* sub_1404e08c0(TESWorldSpace* self, unsigned int id);
extern "C" char* DAT_1431df208;

extern "C" TESObjectCELL* /* src: FO4_PDB */ sub_1404e02f0(Struct_1404e02f0_self* self /* src: GUESS (medium) */) {
    unsigned id = self->worldSpaceID;  // src: GUESS (medium)
    if (!id)
        return nullptr;
    typedef char* (*lookup_fn)(char*, char*);
    TESWorldSpace* entry = (TESWorldSpace*)((lookup_fn)Pathing_GetFormByNumericID)(Pathing_pInstance, (char*)(size_t)id);  // src: GUESS (medium)
    if (!entry)
        return nullptr;
    TESWorldSpace* match = 0;  // src: GUESS (medium)
    // tag byte 0x47 marks the entry as forwardable
    if (entry->formType == 0x47)
        match = entry;
    if (match)
        return (TESObjectCELL*)sub_1404e08c0(match, self->cellKey);
    return nullptr;
}
