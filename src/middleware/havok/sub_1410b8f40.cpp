// name: hkRagdollConstraintCinfo::LoadBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_1410b8f40: deserializes constraint data, normalizes transform basis vectors, and adjusts version-dependent fields
#include "types/hkRagdollConstraintCinfo.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410b8f40_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8f40_v4 {
    unsigned char _pad_0[0x30];
    unsigned char frameAxisXOfA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfA[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char frameAxisXOfB[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfB[0x20];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotB[0x22];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isMotorEnabled[0x66];          // C2  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float unk128;                       // 128
    unsigned char _pad_12C[0x8];
    unsigned char unk134[0x4];          // 134  src: SHAPE (embedded object: address only)
    unsigned char unk138[0x14];         // 138  src: SHAPE (embedded object: address only)
    unsigned char unk14C[0x10];         // 14C  src: SHAPE (embedded object: address only)
    unsigned char unk15C[0x4];          // 15C  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410b8f40_v4) == 0x168, "Struct_1410b8f40_v4 layout");
}

namespace {
struct RefObj;
}

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkRotation_renormalize(void* p);  // 140aa4160
extern "C" void sub_140b657f0(char* a, char* b);
extern "C" void sub_140b65810(char* a, char* b);
extern "C" void sub_140b65840(char* a, char* b);
extern "C" void hkConstraintCinfo_LoadBinary(char* self, NiStream* stream);  // 141091110
extern "C" void* hkConstraintCinfo_LoadMotor(void* a1, NiStream* stream);  // 1410912f0

extern "C" __m128 DAT_141867590;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5bf14;

namespace {
typedef int(__fastcall* StreamReadFn)(void* stream, void* buf, unsigned int size, int* elemSize, int count);

__forceinline void ReadStream(char* a2, void* dst, unsigned int size, int* elemSize) {
    char* stream = *(char**)&((BSStream*)a2)->iStr;
    *elemSize = (int)size;
    int read = (*(StreamReadFn*)(stream + 0x10))(stream, dst, size, elemSize, 1);
    *(int*)&((NiBinaryStream*)stream)->_absoluteCurrentPos += read;
}

__forceinline void NormalizeVec(char* ptr, __m128 half, __m128 three, __m128 zero) {
    __m128 v = _mm_loadu_ps((const float*)ptr);
    __m128 sq = _mm_mul_ps(v, v);
    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    __m128 xy = _mm_add_ss(y, sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);
    __m128 lenSq = _mm_shuffle_ps(xyz, xyz, 0x00);
    __m128 rsqrt = _mm_rsqrt_ss(lenSq);
    __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
    __m128 nr = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt));
    __m128 scale = _mm_mul_ss(_mm_mul_ss(half, rsqrt), nr);
    __m128 masked = _mm_andnot_ps(isZero, scale);
    __m128 res = _mm_mul_ps(_mm_shuffle_ps(masked, masked, 0x00), v);
    _mm_storeu_ps((float*)ptr, res);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410b8f40(hkRagdollConstraintCinfo* cinfo /* src: GUESS (medium) */, BSStream* stream /* src: GUESS (medium) */) {
    int elemSize;

    hkConstraintCinfo_LoadBinary((char*)cinfo, (NiStream*)stream);
    Struct_1410b8f40_v4* dataRec = (Struct_1410b8f40_v4*)cinfo->unk08;

    ReadStream((char*)stream, (char*)&dataRec->frameAxisXOfA, 0x40, &elemSize);
    ReadStream((char*)stream, (char*)&dataRec->frameAxisXOfB, 0x40, &elemSize);
    ReadStream((char*)stream, (char*)&dataRec->unk14C, 0x4, &elemSize);
    ReadStream((char*)stream, (char*)&dataRec->unk15C, 0x4, &elemSize);
    ReadStream((char*)stream, (char*)&dataRec->unk160, 0x4, &elemSize);
    ReadStream((char*)stream, (char*)&dataRec->unk134, 0x4, &elemSize);
    ReadStream((char*)stream, (char*)&dataRec->unk138, 0x4, &elemSize);
    ReadStream((char*)stream, (char*)&dataRec->unk128, 0x4, &elemSize);

    if (dataRec->unk128 == 0.0f)
        *(uint32_t*)&dataRec->unk128 = 0x41200000;

    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_load_ss(&kFloat_3_copy2);

    NormalizeVec((char*)&dataRec->frameAxisYOfA, half, three, zero);
    NormalizeVec((char*)&dataRec->frameAxisXOfA, half, three, zero);
    NormalizeVec((char*)&dataRec->frameAxisYOfB, half, three, zero);
    NormalizeVec((char*)&dataRec->frameAxisXOfB, half, three, zero);

    if (stream->header.version > 0x1Du) {
        char* motorObj = (char*)hkConstraintCinfo_LoadMotor(cinfo, (NiStream*)stream);
        sub_140b657f0((char*)dataRec, motorObj);
        sub_140b65840((char*)dataRec, motorObj);
        sub_140b65810((char*)dataRec, motorObj);
        if (motorObj) {
            ReadStream((char*)stream, (char*)&dataRec->isMotorEnabled, 0x1, &elemSize);
            hkReferencedObject_RemoveReference((RefObj*)motorObj);
        }
    }

    uint32_t ver = stream->header.version;
    if (ver < 0x2Fu) {
        _mm_storeu_ps((float*)&dataRec->pivotA, _mm_mul_ps(_mm_loadu_ps((const float*)&dataRec->pivotA), kVec4_0p1));
        _mm_storeu_ps((float*)&dataRec->pivotB, _mm_mul_ps(_mm_loadu_ps((const float*)&dataRec->pivotB), kVec4_0p1));
        ver = stream->header.version;
    }

    if (ver < 0x36u && dataRec->unk128 == kFloat_100)
        *(uint32_t*)&dataRec->unk128 = 0x41200000;

    hkRotation_renormalize((char*)&dataRec->frameAxisXOfA);
    hkRotation_renormalize((char*)&dataRec->frameAxisXOfB);
}
