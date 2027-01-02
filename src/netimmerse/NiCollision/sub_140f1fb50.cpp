// name: NiCollision::ReleaseSlotArray  // src: GUESS (confidence: low) (releases refcounted slots at +0x28, zeroes them, resets count at +0x32 when flag set)
// Releases each slot of the counted pointer array at this+0x28 (refcount drop, then sub_14156ad00), zeroes slots, resets count.
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/NiPick.h"

extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void* p);  // 14156ad00

extern "C" void sub_140f1fb50(NiPick* self, char flag) {
    self->pickResults.resultsCount = 0;
    if (flag) {
        int slotIndex = 0;  // src: GUESS (medium) loop counter over slots
        unsigned short count = self->pickResults._freeIdx;  // src: GUESS (medium) slot count at +0x32
        if (count) {
            long long byteOffset = 0;  // src: GUESS (medium) byte offset into slot array
            do {
                volatile long** slotPtr = *(volatile long***)(byteOffset + (long long)self->pickResults._data);  // src: GUESS (medium) slot pointer
                NiRefObject* refObj = (NiRefObject*)*slotPtr;  // src: GUESS (medium) first refcounted object
                if (*slotPtr) {
                    *slotPtr = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        refObj->DeleteThis();
                }
                NiRefObject* innerObj = (NiRefObject*)**(volatile long***)(byteOffset + (long long)self->pickResults._data);  // src: GUESS (medium) nested refcounted object
                if (innerObj && _InterlockedExchangeAdd((volatile long*)&innerObj->_refCount, -1) == 1)
                    innerObj->DeleteThis();
                NiBSScrapAdapter_DeallocateFromScrap(*(void**)((long long)self->pickResults._data + byteOffset));
                ++slotIndex;
                byteOffset += 8;
                count = self->pickResults._freeIdx;
            } while (slotIndex < (int)count);
        }
        unsigned short clearIndex = 0;  // src: GUESS (medium) index for zeroing slots
        if (count) {
            do {
                *(long long*)((long long)self->pickResults._data + 8LL * clearIndex) = 0;
                ++clearIndex;
            } while (clearIndex < self->pickResults._freeIdx);
        }
        *(unsigned int*)&self->pickResults._freeIdx = 0;
    }
}
