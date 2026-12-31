// name: Node_ForEachEntryRecursive  // src: GUESS (confidence: low) (recurses over node entry table at +0x18 with count at +0x22, resolving each ID via a global lookup)
// sub_1404dcf90: recursive walk over a node's entry table, resolving each entry via the global vtable getter and recursing.
#include "types/BSNavmeshInfo.h"
#include "types/BSNavmeshInfoMap.h"
#include "global_names.h"  // global names

// Opaque_1404dcf90_entryTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dcf90_entryTable;

namespace {
// Struct_1404dcf90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dcf90_entry {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1404dcf90_entry) == 0x30, "Struct_1404dcf90_entry layout");
}
extern "C" unsigned AddUniqueRefToArray_deb40(void** owner, BSNavmeshInfo* a2);  // 1404deb40
extern "C" bool sub_1404dcf90(BSNavmeshInfo* node /* src: GUESS (medium) */, void** ctx /* src: GUESS (low) */);
extern "C" char* DAT_1431ecc58;

extern "C" bool sub_1404dcf90(BSNavmeshInfo* node /* src: GUESS (medium) */, void** ctx /* src: GUESS (low) */) {
    bool result = node != 0;  // src: GUESS (medium)
    if (node && AddUniqueRefToArray_deb40(ctx, node) == 1) {
        for (unsigned short entryIndex = 0;; ++entryIndex) {  // src: GUESS (medium)
            Struct_1404dcf90_entry* entry;  // src: GUESS (medium)
            while (1) {
                if (entryIndex >= node->adjacentMeshCount)
                    return result;
                Opaque_1404dcf90_entryTable* entryTable = (Opaque_1404dcf90_entryTable*)node->adjacentMeshes;  // src: GUESS (medium)
                unsigned int entryId = entryTable ? ((unsigned int*)entryTable)[entryIndex] : 0u;  // src: GUESS (medium)
                entry = (Struct_1404dcf90_entry*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(entryId);
                if (entry) {
                    if (entry->unk28)
                        break;
                }
                ++entryIndex;
                if (!result)
                    return result;
            }
            if (!result || !sub_1404dcf90((BSNavmeshInfo*)entry, ctx)) {
                result = false;
                ++entryIndex;
                return result;
            }
            result = true;
        }
    }
    return result;
}
