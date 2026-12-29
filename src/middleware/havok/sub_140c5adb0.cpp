// name: hkDataObject::getHandle  // src: HAVOK_SDK (declared in hkDataObject.h; slot 1 of hkDataObjectImpl, zeros for a null object)
#include <intrin.h>

namespace {
struct Obj_sub_140c5adb0 {
    void* __vftable;
};
}
extern "C" __m128i* sub_140c5adb0(Obj_sub_140c5adb0* self, __m128i* handle /* src: GUESS (low) */) {
    void* vftable = self->__vftable;
    if (vftable) {
        __m128i tmp;
        __m128i* r = (*(__m128i * (**)(void*, __m128i*))(*(char**)vftable + 8))(vftable, &tmp);
        *handle = *r;
        return handle;
    }
    __m128i z = _mm_setzero_si128();
    *handle = z;
    return handle;
}
