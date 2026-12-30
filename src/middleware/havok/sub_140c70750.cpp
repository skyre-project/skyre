// name: hkMap<hkDataObject_Handle,int,HandleOps>::hkMap_InPlace_140c70750  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140c70750: forwards its argument to sub_140c71290 and returns it unchanged.
extern "C" void hkMapBase_hkDataObject_Handle_int_HandleOps_init(void* p, long long, long long);  // 140c71290

extern "C" long long sub_140c70750(long long table /* src: GUESS (medium) */, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    hkMapBase_hkDataObject_Handle_int_HandleOps_init((void*)table, buf, byteSize);
    return table;
}
