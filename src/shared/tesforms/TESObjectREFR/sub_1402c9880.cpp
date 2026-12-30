// name: TESObjectCELL::IncQueuedDistantRefCount  // src: FO4_PDB (order: between 1402c89c0 and 1402c9900; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 118, here 108)
// sub_1402c9880 -- walk parent chain while flag bit 13 set; at terminal, bump counter at (+0x130)+0x174 and set +0x178 = -1.
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"

namespace {
// Struct_1402c9880_loadedData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402c9880_loadedData {
    unsigned char _pad_0[0x174];
    unsigned char unk174[0x4];          // 174
    int lodHideTime;                         // 178  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c9880_loadedData) == 0x17C, "Struct_1402c9880_loadedData layout");
}

struct TESObjectCELL;
struct TESWorldSpace;
extern "C" TESObjectCELL* TESWorldSpace_GetCellFromWorldCoord(TESWorldSpace*, void*);  // 14030e8d0
extern "C" void sub_1402c9880(TESObjectCELL* self /* src: GUESS (high) */, TESObjectREFR* other /* src: GUESS (low) */) {
    if ((unsigned char)(self->formFlags >> 13) & 1) {
        do {
            TESWorldSpace* parent;  // src: GUESS (low)
            if (*(unsigned char*)&self->cellFlags & 1)
                parent = 0;
            else
                parent = self->worldSpace;  // src: GUESS (low)
            self = TESWorldSpace_GetCellFromWorldCoord(parent, &other->data.location);  // src: GUESS (low)
            if (!self) return;
            if ((char)self->cellState != 7) return;
        } while ((unsigned char)(self->formFlags >> 13) & 1);
    }
    // bump the counter in the terminal object's sub-block
    _InterlockedIncrement((volatile long*)((Struct_1402c9880_loadedData*)self->loadedData)->unk174);
    ((Struct_1402c9880_loadedData*)self->loadedData)->lodHideTime = -1;
}
