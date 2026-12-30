// name: hkSimpleLocalFrame::getNearbyFrames  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of hkLocalFrame; the LE vtable has it there; CommonLib has this name or the slot's order otherwise; CommonLib: GetName)
// sub_140ab5410: squared-distance/radius test on a bounding node, then vtable dispatch over child array.
#include "types/hkLocalFrameCollector.h"
#include "types/hkSimpleLocalFrame.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140ab5410_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab5410_a1_2 {
    unsigned char _pad_0[0x40];
    unsigned char translation[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab5410_a1_2) == 0x48, "Struct_140ab5410_a1_2 layout");
}

namespace {
// Struct_140ab5410_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab5410_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    char* unk50;                        // 50
    int unk58;                          // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140ab5410_a1) == 0x60, "Struct_140ab5410_a1 layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140ab5410(hkSimpleLocalFrame* self, __m128* target /* name src: FO4_PDB */, float maxDistance /* name src: FO4_PDB */, hkLocalFrameCollector* obj /* src: LE_MAP */) {
    hkSimpleLocalFrame* frame = self;
    __m128 delta = _mm_sub_ps(*target, *(__m128*)(*(unsigned char(*)[16])((char*)((Struct_140ab5410_a1_2*)frame)->translation)));
    __m128 p = _mm_mul_ps(delta, delta);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55)) + _mm_cvtss_f32(p);
    __m128 q = _mm_shuffle_ps(p, p, 0xAA);
    float t = _mm_cvtss_f32(q) + s;
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(t)));
    __int64 result;
    if (!(len > maxDistance)) {
        result = ((__int64 (*)(void*, void*, float))(*(hkLocalFrameCollector_vtbl**)obj)->addFrame)(obj, self, len);
    }
    if (frame->children.size > 0) {
        __m128 out;
        hkVector4_setTransformedInversePos(&out, (__m128*)&frame->transform, target);
        int i = 0;
        if (frame->children.size > 0) {
            __int64 off = 0;
            do {
                void* o = *(void**)((char*)frame->children.data + off);
                result = (*(__int64 (**)(void*, __m128*, float, void*))(*(char**)o + 0x30))(o, &out, maxDistance, obj);
                ++i;
                off += 8;
            } while (i < frame->children.size);
        }
    }
    return result;
}
