// name: GFxDisplayList::MarkAllEntriesForRemoval  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.843; declared void GFxDisplayList::MarkAllEntriesForRemoval(unsigned int))
// sub_140d3aec0: loop over pointer array, bump refcount, set flag 0x40 on matching entries, call release helper on non-null.
#include "skd_ints.h"
#include "types/GFxDisplayList.h"

namespace {
// Struct_140d3aec0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3aec0_i {
    unsigned char _pad_0[0x96];
    unsigned short unk96;  // 96
};
}
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" __int64 sub_140d3aec0(GFxDisplayList* self, unsigned int targetFrame) {
    s64 unk08 = (unsigned long long)self->DisplayObjectArray_Size;
    s64 result = 0;
    for (unsigned long long i = 0; i < unk08; ++i) {
        unsigned int* v6 = (unsigned int*)((__int64*)self->DisplayObjectArray)[i];
        if (!v6 || ((result = (__int64)(unsigned int)(v6[2] + 1)), v6[2] = result,
                    v6[9] <= 0x3FFFu && v6[10] > targetFrame)) {
            result = (long long)self->DisplayObjectArray;
            ((Struct_140d3aec0_i*)(((__int64*)self->DisplayObjectArray)[i]))->unk96 |= 0x40;
        }
        if (v6)
            result = GRefCountNTSImpl_Release(v6);
    }
    return result;
}
