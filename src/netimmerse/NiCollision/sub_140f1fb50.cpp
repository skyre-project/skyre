// name: NiCollision::ReleaseSlotArray  // src: GUESS (confidence: low) (releases refcounted slots at +0x28, zeroes them, resets count at +0x32 when flag set)
// Releases each slot of the counted pointer array at this+0x28 (refcount drop, then sub_14156ad00), zeroes slots, resets count.
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140f1fb50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1fb50_self {
    unsigned char _pad_0[0x28];
    long long entries;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x2];
    unsigned short count;  // 32  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned int resultsCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140f1fb50_self) == 0x40, "Struct_140f1fb50_self layout");
}

extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void* p);  // 14156ad00

extern "C" void sub_140f1fb50(Struct_140f1fb50_self* self, char flag) {
    self->resultsCount = 0;
    if (flag) {
        int slotIndex = 0;  // src: GUESS (medium) loop counter over slots
        unsigned short count = self->count;  // src: GUESS (medium) slot count at +0x32
        if (count) {
            long long byteOffset = 0;  // src: GUESS (medium) byte offset into slot array
            do {
                volatile long** slotPtr = *(volatile long***)(byteOffset + self->entries);  // src: GUESS (medium) slot pointer
                NiRefObject* refObj = (NiRefObject*)*slotPtr;  // src: GUESS (medium) first refcounted object
                if (*slotPtr) {
                    *slotPtr = 0;
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        refObj->DeleteThis();
                }
                NiRefObject* innerObj = (NiRefObject*)**(volatile long***)(byteOffset + self->entries);  // src: GUESS (medium) nested refcounted object
                if (innerObj && _InterlockedExchangeAdd((volatile long*)&innerObj->_refCount, -1) == 1)
                    innerObj->DeleteThis();
                NiBSScrapAdapter_DeallocateFromScrap(*(void**)(self->entries + byteOffset));
                ++slotIndex;
                byteOffset += 8;
                count = self->count;
            } while (slotIndex < (int)count);
        }
        unsigned short clearIndex = 0;  // src: GUESS (medium) index for zeroing slots
        if (count) {
            do {
                *(long long*)(self->entries + 8LL * clearIndex) = 0;
                ++clearIndex;
            } while (clearIndex < self->count);
        }
        *(unsigned int*)&self->count = 0;
    }
}
