// name: hkMap<hkDataObject_Handle,int,HandleOps>::hkMap_InPlace_140c70710  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140c70710: forwards its argument to sub_140c70750 and returns it.
extern "C" void hkMap_hkDataObject_Handle_int_HandleOps_hkMap_InPlace_70750(void* table, long long, long long);  // 140c70750

struct Opaque_140c70710_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c70710(Opaque_140c70710_a1* object /* src: GUESS (low) */, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    hkMap_hkDataObject_Handle_int_HandleOps_hkMap_InPlace_70750(object, buf, byteSize);
    return object;
}
