// name: CompactPointerArrayRemoveInactive  // src: GUESS (confidence: low) (walks a pointer array at +0x10 count, erases entries whose pointee +0x48 is zero, shifts the tail do)
// Compacts the pointer array at a1 (count at +0x10), erasing entries whose +0x48 field is zero; returns end pointer or 0.
#include "types/BSShaderLightData.h"

namespace {
// Struct_141569780_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141569780_cur {
    unsigned char _pad_0[0x48];
    long long light;  // 48  src: GUESS (low) (field of BSLight)
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_141569780(BSShaderLightData* array /* src: GUESS (medium) */) {
    unsigned int flag = 0;  // src: GUESS (low) toggled each pass, always 0 after masking
    unsigned int count = array->flags;  // src: GUESS (high) count at +0x10
    __int64 cur = 0;  // src: GUESS (medium) read cursor into the pointer array
    if (count)
        cur = (long long)array->lightList;
    __int64 end;  // src: GUESS (medium) one-past-last element
    for (;;) {
        int flagOr = flag | 1;  // src: GUESS (low)
        end = count ? (long long)array->lightList + 8LL * count : 0LL;
        if (cur == end)
            break;
        flag = (unsigned int)flagOr & 0xFFFFFFFEu;
        if (*(__int64*)cur && ((Struct_141569780_cur*)(*(__int64*)cur))->light) {
            count = array->flags;
            cur += 8;
        } else {
            void** begin = (void**)array->lightList;  // src: GUESS (medium) array base
            count = array->flags;
            __int64 index = (cur - (long long)array->lightList) >> 3;  // src: GUESS (medium) index of erased entry
            if (count == 1) {
                if (begin) {
                    array->flags = 0;
                    count = 0;
                }
            } else {
                // Shift remaining entries down over the erased one.
                BSTArrayBase_MoveItems(&array->flags, begin, index, index + 1, (int)count - (int)index - 1, 8);
                count = --array->flags;
            }
            if (count) {
                cur = (long long)array->lightList + 8LL * (unsigned int)index;
            } else {
                count = 0;
                cur = 0;
            }
        }
    }
    return end;  // src: GUESS (low)
}
