// name: AnimationFileManagerSingleton::HeapSiftDown  // src: GUESS (confidence: medium) (sift-down over 16-byte heap slots keyed at +0; sole named caller is ProcessCurrentAndQueue)
// sift-down on 16-byte heap slots (dword key at +0) with errno/invalid_parameter null-slot paths
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140beb640_childSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140beb640_childSlot {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140beb640_childSlot) == 0x8, "Struct_140beb640_childSlot layout");
}

namespace {
// Struct_140beb640_holeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140beb640_holeSlot {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140beb640_holeSlot) == 0x10, "Struct_140beb640_holeSlot layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Slot16 {
    long long lo;
    long long hi;
};
}

extern "C" unsigned int sub_140beb640(clib::BSTArray<void>* heap /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    unsigned int count = heap->size;  // src: GUESS (medium)
    if (index < (count >> 1)) {
        Slot16 saved;  // src: GUESS (medium)
        s64 savedKey;  // src: GUESS (medium)
        char* slot = (char*)heap->data + ((unsigned long long)index << 4);  // src: GUESS (medium)
        if (slot) {
            saved = *(Slot16*)slot;
            savedKey = saved.lo;
        } else {
            // null slot: report EINVAL and bail into the invalid-parameter handler
            savedKey = 0;
            saved.lo = 0;
            saved.hi = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            count = heap->size;
        }
        unsigned int startIndex = index;  // src: GUESS (medium)
        if (index < (count >> 1)) {
            for (;;) {
                unsigned int child = 2 * index + 1;  // src: GUESS (medium)
                if (child < count - 1 &&
                    *(int*)((char*)heap->data + ((unsigned long long)(2 * index + 1) << 4)) <
                        *(int*)((char*)heap->data + ((unsigned long long)(2 * index + 2) << 4))) {
                    child = 2 * index + 2;
                }
                Struct_140beb640_childSlot* childSlot = (Struct_140beb640_childSlot*)((char*)heap->data + ((unsigned long long)child << 4));  // src: GUESS (medium)
                if (childSlot->unk00 < (int)savedKey)
                    goto L16;
                Struct_140beb640_holeSlot* holeSlot = (Struct_140beb640_holeSlot*)((char*)heap->data + ((unsigned long long)index << 4));  // src: GUESS (medium)
                if (!holeSlot)
                    goto L14;
                if (!childSlot) {
                    // empty child slot: clear the hole instead of copying
                    holeSlot->unk00 = 0;
                    holeSlot->unk08 = 0;
                    goto L14;
                }
                *(Slot16*)holeSlot = *(Slot16*)childSlot;
            L15:
                count = heap->size;
                index = child;
                if (child >= (count >> 1))
                    goto L16;
            }
        L14:
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
            goto L15;
        L16:
            if (index != startIndex) {
                char* dstSlot = (char*)heap->data + ((unsigned long long)index << 4);  // src: GUESS (medium)
                if (dstSlot) {
                    *(Slot16*)dstSlot = saved;
                } else {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
            }
            return index;  // src: GUESS (low)
        }
    }
    return index;  // src: GUESS (low)
}
