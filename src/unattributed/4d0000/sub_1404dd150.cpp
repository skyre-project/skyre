// name: WalkFormDependencies  // src: GUESS (confidence: low) (recursive walk; AddUnique on context as visited set; looks up IDs via registry vtable +0x10)
// sub_1404dd150: recursive bool walker over a1's entry array, dispatching via DAT_1431ecc58 vtable +0x10.
#include "types/BSNavmeshInfoMap.h"
#include "types/BSNavmeshInfo.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404dd150_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404dd150_entry {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1404dd150_entry) == 0x30, "Struct_1404dd150_entry layout");
}

// Opaque_1404dd150_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd150_entries;
extern "C" int ScrapPtrArray_AddUnique(void** a, BSNavmeshInfo* b);  // 1404ded60
extern "C" bool sub_1404dd150(BSNavmeshInfo* node /* src: GUESS (medium) */, void** context /* src: GUESS (medium) */);
extern "C" void* DAT_1431ecc58;

extern "C" bool sub_1404dd150(BSNavmeshInfo* node /* src: GUESS (medium) */, void** context /* src: GUESS (medium) */) {
    bool ok = node != 0;  // src: GUESS (medium)
    if (node && ScrapPtrArray_AddUnique(context, node) == 1) {
        unsigned short index = 0;  // src: GUESS (medium)
        for (;;) {
            BSNavmeshInfo* entry;  // src: GUESS (medium)
            for (;;) {
                if (index >= node->adjacentMeshCount)
                    return ok;  // src: GUESS (low)
                Opaque_1404dd150_entries* entries = (Opaque_1404dd150_entries*)node->adjacentMeshes;  // src: GUESS (medium)
                unsigned entryId = entries ? ((unsigned*)entries)[index] : 0u;  // src: GUESS (low)
                void* registry = BSNavmeshInfoMap_pInstance;  // src: GUESS (medium)
                entry = (BSNavmeshInfo*)((BSNavmeshInfoMap*)registry)->GetNavmeshInfo(entryId);
                if (entry && ((Struct_1404dd150_entry*)entry)->unk28)
                    break;
                ++index;
                if (!ok)
                    return ok;  // src: GUESS (low)
            }
            // recurse into the found entry; any failure clears the result
            if (!ok || !sub_1404dd150(entry, context))  // src: GUESS (low)
                ok = 0;
            else
                ok = 1;
            ++index;
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    return ok;  // src: GUESS (low)
}
