// BGSAIWorldLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAIWorldLocation.h
#include "types/TESWorldSpace.h"
#include "types/BGSAIWorldLocation.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"

namespace {
// Struct_140447a40_first: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140447a40_first {
    unsigned char _pad_0[0x40];
    signed char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_140447a40_first) == 0x41, "Struct_140447a40_first layout");
}

struct TESObjectREFR;
struct TESWorldSpace;
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(TESObjectREFR* self);  // 1402f3e00
extern "C" char DAT_1418c3ac8[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140447a40  name: BGSAIWorldLocation::IsInSameSpaceAs  // src: LE_MAP (?IsInSameSpaceAs@BGSAIWorldLocation@@UBE_NPAVTESObjectREFR@@@Z, matched by vtable slot 0x3 of BGSAIWorldLocation +6 more)
// Compares vfunc+0x40 result (flag-filtered) against a2[0xC]; falls back to vfunc+0x48 vs sub_1402f3e00(a2).
bool BGSAIWorldLocation::IsInSameSpaceAs(void** apThatRef /* name src: FO4_PDB */) {
    SKD_FN(140447a40);
    // vf8 result is accepted only if its flag byte at 0x40 has bit 0 set
    Struct_140447a40_first* first = (Struct_140447a40_first*)((void* (*)(void*))(*(const BGSAIWorldLocation_vtbl**)(this))->GetParentCell)(this);  // src: GUESS (medium)
    if (first) {
        if (!(first->cellFlags & 1)) first = 0;
    }
    Struct_140447a40_first* second = (Struct_140447a40_first*)*(void**)&((TESObjectREFR*)apThatRef)->parentCell;  // src: GUESS (medium)
    if (second) {
        if (second->cellFlags & 1) return (char*)second == (char*)first;
        second = 0;
    }
    if (!first) {
        // vf9 with flag 0 gives this location's worldspace; compare with other's
        void* ownWorldspace = ((void* (*)(void*, long long))(*(const BGSAIWorldLocation_vtbl**)(this))->GetWorldSpace)(this, 0);  // src: GUESS (low)
        return TESObjectREFR_GetWorldSpace((TESObjectREFR*)apThatRef) == ownWorldspace;
    }
    return (char*)second == (char*)first;  // src: GUESS (low)
}

// sub_140447af0  name: BGSAIWorldLocation::IsValid  // src: LE_MAP (?IsValid@BGSAIWorldLocation@@UBE_NXZ, matched by vtable slot 0x12 of BGSAIWorldLocation +5 more)
// Virtual probe: returns 1 if vtable slot +0x48 or +0x40 yields nonzero, else 0.
char BGSAIWorldLocation::HasAnyLocationData() {
    SKD_FN(140447af0);
    if (((long long (*)(void*))(*(const BGSAIWorldLocation_vtbl**)(this))->GetWorldSpace)(this))
        return 1;
    if (((long long (*)(void*))(*(const BGSAIWorldLocation_vtbl**)(this))->GetParentCell)(this))
        return 1;
    return 0;
}

// sub_1404496c0  name: BGSAIWorldLocation::`scalar deleting destructor'  // src: LE_MAP (??_GBGSAIWorldLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSAIWorldLocation)
// IAIWorldLocation scalar deleting destructor: set vftable, conditionally free, return this.
BGSAIWorldLocation* BGSAIWorldLocation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404496c0);
    *(char**)this = IAIWorldLocation_vftable;
    if ((flags & 1) != 0)  // bit 0 of the deleting-destructor flags: free the object
        operator_delete_sized(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
