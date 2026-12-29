// name: WalkChildRecordsRecursive  // src: GUESS (confidence: low) (iterates child index list at +0x18 over count at +0x22, resolves each via global table, recurses wit)
// sub_1404dd070: recursive walk over an indexed table of child records (returns bool).
#include "types/BSNavmeshInfoMap.h"
#include "types/Struct_1404dd070.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404dd070_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404dd070_child {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1404dd070_child) == 0x30, "Struct_1404dd070_child layout");
}

// Opaque_1404dd070_childList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd070_childList;
extern "C" bool sub_1404dd070(Struct_1404dd070* record, void** ctx);
extern "C" unsigned AddUniqueRefToArray_dec50(void** arrayRef, Struct_1404dd070* a2);  // 1404dec50
extern "C" void* DAT_1431ecc58;

extern "C" bool sub_1404dd070(Struct_1404dd070* record /* src: GUESS (medium) */, void** ctx /* src: GUESS (medium) */) {
    bool walkOk = record != 0;  // src: GUESS (low)
    if (record && AddUniqueRefToArray_dec50(ctx, record) == 1) {
        for (unsigned short i = 0; i < record->unk22; ++i) {  // src: GUESS (low)
            Opaque_1404dd070_childList* childList = (Opaque_1404dd070_childList*)record->unk18;  // src: GUESS (medium)
            unsigned int childIndex = childList ? ((unsigned int*)childList)[i] : 0u;  // src: GUESS (medium)
            Struct_1404dd070* child = (Struct_1404dd070*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(childIndex);  // src: GUESS (medium)
            if (child && ((Struct_1404dd070_child*)child)->unk28) {
                // Recurse into the child; any failure aborts the whole walk.
                if (!walkOk || !sub_1404dd070(child, ctx)) {
                    walkOk = 0;
                    return false;
                }
                walkOk = 1;
            }
        }
    }
    return walkOk;  // src: GUESS (low)
}
