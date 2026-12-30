// name: `anonymous namespace'::GetSliderSettingFor  // src: LE_MAP (?GetSliderSettingFor@?A0x8063ec2f@@YA_NIAAPAVAudioPrefSetting@1@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140329df0: scan 8-slot table (stride 0x50, key at +8) for a1; claim matching or first free slot via *a2; returns found flag.
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140329df0_DAT_1431df750_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140329df0_DAT_1431df750_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
struct Struct_140329df0_freeSlot;
}

namespace {
// Struct_140329df0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329df0_freeSlot {
    unsigned char _pad_0[0x8];
    int key;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140329df0_freeSlot) == 0x10, "Struct_140329df0_freeSlot layout");
}

namespace {
// Struct_140329df0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140329df0_outSlot {
    Struct_140329df0_freeSlot* freeSlot;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140329df0_outSlot) == 0x8, "Struct_140329df0_outSlot layout");
}

extern "C" char DAT_1431df750[];
extern "C" char DAT_1431df758[];

// Scans the table for `key`; claims the matching slot or the first free one via *outSlot.
extern "C" unsigned char sub_140329df0(int key /* src: GUESS (medium) */, Struct_140329df0_outSlot* outSlot /* src: GUESS (medium) */) {
    unsigned char foundFlag = 0;  // src: GUESS (high)
    outSlot->freeSlot = 0;
    unsigned int slotIndex = 0;  // src: GUESS (high)
    int* entry = (int*)g_BGSSoundCategory_InitItemImpl_data;  // src: GUESS (medium)
    int freeIndex = -1;  // src: GUESS (high)
    char* slot;  // src: GUESS (medium)
    do {
        slot = (char*)outSlot->freeSlot;
        if (slot) return foundFlag;
        int entryKey = *entry;  // src: GUESS (medium)
        if (freeIndex >= 0 || entryKey) {
            slot = 0;
            if (entryKey == key) {
                foundFlag = 1;
                slot = (char*)ARRAY_ELEMENT(Struct_140329df0_DAT_1431df750_el, g_SettingT, slotIndex);
                *(void**)&outSlot->freeSlot = slot;
            }
        } else {
            freeIndex = slotIndex;
        }
        slotIndex = slotIndex + 1;
        entry += 0x14;
    } while (slotIndex < 8);
    if (slot) return foundFlag;
    unsigned char returnFlag = foundFlag;  // src: GUESS (medium)
    if (freeIndex >= 0) {
        Struct_140329df0_freeSlot* freeSlot = (Struct_140329df0_freeSlot*)ARRAY_ELEMENT(Struct_140329df0_DAT_1431df750_el, g_SettingT, freeIndex);  // src: GUESS (medium)
        outSlot->freeSlot = freeSlot;
        freeSlot->key = key;  // key lives at +8 of each 0x50-byte slot
    }
    return returnFlag;  // src: GUESS (low)
}
