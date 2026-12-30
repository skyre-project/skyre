// name: hkpCompressedMeshShapeBuilder::createMeshShape  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 1 matched callees agree; declared hkpCompressedMeshShape * hkpCompressedMeshShapeBuilder::createMeshShape(float,hkpCompressedMeshShape::MaterialType,int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e7000: TLS-based vcall allocation, init of result record and out-struct fields
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCompressedMeshShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410e7000_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e7000_result {
    unsigned char _pad_0[0xE0];
    unsigned char boundsMax[0x8];  // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e7000_result) == 0xE8, "Struct_1410e7000_result layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420c288c[];
extern "C" char DAT_141867480[];
extern "C" char DAT_141867490[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" hkpCompressedMeshShape* sub_1410e7000(hkpCompressedMeshShapeBuilder* self, float quantizationError, char materialType, int bitsPerIndex) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** obj = (void**)tls->heap;
    hkpCompressedMeshShape* compressedMeshShape = (hkpCompressedMeshShape*)((hkMemoryAllocator*)obj)->blockAlloc(0x130);
    compressedMeshShape->memSizeAndFlags = 0x130;
    hkpCompressedMeshShape* result = (hkpCompressedMeshShape*)compressedMeshShape->ctor(bitsPerIndex, *(float*)hkConvexShapeDefaultRadius);
    result->error = quantizationError;
    result->materialType = materialType;
    *(__m128*)&result->bounds = *(__m128*)kVec4_3p40282e38;
    *(__m128*)((Struct_1410e7000_result*)result)->boundsMax = *(__m128*)kVec4_Neg3p40282e38;
    self->quantizationError = quantizationError;
    self->triangleKeyCount = 0;
    self->meshShape = result;
    return result;
}
