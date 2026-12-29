// name: hkMapBase<unsigned long long,unsigned long long>::hkMapBase  // src: GUESS (confidence: high) (constructor that takes memory and its size: runs init over it and returns this)
// sub_140aa64c0: sub_140aa69f0(p1, p2, p3); return p1.
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(void*, void*, void*);  // 140aa69f0
struct Opaque_140aa64c0_p1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aa64c0_p2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aa64c0_p3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aa64c0(Opaque_140aa64c0_p1* map /* src: GUESS (low) */, Opaque_140aa64c0_p2* buffer /* src: GUESS (medium) */, Opaque_140aa64c0_p3* byteSize /* src: GUESS (medium) */) {
    hkMapBase_unsigned_long_long_unsigned_long_long_init(map, buffer, byteSize);
    return map;
}
