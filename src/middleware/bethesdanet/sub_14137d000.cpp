// name: SmallVector::clear_14137d000  // src: GUESS (confidence: medium) (destroys the 0x18C0-byte elements in the heap block or, while there is none, the ones inside the object, then sets the count to 0)
// Destroys all elements of a vector that keeps its first elements inside itself, then gives a heap block back.
#include "bnet_support.h"

struct Record {
    char unk0000[0x18C0];
};

using RecordVector = bnet::SmallVector<Record, 1>;
static_assert(offsetof(RecordVector, inlineItems) == 0x20, "small vector layout");

extern "C" void bnet_Messages_Message_dtor(Record* self);  // 14137d220: ~Record
extern "C" void bnet_Vector_dtor_7d190(RecordVector* vector);  // 14137d190: frees the heap block

extern "C" void sub_14137d000(RecordVector* vector) {
    if (vector->IsInline()) {
        for (size_t i = 0; i < vector->size; ++i)
            bnet_Messages_Message_dtor(&vector->inlineItems[i]);
    } else {
        bnet::DestroyItems(vector->first, vector->last, bnet_Messages_Message_dtor);
        vector->last = vector->first;
    }
    vector->size = 0;
    bnet_Vector_dtor_7d190(vector);
}
