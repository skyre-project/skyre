// name: TESObjectCELL::SetSpecialNodesHidden  // src: GUESS (confidence: low) (loops six table indices, sets or clears bit0 cull/hidden flag of child NiAVObject flags at +0xF4 on )
// sub_1409a1370: loop over 6 table entries, set/clear bit0 of entry+0xF4 from *a1; returns 1
#include "types/NiAVObject.h"
#include "types/TESObjectCELL.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL* cell);  // 1402be360
extern "C" char DAT_141987528[];

extern "C" int sub_1409a1370(char* enable /* src: GUESS (medium) */, TESObjectCELL* cell /* src: GUESS (medium) */) {
    unsigned int* idxPtr = (unsigned int*)str_Empty_8;  // src: GUESS (medium) walks a table of 6 indices
    int remaining = 6;  // src: GUESS (high) loop counter
    do {
        unsigned int index = *idxPtr;  // src: GUESS (medium)
        NiNode* node = TESObjectCELL_Get3D(cell);  // src: GUESS (medium)
        if (node) {
            if (index < node->children.size) {
                unsigned long long idx = index;  // src: GUESS (medium) widened index for array offset
                NiAVObject* entry = (NiAVObject*)*(char**)((char*)node->children.data + 8 * idx);  // src: GUESS (medium) NiAVObject* in children array
                if (entry) {
                    unsigned int flags = entry->flags;  // src: GUESS (medium) NiAVObject flags
                    unsigned int newFlags;  // src: GUESS (medium)
                    if (*enable)
                        newFlags = flags | 1u;  // set bit0
                    else
                        newFlags = flags & 0xFFFFFFFEu;  // clear bit0
                    entry->flags = newFlags;
                }
            }
        }
        ++idxPtr;
        --remaining;
    } while (remaining);
    return 1;
}
