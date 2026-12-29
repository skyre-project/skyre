// name: hkMap<hkDataObject_Handle,hkDataObject_Handle>::hkMap_InPlace_140cbef10  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140cbef10: calls sub_140cbf350 and returns its first argument unchanged.
extern "C" void hkMapBase_init(void*, long long, long long);  // 140cbf350

extern "C" void* sub_140cbef10(void* object /* src: GUESS (low) */, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    void* r = object;
    hkMapBase_init(object, buf, byteSize);
    return r;
}
