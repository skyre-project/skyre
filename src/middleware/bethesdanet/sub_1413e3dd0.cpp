// name: FixedVector::~FixedVector  // src: GUESS (confidence: medium) (destroys the items in the object or on the heap, then the vector's heap part)
// Destroys a vector of 0x680-byte records that keeps its first records inside itself.
#include "bnet_vector.h"

struct Record {
    char first[0x448];                  // 000
    char second[0x238];                 // 448
};
using FixedVector = bnet::SmallVector<Record, 1>;  // how many records fit into it does not matter here

extern "C" void bnet_HttpConnection_dtor(void* second);  // 1413d2cf0: the destructors of the two parts
extern "C" void bnet_ServerAddress_dtor(void* first);  // 1412f9f40
extern "C" void std_vector_dtor_e3f20(bnet::Vector<Record>* vector);  // 1413e3f20: std::vector::~vector

static __forceinline void Destroy(Record* record) {
    bnet_HttpConnection_dtor(record->second);
    bnet_ServerAddress_dtor(record->first);
}

extern "C" void sub_1413e3dd0(FixedVector* self) {
    bnet::Clear(self, Destroy);
    std_vector_dtor_e3f20(self);
}
