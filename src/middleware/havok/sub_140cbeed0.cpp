// name: hkMap<hkDataObject_Handle,hkDataObject_Handle>::hkMap_InPlace_140cbeed0  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140cbeed0: calls sub_140cbef10(a1) and returns a1 unchanged.
extern "C" void hkMap_hkDataObject_Handle_hkDataObject_Handle_hkMap_InPlace_bef10(void*, long long, long long);  // 140cbef10

struct Opaque_140cbeed0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140cbeed0(Opaque_140cbeed0_a1* object /* src: GUESS (low) */, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    hkMap_hkDataObject_Handle_hkDataObject_Handle_hkMap_InPlace_bef10(object, buf, byteSize);
    return object;
}
