// name: hkpTriSampledHeightFieldCollection::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpTriSampledHeightFieldCollection, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b4a890: vfunc-dispatched min/max bounds combine into out[0..1] (__m128 pair)
#include "types/hkpTriSampledHeightFieldCollection.h"
#include <intrin.h>

extern "C" unsigned long long hkpTriSampledHeightFieldCollection_GetHeightfield(char* a);  // 140b4a980

extern "C" unsigned long long sub_140b4a890(hkpTriSampledHeightFieldCollection* self, unsigned long long queryKey /* src: GUESS (medium) */, float value /* src: GUESS (low) */, __m128* outCorners /* src: GUESS (medium) */) {
    char* obj = (char*)hkpTriSampledHeightFieldCollection_GetHeightfield((char*)self);
    float f = value + self->radius;
    __m128 t[2];
    unsigned long long result =
        (*(unsigned long long (**)(char*, unsigned long long, float, __m128*))(*(char**)obj + 0x38))(obj, queryKey, f, t);
    __m128 minCorner = _mm_min_ps(t[0], _mm_add_ps((*(__m128*)&self->triangleExtrusion.x), t[0]));
    outCorners[1] = _mm_max_ps(t[1], _mm_add_ps((*(__m128*)&self->triangleExtrusion.x), t[1]));
    outCorners[0] = minCorner;
    return result;
}
