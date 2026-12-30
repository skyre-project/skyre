// name: ListCursor_Rebind  // src: GUESS (confidence: low) (cursor at self+8 reset to end marker, swaps link at +0x200 or calls unlink helper)
// sub_140be6e90 -- iterator-style rebind: pick the owner's list head at +0x200 of the current node, reset the cursor when it
// equals the end marker, then either swap in the saved link (flag==0) or call the unlink routine.
#include "types/Struct_140be6e90.h"
#include "types/Struct_140be4330.h"
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void sub_140be6e90(Struct_140be4330* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    Struct_140be6e90* cursor = (Struct_140be6e90*)&self->headPage;  // src: GUESS (medium) pointer slot at self+8
    long long slotLink = *(long long*)((long long)cursor->page + 0x200);  // src: GUESS (medium) link stored in the current node
    long long publishedLink = slotLink;  // src: GUESS (low) value written to self+0x30
    if ((long long)cursor->page == self->tailPage) {  // reached the end marker
        *(long long**)&self->tailLink = (long long*)cursor;
        self->writeCursor = 0;
        self->tailPage = 0;
        publishedLink = 0;
    }
    *(long long*)&self->readCursor = publishedLink;
    if (flag == 0) {
        *(long long*)((long long)cursor->page + 0x200) = (long long)self->freePages;
        long long oldNode = cursor->page;  // src: GUESS (medium) node being swapped out
        cursor->page = slotLink;
        *(long long*)&self->freePages = oldNode;
        return;
    }
    DeallocateFromScrapHeap(self, (void*)cursor->page);
    cursor->page = slotLink;
}
