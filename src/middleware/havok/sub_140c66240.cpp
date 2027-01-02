// name: hkMap<hkDataObject_Handle,int>::hkMap_InPlace_140c66240  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140c66240: calls sub_140c67200() and returns its first argument unchanged.
#include "types/BucketTable.h"
extern "C" void InitHashTableBuckets(void*, long long, long long);  // 140c67200

extern "C" void* sub_140c66240(BucketTable* table /* src: GUESS (medium) */, long long buffer /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    InitHashTableBuckets(table, buffer, byteSize);
    return table;
}
