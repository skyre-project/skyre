// name: hkMap0x18::hkMap0x18_InPlace_140b70f60  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140b70f60: calls sub_140b70f90(obj) then returns obj.
extern "C" void hkMap0x18_hkMap0x18_InPlace_70f90(void* p, long long, long long);  // 140b70f90

struct Opaque_140b70f60_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140b70f60(Opaque_140b70f60_a1* self, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    hkMap0x18_hkMap0x18_InPlace_70f90(self, buf, byteSize);
    return self;
}
