// name: ResizeSlotArray  // src: GUESS (confidence: low) (shrinks or grows a pointer array at +0x8, nulls dead slots, frees old array via eaca30; owner class )
// sub_1401c9750 (SkyrimSE.exe 1.7.104.0): resize a u64 slot array (count u16 at +0x10, live u16 at +0x12, live-count at +0x14); frees the old array via eaca30
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" long long crt_NiMalloc(long long);  // 140eac790
extern "C" void crt_NiFree(const char*);  // 140eaca30
extern "C" void sub_1401c9750(clib::NiTArray<void>* self, u64 newCount /* src: GUESS (medium) */) {
    unsigned int newCount32 = newCount;  // src: GUESS (medium)
    unsigned short newCount16 = newCount;  // src: GUESS (medium)
    if (newCount32 != self->capacity) {
        // Shrinking: clear the slots being dropped and fix up the live count.
        if (newCount32 < self->freeIdx) {
            unsigned long long slotIdx = newCount & 0xffff;  // src: GUESS (medium)
            if (newCount16 < self->freeIdx) {
                unsigned short nextIdx;  // src: GUESS (medium)
                do {
                    void** slotArray = (void**)self->data;  // src: GUESS (medium)
                    if (slotArray[slotIdx] != 0) {
                        slotArray[slotIdx] = 0;
                        *(short*)&self->size = (short)(self->size - 1);
                    }
                    nextIdx = (short)slotIdx + 1;
                    slotIdx = nextIdx;
                } while (nextIdx < self->freeIdx);
            }
            self->freeIdx = newCount16;
        }
        void** oldSlots = (void**)self->data;  // src: GUESS (medium)
        self->capacity = newCount16;
        if (newCount32 == 0) {
            self->data = 0;
        } else {
            // Allocate the new array, copy live slots over, then null the rest.
            void** newSlots = (void**)crt_NiMalloc((newCount & 0xffff) << 3);  // src: GUESS (medium)
            self->data = newSlots;
            unsigned short copiedCount = 0;  // src: GUESS (low)
            u64 copyIdx = 0;  // src: GUESS (medium)
            if (self->freeIdx != 0) {
                unsigned short nextCopyIdx;  // src: GUESS (medium)
                do {
                    nextCopyIdx = (short)copyIdx + 1;
                    newSlots[copyIdx] = oldSlots[copyIdx];
                    copiedCount = self->freeIdx;
                    copyIdx = nextCopyIdx;
                } while (nextCopyIdx < copiedCount);
            }
            if (copiedCount < self->capacity) {
                do {
                    copyIdx = copiedCount;
                    copiedCount = copiedCount + 1;
                    newSlots[copyIdx] = 0;
                } while (copiedCount < self->capacity);
            }
        }
        crt_NiFree((const char*)oldSlots);
    }
}
