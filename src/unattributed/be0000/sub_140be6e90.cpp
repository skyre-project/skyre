// name: ListCursor_Rebind  // src: GUESS (confidence: low) (cursor at self+8 reset to end marker, swaps link at +0x200 or calls unlink helper)
// sub_140be6e90 -- iterator-style rebind: pick the owner's list head at +0x200 of the current node, reset the cursor when it
// equals the end marker, then either swap in the saved link (flag==0) or call the unlink routine.
#include "types/Struct_140be6e90.h"
#include "types/Struct_140be4330.h"
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void sub_140be6e90(Struct_140be4330* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    Struct_140be6e90* cursor = (Struct_140be6e90*)&self->unk08;  // src: GUESS (medium) pointer slot at self+8
    long long slotLink = *(long long*)((long long)cursor->unk00 + 0x200);  // src: GUESS (medium) link stored in the current node
    long long publishedLink = slotLink;  // src: GUESS (low) value written to self+0x30
    if ((long long)cursor->unk00 == self->unk18) {  // reached the end marker
        *(long long**)&self->unk10 = (long long*)cursor;
        self->unk28 = 0;
        self->unk18 = 0;
        publishedLink = 0;
    }
    *(long long*)&self->unk30 = publishedLink;
    if (flag == 0) {
        *(long long*)((long long)cursor->unk00 + 0x200) = (long long)self->unk20;
        long long oldNode = cursor->unk00;  // src: GUESS (medium) node being swapped out
        cursor->unk00 = slotLink;
        *(long long*)&self->unk20 = oldNode;
        return;
    }
    DeallocateFromScrapHeap(self, (void*)cursor->unk00);
    cursor->unk00 = slotLink;
}
