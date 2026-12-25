// name: hkMap<hkDataObject_Handle,int>::hkMap_InPlace_140c66200  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140c66200: calls sub_140c66240() then returns its first argument unchanged.
extern "C" void hkMap_hkDataObject_Handle_int_hkMap_InPlace_66240(void*, long long, long long);  // 140c66240
struct Opaque_140c66200_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c66200(Opaque_140c66200_a1* object /* src: GUESS (low) */, long long a2, long long a3) {
    hkMap_hkDataObject_Handle_int_hkMap_InPlace_66240(object, a2, a3);
    return object;
}
