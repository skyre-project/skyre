// NiTransform: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTransform.h
#include "types/NiTransform.h"
#include <math.h>
#include "skd_ints.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names

struct NiStream;
namespace {
}
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
extern "C" void NiMatrix3_LoadBinary(void* m, NiStream* owner);
namespace {
}
extern "C" unsigned int NiMatrix3_SaveBinary(void* m, NiStream* owner);
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);
extern "C" float DAT_1420ced98[9];
extern "C" float DAT_14331c458[3];
static __forceinline bool RowDiffers(const float (&a)[3], const float (&b)[3]) {
    return b[0] != a[0] || b[1] != a[1] || b[2] != a[2];
}

// sub_1406bdfd0  name: NiTransform::Invert  // src: GUESS (confidence: medium) (3x3 cofactor/determinant inverse, then negated translation row multiplied by inverse; affine 4x3 tra)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406bdfd0 - 3x3 matrix inverse (adjugate/det) + inverse scale + translation
void NiTransform::Invert(float* inverse /* src: GUESS (medium) */) {
    SKD_FN(1406bdfd0);
    float cof0 = (((float*)this)[8] * ((float*)this)[4]) - (((float*)this)[5] * ((float*)this)[7]);  // src: GUESS (medium) first cofactor, also reused in det
    *inverse = cof0;
    inverse[1] = (((float*)this)[2] * ((float*)this)[7]) - (((float*)this)[8] * ((float*)this)[1]);
    inverse[2] = (((float*)this)[1] * ((float*)this)[5]) - (((float*)this)[2] * ((float*)this)[4]);
    float cof1 = (this->rotate.entry[2][0] * ((float*)this)[5]) - (this->rotate.entry[2][2] * this->rotate.entry[1][0]);  // src: GUESS (medium) second cofactor, also reused in det
    inverse[3] = cof1;
    inverse[4] = (this->rotate.entry[2][2] * *((float*)this)) - (this->rotate.entry[0][2] * this->rotate.entry[2][0]);
    inverse[5] = (this->rotate.entry[0][2] * this->rotate.entry[1][0]) - (this->rotate.entry[1][2] * *((float*)this));
    float cof2 = (this->rotate.entry[2][1] * this->rotate.entry[1][0]) - (this->rotate.entry[2][0] * ((float*)this)[4]);  // src: GUESS (medium) third cofactor, also reused in det
    inverse[6] = cof2;
    inverse[7] = (((float*)this)[1] * ((float*)this)[6]) - (*((float*)this) * ((float*)this)[7]);
    inverse[8] = (((float*)this)[4] * *((float*)this)) - (((float*)this)[1] * ((float*)this)[3]);
    float det = ((cof1 * ((float*)this)[1]) + (cof0 * *((float*)this))) + (cof2 * ((float*)this)[2]);  // src: GUESS (high) determinant from first row expansion
    if (fabs(det) > 0.000001) {
        float* p = inverse + 2;  // src: GUESS (medium) walks inverse rows to scale by 1/det
        float inv_det = 1.0f / det;  // src: GUESS (high) reciprocal of determinant
        s64 i = 3;  // src: GUESS (medium) loop counter over 3 rows
        do {
            p += 3;
            float scaledFirst = inv_det * p[-4];
            p[-5] = inv_det * p[-5];
            float scaledSecond = inv_det * p[-3];
            p[-4] = scaledFirst;
            p[-3] = scaledSecond;
            --i;
        } while (i);
    }
    float inv_scale = 1.0f / this->scale;  // src: GUESS (medium) reciprocal of homogeneous w
    inverse[12] = inv_scale;
    float neg_row1 = -this->translate.y;  // src: GUESS (low) negated translation component
    float neg_row0 = -this->translate.x;  // src: GUESS (low) negated translation component
    float neg_row2 = -this->translate.z;  // src: GUESS (low) negated translation component
    float part0 = neg_row1 * inverse[4];  // src: GUESS (low) partial product for translation
    float part1 = (neg_row0 * *inverse) + (neg_row1 * inverse[1]);  // src: GUESS (low) partial sum for translation
    float part2 = neg_row0 * inverse[3];  // src: GUESS (low) partial product for translation
    float part3 = neg_row2 * inverse[5];  // src: GUESS (low) partial product for translation
    float part4 = ((neg_row1 * inverse[7]) + (neg_row0 * inverse[6])) + (neg_row2 * inverse[8]);  // src: GUESS (low) partial sum for translation
    inverse[9] = (part1 + (neg_row2 * inverse[2])) * inv_scale;
    inverse[11] = part4 * inv_scale;
    inverse[10] = ((part0 + part2) + part3) * inv_scale;
}

