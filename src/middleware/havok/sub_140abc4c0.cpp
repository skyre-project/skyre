// name: hkFreeList::_checkFreeBlocks  // src: FO4_PDB (hkFreeList::_checkFreeBlocks, callerprop (fixpoint) sim 0.98)
// sub_140abc4c0: validates a1 (two-field check), walks a chain of blocks with a modulo test, writes bool result to *a2 and returns a2.
#include "types/hkFreeList.h"
#include <windows.h>

namespace {
// Struct_140abc4c0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abc4c0_v6 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long start;           // 10  src: GUESS (medium)
    unsigned long long elementCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140abc4c0_v6) == 0x20, "Struct_140abc4c0_v6 layout");
}

extern "C" unsigned long long hkFreeList_calcNumFreeElements(hkFreeList*);  // 140abc130
extern "C" unsigned long long hkFreeList_calcTotalNumElements(hkFreeList*);

extern "C" char* sub_140abc4c0(hkFreeList* self, char* out /* src: GUESS (medium) */) {
    unsigned long long unk00, unk10;
    Struct_140abc4c0_v6* unk18;
    if (hkFreeList_calcNumFreeElements(self) != self->numFreeElements || hkFreeList_calcTotalNumElements(self) != self->totalNumElements)
        goto fail;
    unk00 = (unsigned long long)self->free;
    if (unk00) {
        while (((self->align - 1) & unk00) == 0) {
            unk18 = (Struct_140abc4c0_v6*)self->activeBlocks;
            if (!unk18)
                break;
            for (;;) {
                unk10 = unk18->start;
                if (unk00 >= unk10 && unk00 < unk10 + self->elementSize * unk18->elementCount)
                    break;
                unk18 = (Struct_140abc4c0_v6*)unk18->next;
                if (!unk18)
                    goto fail;
            }
            if ((unk00 - unk10) % self->elementSize)
                break;
            unk00 = *(unsigned long long*)unk00;
            if (!unk00)
                goto ok;
        }
        goto fail;
    }
ok:
    *out = 1;
    return out;
fail:
    *out = 0;
    return out;
}
