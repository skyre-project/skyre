// name: hkMap<hkDataObject_Handle,int>::hkMap_InPlace_140c66240  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140c66240: calls sub_140c67200() and returns its first argument unchanged.
extern "C" void InitHashTableBuckets(void*, long long, long long);  // 140c67200

struct Opaque_140c66240_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c66240(Opaque_140c66240_a1* a1, long long a2, long long a3) {
    InitHashTableBuckets(a1, a2, a3);
    return a1;
}
