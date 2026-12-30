// name: BSTempEffect::RemoveDecal  // src: LE_MAP (matched by reading the code, confidence: high: finds the simple decal by id, hands it out and removes it from the static array; LE map)
// sub_1404a9be0 -- scan the global handle list (DAT_1431eca78, count DAT_1431eca88) for an entry whose +0x28 equals key; transfer it into *out (addref new / release old) and remove it from the list.
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404a9be0_entry_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1404a9be0_entry_b {
    unsigned char _pad_0[0x28];
    long long key;  // 28  src: GUESS (low)
};
}

namespace {
struct Struct_1404a9be0_entry;
}

namespace {
// Struct_1404a9be0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a9be0_out {
    Struct_1404a9be0_entry* prev;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404a9be0_out) == 0x8, "Struct_1404a9be0_out layout");
}
extern "C" long long** DAT_1431eca78;
extern "C" unsigned DAT_1431eca88;
extern "C" void BSTArray_RemoveRange_03b80(void*, unsigned int, unsigned int);  // 140203b80: BSTArray::RemoveRange
extern "C" char sub_1404a9be0(Struct_1404a9be0_out* out /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    char found = 0;  // src: GUESS (medium)
    u64 idx = 0;  // src: GUESS (medium)
    unsigned count = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase;  // src: GUESS (medium)
    unsigned next;  // src: GUESS (medium)
    if (g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase != 0) {
        do {
            if (found != 0) return found;
            long long* entry = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator[idx];  // src: GUESS (medium)
            if ((int)((Struct_1404a9be0_entry_b*)entry)->key == key) {
                long long* prev = (long long*)out->prev;  // src: GUESS (medium)
                if (prev != entry) {
                    AddRef8(entry);
                    *(long long**)&out->prev = entry;
                    if (prev) Rel8(prev);
                }
                BSTArray_RemoveRange_03b80(&g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator, idx, 1);
                found = 1;
                count = g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase;
            }
            next = (int)idx + 1;
            idx = next;
        } while (next < count);
    }
    return found;  // src: GUESS (low)
}
