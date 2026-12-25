// name: hkDataObject::getHandle  // src: HAVOK_SDK (declared in hkDataObject.h; slot 1 of hkDataObjectImpl, zeros for a null object)
#include <intrin.h>

namespace {
struct Obj_sub_140c5adb0 {
    void* __vftable;
};
}
extern "C" __m128i* sub_140c5adb0(Obj_sub_140c5adb0* self, __m128i* a2) {
    void* vftable = self->__vftable;
    if (vftable) {
        __m128i tmp;
        __m128i* r = (*(__m128i * (**)(void*, __m128i*))(*(char**)vftable + 8))(vftable, &tmp);
        *a2 = *r;
        return a2;
    }
    __m128i z = _mm_setzero_si128();
    *a2 = z;
    return a2;
}
