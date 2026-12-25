// name: SmallVector::clear  // src: GUESS (confidence: medium) (destroys the 0xC0-byte elements in the heap block or, while there is none, the ones inside the object, then sets the count to 0)
// Destroys all elements of a vector that keeps its first elements inside itself, then gives a heap block back.
#include "bnet_support.h"

struct Record {
    char unk00[0xC0];
};

using RecordVector = bnet::SmallVector<Record, 1>;
static_assert(offsetof(RecordVector, inlineItems) == 0x20, "small vector layout");

extern "C" void bnet_SocketPeer_dtor(Record* self);  // 1414619c0: ~Record
extern "C" void std_vector_bnet_SocketPeer_dtor(RecordVector* vector);  // 141461ea0: frees the heap block

extern "C" void sub_141461890(RecordVector* vector) {
    if (vector->IsInline()) {
        for (size_t i = 0; i < vector->size; ++i)
            bnet_SocketPeer_dtor(&vector->inlineItems[i]);
    } else {
        bnet::DestroyItems(vector->first, vector->last, bnet_SocketPeer_dtor);
        vector->last = vector->first;
    }
    vector->size = 0;
    std_vector_bnet_SocketPeer_dtor(vector);
}