// sub_140ef5d50  name: NiTransform::LoadBinary  // src: FO4_PDB (order: between 140ef5b60 and 140ef5dc0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 74, here 91)
// sub_140ef5d50: calls two init helpers, then invokes the function pointer at obj+0x10 on a2->+0x298 and accumulates the result into obj+8.
int NiTransform::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ef5d50);
    NiTransform* obj /* src: GUESS (medium) */ = this;
    NiMatrix3_LoadBinary(obj, ctx);
    ReadNiPoint3(&obj->translate, ctx);
    NiBinaryStream* stream = ctx->iStr;  // src: GUESS (low)
    int limit = 4;  // src: GUESS (low)
    // Calls the stream's read function (_readFn at +0x10); the callee writes into obj+0x30 and returns a count.
    int count = ((int (*)(char*, char*, int, int*, int))stream->_readFn)((char*)stream, (char*)&obj->scale, 4, &limit, 1);  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += count;
    return count;  // src: GUESS (low)
}

// sub_140ef5dc0  name: NiTransform::SaveBinary  // src: FO4_PDB (NiTransform::SaveBinary, grow rv6 G1)
// sub_140ef5dc0: calls sub_140edfb70 and sub_140edc070, then calls obj->fn(obj, a1+0x30, 4, &v, 1) and adds the result to obj->+8.
int NiTransform::SaveBinary(NiStream* stream /* name src: FO4_PDB */) {
    SKD_FN(140ef5dc0);
    NiTransform* base /* src: GUESS (low) */ = this;
    NiMatrix3_SaveBinary(base, stream);
    NiPoint3_SaveBinary(&base->translate, stream);
    // Stream object is not typed here; +0x18 is a function-pointer slot read directly from it.
    NiBinaryStream* oStr = stream->oStr;
    int count = 4;  // src: GUESS (low)
    int bytes = (((int (*)(char*, char*, int, int*, int))oStr->_writeFn))((char*)oStr, (char*)&base->scale, 4, &count, 1);  // src: GUESS (low)
    *(int*)&oStr->_absoluteCurrentPos += bytes;
    return bytes;  // src: GUESS (low)
}

// sub_140ef5c60  name: NiTransform::IsIdentity  // src: FO4_PDB (?IsIdentity@NiTransform@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 8.2 above the next one)
// flags: -fp:fast (retail compares with ucomiss + jnz only: a NaN component counts as equal)
bool NiTransform::IsIdentity() {
    SKD_FN(140ef5c60);
    const float* transform /* src: GUESS (medium) */ = (const float*)this;
    return NiMatrix3_IDENTITY[0] == transform[0] && NiMatrix3_IDENTITY[1] == transform[1] && NiMatrix3_IDENTITY[2] == transform[2] && NiMatrix3_IDENTITY[3] == transform[3] && NiMatrix3_IDENTITY[4] == transform[4] && NiMatrix3_IDENTITY[5] == transform[5] && NiMatrix3_IDENTITY[6] == transform[6] && NiMatrix3_IDENTITY[7] == transform[7] && NiMatrix3_IDENTITY[8] == transform[8] && NiPoint3_ZERO[0] == transform[9] && NiPoint3_ZERO[1] == transform[10] && NiPoint3_ZERO[2] == transform[11] && !((double)fabsf(transform[12] - 1.0f) > 0.0001);
}

// sub_140ef5bc0  name: NiTransform::IsDifferent  // src: GUESS (confidence: medium) (compares 13 floats 3x3 rotation, translation, scale; called from NiSkinData::IsEqual)
// True when two transforms differ in any component (exact comparison).
bool NiTransform::IsDifferent(const clib::NiTransform* b__p) {
    SKD_FN(140ef5bc0);
    const clib::NiTransform* a__p = (const clib::NiTransform*)this;
    const NiTransform* a = (const NiTransform*)a__p;
    const NiTransform* b = (const NiTransform*)b__p;
    return RowDiffers(a->rotate.entry[0], b->rotate.entry[0]) ||
           RowDiffers(a->rotate.entry[1], b->rotate.entry[1]) ||
           RowDiffers(a->rotate.entry[2], b->rotate.entry[2]) ||
           b->translate.x != a->translate.x || b->translate.y != a->translate.y || b->translate.z != a->translate.z ||
           b->scale != a->scale;
}
