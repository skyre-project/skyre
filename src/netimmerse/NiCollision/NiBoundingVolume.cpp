// NiBoundingVolume: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoundingVolume.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiBoundingVolume.h"
#include <windows.h>
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a50e10[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_140f25c60: virtual-index table dispatch (6*a2->vf18 + a4->vf18 lookup, with swapped-operand fallback)
typedef __int64 (*DispatchFn)(__int64, __int64, __int64, __int64, __int64, __int64, __int64, char, __int64, __int64);
extern "C" void* DAT_14331dce0;
namespace {
__forceinline int vf18(__int64 o) {
    return (*(int (**)(void*))(*(char**)o + 0x18))((void*)o);
}
}
// Opaque_140f25dc0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f25dc0_arg3;
// Opaque_140f25dc0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f25dc0_arg4;
extern "C" __int64 NiBoundingVolume_TestTriIntersect(float unused /* src: GUESS (low) */, void* self /* src: GUESS (medium) */, Opaque_140f25dc0_arg3* arg3 /* src: GUESS (low) */, Opaque_140f25dc0_arg4* arg4 /* src: GUESS (low) */);
extern "C" void** DAT_14331dce8;
// sub_140f25e20: calls the test for the kind of bounding volume (virtual slot 0x18 says which) with all of its own arguments
namespace {
struct Struct_140f25e20_volume {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int GetType() const;  // 18  // src: GUESS (medium) (the index into the table of tests)
};
// one test: time, volume, velocity and so on; what they mean is up to the test. src: SHAPE
typedef char (*TestFn)(float time, const Struct_140f25e20_volume* volume, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8, void* a9,
                       char a10, void* a11, void* a12);
}
extern "C" TestFn* DAT_14331dcf0;

// sub_140f25b40  name: NiBoundingVolume::SaveBinary  // src: FO4_PDB (NiBoundingVolume::SaveBinary, vtable sim 0.82)
int NiBoundingVolume::SaveBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(140f25b40);
    int value = ((int (*)(void*))(*(const NiBoundingVolume_vtbl**)this)->Type)(this);  // src: GUESS (medium)
    NiBinaryStream* outStream = niStream->oStr;  // src: GUESS (medium) NiBinaryStream layout not shown
    int valueSize = 4;  // src: GUESS (high)
    int written = ((int (*)(void*, int*, int, int*, int))outStream->_writeFn)(outStream, &value, 4, &valueSize, 1);  // src: GUESS (medium)
    *(int*)&outStream->_absoluteCurrentPos += written;  // src: GUESS (medium) running byte count on the stream
    return written;  // src: GUESS (low)
}

// sub_140f38340  name: NiBoundingVolume::`scalar deleting destructor'  // src: FO4_PDB (NiBoundingVolume::`scalar deleting destructor', vtable sim 0.73)
NiBoundingVolume* NiBoundingVolume::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f38340);
    *(void**)this = NiBoundingVolume_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140f25c60  name: NiBoundingVolume::FindIntersect  // src: FO4_PDB (NiBoundingVolume::FindIntersect, Diaphora partial match (Local affinity, ratio 0.796), agrees with candidate rank 1)
// static
__int64 NiBoundingVolume::FindIntersect(float deltaTime /* src: GUESS (medium) */, s64 volumeA /* src: GUESS (medium) */, s64 velocityA /* src: GUESS (medium) */, s64 volumeB /* src: GUESS (medium) */, s64 velocityB /* src: GUESS (medium) */, s64 collideTime /* src: GUESS (medium) */, s64 contactPoint /* src: GUESS (medium) */, char calcNormals /* src: GUESS (medium) */, s64 normalA /* src: GUESS (medium) */, s64 normalB /* src: GUESS (medium) */) {
    SKD_FN(140f25c60);
    s64 typeIndexA = 6LL * vf18(volumeA);  // src: GUESS (low)
    s64 dispatchIndex = typeIndexA + vf18(volumeB);  // src: GUESS (low)
    DispatchFn dispatchFn = ((DispatchFn*)NiBoundingVolume_ms_pfnFindFuncTable)[dispatchIndex];  // src: GUESS (medium)
    if (dispatchFn) {
        return dispatchFn(dispatchIndex, volumeA, velocityA, volumeB, velocityB, collideTime, contactPoint, calcNormals, normalA, normalB);  // src: GUESS (low)
    }
    // Fallback: retry with operands swapped.
    s64 typeIndexB = 6LL * vf18(volumeB);  // src: GUESS (low)
    dispatchIndex = typeIndexB + vf18(volumeA);
    dispatchFn = ((DispatchFn*)NiBoundingVolume_ms_pfnFindFuncTable)[dispatchIndex];
    return dispatchFn(dispatchIndex, volumeB, velocityB, volumeA, velocityA, collideTime, contactPoint, calcNormals, normalB, normalA);  // src: GUESS (low)
}

// sub_140f25dc0  name: NiBoundingVolume::TestTriIntersect  // src: FO4_PDB (NiBoundingVolume::TestTriIntersect, Diaphora partial match (Local affinity, ratio 0.802), agrees with candidate rank 1)
// locals: src: GUESS (confidence: low) (named from their use)
// Vtable-slot-3 index dispatch: idx = obj->vt[3](obj); tail-jump table[idx](idx, obj, a3, a4).
// static
__int64 NiBoundingVolume::TestTriIntersect(float unused /* src: GUESS (low) */, void* self /* src: GUESS (medium) */, void* arg3__p, void* arg4__p) {
    SKD_FN(140f25dc0);
    Opaque_140f25dc0_arg3* triQueryPoint /* src: GUESS (low) */ = (Opaque_140f25dc0_arg3*)arg3__p;
    Opaque_140f25dc0_arg4* triQueryRadius /* src: GUESS (low) */ = (Opaque_140f25dc0_arg4*)arg4__p;
    (void)unused;
    int idx = (*(int (**)(void*))(*(char**)self + 0x18))(self);  // src: GUESS (medium)
    return ((__int64 (*)(__int64, void*, void*, void*))NiBoundingVolume_ms_pfnTriTestFuncTable[idx])(idx, self, triQueryPoint, triQueryRadius);
}

// sub_140f25e20  name: NiBoundingVolume::FindTriIntersect  // src: FO4_PDB (NiBoundingVolume::FindTriIntersect, Diaphora partial match (Local affinity, ratio 0.823), agrees with candidate rank 1)
// sub_140f25e20: calls the test for the kind of bounding volume (virtual slot 0x18 says which) with all of its own arguments
// static
char NiBoundingVolume::FindTriIntersect(float time /* src: GUESS (low) */, void* volume__p, void* queryPoint /* src: GUESS (low) */, void* queryRadius /* src: GUESS (low) */, void* queryNormal /* src: GUESS (low) */, void* queryNear /* src: GUESS (low) */, void* queryFar /* src: GUESS (low) */, void* querySpeed /* src: GUESS (low) */, void* queryOrigin /* src: GUESS (low) */, char queryFlag /* src: GUESS (low) */, void* resultPoint /* src: GUESS (low) */, void* resultNormal /* src: GUESS (low) */) {
    SKD_FN(140f25e20);
    const Struct_140f25e20_volume* volume /* src: GUESS (medium) */ = (const Struct_140f25e20_volume*)volume__p;
    return NiBoundingVolume_ms_pfnTriFindFuncTable[volume->GetType()](time, volume, queryPoint, queryRadius, queryNormal, queryNear, queryFar, querySpeed, queryOrigin, queryFlag, resultPoint, resultNormal);
}
