// name: TESObjectREFR::RemoveMatchingContainerItems  // src: GUESS (confidence: low) (checks extra-data key, walks container entry array by u16 count, calls vtable slot 0x1d0 on matches)
// sub_14026f870 -- if (p) { if (sub_140eeae90(p, &DAT_14332e398) != 0) { c = vt[3](p); if (c) for i < c->[0x122] (u16): e=c->arr[i]; if (e && e->[0x10]==DAT_1431a5470) vt[0x1d0/8](p,i); } }
#include "types/NiObjectNET.h"
#include "skd_ints.h"
#include "types/NiExtraData.h"
#include "global_names.h"  // global names

namespace {
// Struct_14026f870_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026f870_entry {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14026f870_entry) == 0x18, "Struct_14026f870_entry layout");
}

namespace {
// Struct_14026f870_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14026f870_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14026f870_container) == 0x128, "Struct_14026f870_container layout");
}
extern "C" char DAT_14332e398[];
extern "C" void* DAT_1431a5470;

// Vtable slots here do not match TESFurniture_vtbl, so the calls stay as raw casts.
extern "C" void sub_14026f870(NiObjectNET* owner /* src: GUESS (low) */) {
    if (owner == nullptr) {
        return;
    }
    if (owner->GetExtraData((long long*)g_strFRN) == nullptr) {
        return;
    }
    Struct_14026f870_container* container = (Struct_14026f870_container*)((void* (*)(void*))(*(const NiObjectNET_vtbl**)owner)->AsNode)(owner);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    if (container == nullptr) {
        return;
    }
    u64 index = 0;  // src: GUESS (high)
    if (container->childCount != 0) {
        do {
            Struct_14026f870_entry* entry = (Struct_14026f870_entry*)((void**)container->children)[index];  // src: GUESS (medium)
            if (entry != nullptr && entry->name == g_strFurnitureMarkerVis) {
                ((void (*)(void*, unsigned int))(*(void***)owner)[0x1d0 / 8])(owner, index);
            }
            index++;
        } while (index < container->childCount);
    }
}
