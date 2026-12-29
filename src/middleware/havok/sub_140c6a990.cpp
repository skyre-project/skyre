// name: hkMap<hkDataObject_Handle,int,Writer::HandleOps>::hkMap_InPlace_140c6a990  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140c6a990: calls sub_140c6bfd0() and returns its first argument unchanged.
extern "C" void hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_init(void*, long long, long long);  // 140c6bfd0

struct Opaque_140c6a990_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c6a990(Opaque_140c6a990_a1* object /* src: GUESS (low) */, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_init(object, buf, byteSize);
    return object;
}
