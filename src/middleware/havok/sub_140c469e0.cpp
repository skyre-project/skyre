// name: hkVectorN::calcUnitAxes  // src: HAVOK_SDK (declared in hkVectorN.h; two unit axes of the plane through three points)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140c469e0: resolves two entries via helper calls and, if the high dword of v11 is negative, dispatches a virtual allocation through the TLS-held object.
#include <windows.h>
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkVectorN_setSub(void*, void*, void*);  // 140c45f30
extern "C" void* hkVectorN_normalize(void*, void*);  // 140c46390
extern "C" void* Vector_DotProductSplat(void*, void*, void*);  // 140c461a0
extern "C" void* hkVectorN_setMul(void*, void*, void*);  // 140c460d0
extern "C" void* SubtractPackedFloats(void*, void*);  // 140c46090

struct Opaque_140c469e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c469e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c469e0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c469e0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c469e0_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c469e0(Opaque_140c469e0_a1* origin /* src: GUESS (low) */, Opaque_140c469e0_a2* pointA /* src: GUESS (medium) */, Opaque_140c469e0_a3* pointB /* src: GUESS (medium) */, Opaque_140c469e0_a4* object /* src: GUESS (low) */, Opaque_140c469e0_a5* diffVec /* src: GUESS (low) */) {
    unsigned long long srcSpan[2];
    unsigned long long dotStorage[2];
    void* factor;
    void* result;
    hkVectorN_setSub(object, pointA, origin);
    hkVectorN_normalize(object, srcSpan);
    hkVectorN_setSub(diffVec, pointB, origin);
    srcSpan[0] = 0;
    srcSpan[1] = 0;
    factor = Vector_DotProductSplat(object, dotStorage, diffVec);
    hkVectorN_setMul(srcSpan, factor, object);
    SubtractPackedFloats(diffVec, srcSpan);
    result = hkVectorN_normalize(diffVec, dotStorage);
    if (((int*)srcSpan)[3] < 0) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        unsigned int sz = 0x10 * (((int)((int*)srcSpan)[2] + 3) >> 2);
        return (__m128*)((void* (*)(hkMemoryAllocator*, unsigned long long, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, srcSpan[0], sz);
    }
    return (__m128*)result;
}
