// name: hkpTriSampledHeightFieldCollection::getChildShape  // src: HAVOK_SDK (slot of the vtable at +32 of hkpTriSampledHeightFieldCollection; the class has there hkpTriSampledHeightFieldCollection::getChildShape there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b4a520: fills hkpTriangleShape-like record (a3) from a1 via vtable slot 0x68 sampling; returns a3.
#include "types/hkpSampledHeightFieldShape.h"
#include "types/hkpTriangleShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"
#include "types/hkpTriSampledHeightFieldCollection.h"
#include "second_base.h"

namespace {
// Struct_140b4a520_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4a520_a3 {
    unsigned char _pad_0[0x28];
    unsigned short weldingInfo;               // 28  src: GUESS (medium)
    unsigned char weldingType;                // 2A  src: GUESS (medium)
    unsigned char isExtruded;                // 2B  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexC[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extrusion[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4a520_a3) == 0x68, "Struct_140b4a520_a3 layout");
}

extern "C" unsigned long long hkpTriSampledHeightFieldCollection_GetHeightfield(char* a);  // 140b4a980
extern "C" char DAT_1419ea130[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpTriangleShape* sub_140b4a520(void* basePart, unsigned int key, hkpTriangleShape* buffer) {
    const WholeObject<hkpTriSampledHeightFieldCollection, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    __m128 quadVertices[4];
    hkpSampledHeightFieldShape* sampledHeightFieldShape = (hkpSampledHeightFieldShape*)hkpTriSampledHeightFieldCollection_GetHeightfield((char*)self);
    int column = (key & 0xffff) >> 1;
    unsigned int row = key >> 16;

    if (buffer) {
        buffer->radius = self->radius;
        *(__m128*)((Struct_140b4a520_a3*)buffer)->extrusion = _mm_setzero_ps();
        *(unsigned int*)&buffer->memSizeAndFlags = 0x1FFFF;
        buffer->userData = 0;
        buffer->type = 3;
        *(void**)buffer = hkpTriangleShape_vftable;
        *(unsigned int*)&((Struct_140b4a520_a3*)buffer)->weldingInfo = 0x60000;
    } else {
        buffer = 0;
    }

    for (int i = 0; i < 4; i++) {
        int y = (int)row + (i & 1);
        __m128 colVec = _mm_set_ss(column + (i >> 1));
        float r = sampledHeightFieldShape->getHeightAtImpl(column + (i >> 1), y);
        __m128 heightVector = _mm_unpacklo_ps(_mm_set_ss(r), _mm_setzero_ps());
        __m128 yv = _mm_set_ss(y);
        quadVertices[i] = _mm_mul_ps(
            _mm_unpacklo_ps(_mm_unpacklo_ps(colVec, yv), heightVector),
            *(__m128*)&sampledHeightFieldShape->intToFloatScale);
    }

    int triangleSide = key & 1;
    *(__m128*)((Struct_140b4a520_a3*)buffer)->vertexA = quadVertices[3 * triangleSide];
    *(__m128*)((Struct_140b4a520_a3*)buffer)->vertexB = quadVertices[triangleSide + 1];
    *(__m128*)((Struct_140b4a520_a3*)buffer)->vertexC = quadVertices[2 - triangleSide];

    int unk48 = self->weldingInfo.size;
    unsigned char unk2A = 0;
    if (!unk48 || !self->disableWelding) {
        unk2A = 6;
    }
    unsigned short unk28 = 0;
    if (unk48 && self->disableWelding) {
        int t = 2 * ((int)column + (int)row * (*(int*)&((hkpSampledHeightFieldShape*)(hkpTriSampledHeightFieldCollection_GetHeightfield((char*)self)))->xRes - 1));
        long long idx = (key & 1) | (unsigned long long)(long long)t;
        unk28 = ((unsigned short*)self->weldingInfo.data)[idx];
    }

    ((Struct_140b4a520_a3*)buffer)->weldingType = unk2A;
    ((Struct_140b4a520_a3*)buffer)->weldingInfo = unk28;

    __m128 squaredScale = _mm_mul_ps(*(__m128*)&self->triangleExtrusion, *(__m128*)&self->triangleExtrusion);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(squaredScale, squaredScale, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(squaredScale, squaredScale, 0x55)) + _mm_cvtss_f32(squaredScale));
    ((Struct_140b4a520_a3*)buffer)->isExtruded = (s > 0.0f) ? 1 : 0;

    *(__m128*)((Struct_140b4a520_a3*)buffer)->extrusion = *(__m128*)&self->triangleExtrusion;
    return buffer;
}
