// BSTextureDB___A0x4306a7dc__NiTextureDBForwarded: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTextureDB___A0x4306a7dc__NiTextureDBForwarded.h
#include "types/BSTextureDB___A0x4306a7dc__NiTextureDBForwarded.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a6b018[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int BSTextureDB_Demand(char* param_1, long long* param_2, unsigned char param_3, char param_4, unsigned int param_5, unsigned char param_6, char param_7);  // 140fd39a0

// sub_140fd78b0  name: BSTextureDB::`anonymous namespace'::NiTextureDBForwarded::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of ITextureDB; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
BSTextureDB___A0x4306a7dc__NiTextureDBForwarded* BSTextureDB___A0x4306a7dc__NiTextureDBForwarded::sub_140fd78b0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140fd78b0);
    // Sets the vtable pointer; bit 0 of flags requests freeing the 8-byte object.
    *(void**)this = ITextureDB_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140fd7dd0  name: BSTextureDB::`anonymous namespace'::NiTextureDBForwarded::Demand  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of ITextureDB; the LE vtable of the class has the same number of slots and this function there)
// sub_140fd7dd0: forwards to sub_140fd39a0 with a zeroed trailing byte argument.
int BSTextureDB___A0x4306a7dc__NiTextureDBForwarded::sub_140fd7dd0(char* target /* src: GUESS (low) */, long long* source /* src: GUESS (low) */, unsigned char flags /* src: GUESS (low) */, char mode /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */, unsigned char extra /* src: GUESS (low) */) {
    SKD_FN(140fd7dd0);
    char trailing = 0;  // src: GUESS (medium) zero passed as the last argument
    return BSTextureDB_Demand(target, source, flags, mode, count, extra, trailing);
}
