// name: GArrayData<GFxTextHighlightDesc, GAllocatorLH<GFxTextHighlightDesc, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.757, 1 matched callees agree; declared void GArrayData<GFxTextHighlightDesc,GAllocatorLH<GFxTextHighlightDesc,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
#include "types/Struct_140e77a20.h"

namespace {
// Struct_140e77a20_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e77a20_unk00_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140e77ac0_tail: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e77ac0_tail {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e77ac0_tail) == 0x10, "Struct_140e77ac0_tail layout");
}
extern "C" void GArrayDataBase_Reserve_77a20(Struct_140e77a20* self /* src: GUESS (low) */, void* p /* src: GUESS (low) */, unsigned long long n /* src: GUESS (low) */);

// Resizes a 64-byte-element array; grows with 25% headroom and fills new slots with the default pattern.
extern "C" void sub_140e77ac0(Struct_140e77a20* array /* src: GUESS (medium) */, unsigned long long newCount /* src: GUESS (medium) */) {
    unsigned long long oldCount = array->unk08;  // src: GUESS (medium)
    unsigned long long capacity = array->capacity;  // src: GUESS (medium)
    if (newCount >= oldCount) {
        if (newCount >= capacity) {
            GArrayDataBase_Reserve_77a20(array, array, newCount + (newCount >> 2));
        }
    } else if (newCount < (capacity >> 1)) {
        GArrayDataBase_Reserve_77a20(array, array, newCount);
    }
    array->unk08 = newCount;
    if (newCount > oldCount) {
        // Initialise the newly added elements (each 64 bytes, 8 qwords).
        unsigned long long* elem = (unsigned long long*)&((Struct_140e77a20_unk00_el*)array->items)[oldCount];  // src: GUESS (medium)
        unsigned long long remaining = newCount - oldCount;  // src: GUESS (medium)
        if (remaining) {
            Struct_140e77ac0_tail* tail = (Struct_140e77ac0_tail*)(elem + 6);  // src: GUESS (low)
            do {
                *elem = 0xFFFFFFFFFFFFFFFFULL;
                elem += 8;
                ((unsigned long long*)tail)[-5] = 0;
                ((unsigned long long*)tail)[-4] = 0xFFFFFFFFFFFFFFFFULL;
                ((unsigned long long*)tail)[-3] = 0;
                ((unsigned long long*)tail)[-2] = 0;
                ((unsigned long long*)tail)[-1] = 0;
                *(unsigned long long*)tail = 0;
                *((unsigned char*)tail->unk08) = 0;
                tail += 4;
                --remaining;
            } while (remaining);
        }
    }
}
