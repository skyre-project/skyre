// name: hkVectorN::setSizeAndZero_140c46510  // src: GUESS (confidence: medium) (_setSize, then sets all elements to zero)
// sub_140c46510: calls sub_140c46c50(this), then tail-calls sub_140c46540(this) and returns its result.
#include <windows.h>

extern "C" void hkVectorN_setSize(void* self, int);  // 140c46c50
extern "C" long long hkVectorN_setZero(void* self);  // 140c46540

struct Opaque_140c46510_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140c46510(Opaque_140c46510_a1* a1, int size /* src: GUESS (medium) */) {
    hkVectorN_setSize(a1, size);
    return hkVectorN_setZero(a1);
}
