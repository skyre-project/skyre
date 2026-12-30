// name: GFxDisplayList::MarkAllEntriesForRemoval  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.843; declared void GFxDisplayList::MarkAllEntriesForRemoval(unsigned int))
// sub_140d3aec0: loop over pointer array, bump refcount, set flag 0x40 on matching entries, call release helper on non-null.
#include "skd_ints.h"
#include "types/GFxDisplayList.h"

namespace {
// Struct_140d3aec0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3aec0_i {
    unsigned char _pad_0[0x96];
    unsigned short flags;  // 96  src: GUESS (medium)
};
}
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140d3aec0(GFxDisplayList* self, unsigned int targetFrame) {
    s64 unk08 = (unsigned long long)self->DisplayObjectArray_Size;
    s64 result = 0;
    for (unsigned long long i = 0; i < unk08; ++i) {
        unsigned int* entry = (unsigned int*)((__int64*)self->DisplayObjectArray)[i];
        if (!entry || ((result = (__int64)(unsigned int)(entry[2] + 1)), entry[2] = result,
                    entry[9] <= 0x3FFFu && entry[10] > targetFrame)) {
            result = (long long)self->DisplayObjectArray;
            ((Struct_140d3aec0_i*)(((__int64*)self->DisplayObjectArray)[i]))->flags |= 0x40;
        }
        if (entry)
            result = GRefCountNTSImpl_Release(entry);
    }
    return result;
}
