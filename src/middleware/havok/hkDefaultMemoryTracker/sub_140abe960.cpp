// name: hkDefaultMemoryTracker::addTypeDefinition  // src: HAVOK_SDK (vtable slot 0x4 of hkDefaultMemoryTracker, declared by hkMemoryTracker: void addTypeDefinition(hkMemoryTracker__TypeDefinition* def))
// sub_140abe960: lock this+0xd0, dispatch vfunc+0x28 on *a2, fallback to sub_140abf570 if zero, unlock.
#include "types/hkDefaultMemoryTracker.h"
#include <windows.h>

namespace {
// Struct_140abe960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abe960_self {
    unsigned char _pad_0[0xB0];
    unsigned char typeDefinitions[0x20];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140abe960_self) == 0xD8, "Struct_140abe960_self layout");
}

extern "C" void hkCachedHashMap_insert_bf570(void*, long long, long long*);  // 140abf570

extern "C" void sub_140abe960(hkDefaultMemoryTracker* tracker /* src: GUESS (high) */, long long* defIn /* name src: FO4_PDB */) {
    Struct_140abe960_self* self = (Struct_140abe960_self*)tracker;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    if (!tracker->findTypeDefinition((const char*)(*defIn)))
        hkCachedHashMap_insert_bf570(&self->typeDefinitions, *defIn, defIn);
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
}
