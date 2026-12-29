// name: hkMap<unsigned long long,unsigned long long>::hkMap_InPlace  // src: GUESS (confidence: medium) (calls the constructor that takes memory and size)
// sub_140aa6480: calls sub_140aa64c0 with the argument, then returns the argument unchanged.
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_ctor(void* p1, void*, unsigned long long);  // 140aa64c0

struct Opaque_140aa6480_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aa6480_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aa6480(Opaque_140aa6480_a1* object /* src: GUESS (low) */, Opaque_140aa6480_a2* buffer /* src: GUESS (medium) */, unsigned long long byteSize /* src: GUESS (medium) */) {
    hkMapBase_unsigned_long_long_unsigned_long_long_ctor(object, buffer, byteSize);
    return object;
}
