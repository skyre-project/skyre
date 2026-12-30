// name: BSTArray<NiFrustumPlanes,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSTArray<NiFrustumPlanes,BSTArrayHeapAllocator>::ConstructDefaultItems: constructs so many sets of six planes from an index on; the growing array of BSCompoundFrustum calls it)
// sub_140ff9930 -- reset `n` 0x70-byte records of the table at *self from `start`: six 0x10-stride
// sub-objects are each passed to sub_140ef7430, then two dword fields (+0x60,+0x64) get 0x3f.
#include "types/BSCompoundFrustum.h"

namespace {
// Struct_140ff9930_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff9930_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x68];
};
static_assert(sizeof(Struct_140ff9930_data_el) == 0x70, "Struct_140ff9930_data_el layout");
}

namespace {
// Struct_140ff9930_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ff9930_record {
    unsigned char _pad_0[0x60];
    unsigned int activeMask;                 // 60  src: GUESS (medium)
    unsigned int planeMask;                 // 64  src: GUESS (low)
    unsigned char _pad_68[0x8];
};
static_assert(sizeof(Struct_140ff9930_record) == 0x70, "Struct_140ff9930_record layout");
}
extern "C" void* NiPlane_ctor_f7430(void* p);  // 140ef7430

extern "C" void sub_140ff9930(BSCompoundFrustum* self /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    if (n == 0) return;
    Struct_140ff9930_record* record = (Struct_140ff9930_record*)((Struct_140ff9930_data_el*)self->planes.data)[(unsigned long long)start].unk00;  // src: GUESS (medium)
    do {
        char* entry = (char*)record;  // src: GUESS (medium)
        for (int k = 6; k != 0; --k) {  // src: GUESS (high)
            NiPlane_ctor_f7430(entry);
            entry += 0x10;
        }
        record->activeMask = 0x3f;
        record->planeMask = 0x3f;
        ++record;
        --n;
    } while (n != 0);
}
