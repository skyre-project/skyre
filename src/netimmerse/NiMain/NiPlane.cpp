// NiPlane: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPlane.h
#include <new>
#include "types/NiPlane.h"
#include <intrin.h>
#include "types/NiPoint3.h"
#include "types/Struct_140ff4150.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names
namespace {
struct Plane {
    NiPoint3 normal;                    // 00
    float constant;                     // 0C  normal * point, for every point of the plane
};
}
static __forceinline float Length(float x, float y, float z) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x + z * z)));
}
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);
extern "C" char DAT_14331c458[];
namespace {
struct V4 {
    float x, y, z;
    unsigned w;
};
}

// sub_140ef74f0  name: NiPlane::NiPlane  // src: LE_MAP (??0NiPlane@@QAE@ABVNiPoint3@@00@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 10.2)
// The plane through three points. Its normal is zero if the points lie on a line.
void* NiPlane::Construct_140ef74f0(const clib::NiPoint3* a__p, const clib::NiPoint3* b__p, const clib::NiPoint3* c__p) {
    SKD_FN(140ef74f0);
    Plane* plane = (Plane*)this;
    const NiPoint3* a = (const NiPoint3*)a__p;
    const NiPoint3* b = (const NiPoint3*)b__p;
    const NiPoint3* c = (const NiPoint3*)c__p;
    plane->normal.x = 0.0f;
    plane->normal.y = 0.0f;
    plane->normal.z = 0.0f;
    const float abX = b->x - a->x, abY = b->y - a->y, abZ = b->z - a->z;
    const float bcX = c->x - b->x, bcY = c->y - b->y, bcZ = c->z - b->z;
    float x = bcZ * abY - bcY * abZ;
    float y = bcX * abZ - bcZ * abX;
    float z = bcY * abX - bcX * abY;

    const float length = Length(x, y, z);
    const float scale = 1.0f / length;
    const bool isDegenerate = length <= 1e-06f;
    x = isDegenerate ? 0.0f : x * scale;
    y = isDegenerate ? 0.0f : y * scale;
    z = isDegenerate ? 0.0f : z * scale;

    plane->normal.x = x;
    plane->normal.y = y;
    plane->normal.z = z;
    plane->constant = x * a->x + y * a->y + z * a->z;
    return plane;
}

// sub_140ef7640  name: NiPlane::LoadBinary  // src: FO4_PDB (NiPlane::LoadBinary, callgraph sim 0.89)
// Calls sub_140edbfb0, then invokes the object's +0x10 callback on a1+0xC (count 4), adds result to obj+8.
int NiPlane::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ef7640);
    Struct_140ff4150* dst /* src: GUESS (medium) */ = (Struct_140ff4150*)this;
    ReadNiPoint3(dst, ctx);
    NiBinaryStream* stream = ctx->iStr;  // src: GUESS (medium) (stream object pointer); +0x10 is a stored callback (src: GUESS (low))
    int count = 4;  // passed by pointer to the callback (src: GUESS (low))
    int callbackResult = ((int (*)(char*, char*, int, int*, int))stream->_readFn)((char*)stream, (char*)&dst->unk0C, 4, &count, 1);  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += callbackResult;
    return callbackResult;  // src: GUESS (low)
}

// sub_140ef76a0  name: NiPlane::SaveBinary  // src: FO4_PDB (NiPlane::SaveBinary, callgraph sim 0.89)
// sub_140ef76a0: calls sub_140edc070(dst, ctx), then invokes the function pointer at (*(ctx->oStr))+0x18 with (stream, dst+0xC, 4, &elemSize, 1) and adds the result into stream->+8.
int NiPlane::SaveBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ef76a0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(dst, ctx);
    // slot at +0x18 is the stream's _writeFn member, not a vtable entry
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    int transferred = ((int (*)(void*, void*, int, int*, int))stream->_writeFn)(stream, dst + 0xC, 4, &elemSize, 1);  // src: GUESS (low)
    stream->_absoluteCurrentPos += transferred;
    return transferred;  // src: GUESS (low)
}

namespace {
// a vector that starts as zero and is then set member by member
struct Vec3_140ef7430 {
    float x, y, z;
    Vec3_140ef7430() : x(0.0f), y(0.0f), z(0.0f) {}
    void Set(const Vec3_140ef7430& other) {
        x = other.x;
        y = other.y;
        z = other.z;
    }
};
struct Plane_140ef7430 {
    Vec3_140ef7430 normal;
    int constant;
    Plane_140ef7430() {
        normal.Set(*(const Vec3_140ef7430*)NiPoint3_ZERO);
        constant = 0;
    }
};
}

// sub_140ef7430  name: NiPlane::NiPlane  // src: GUESS (confidence: high) (the default constructor: normal NiPoint3::ZERO, constant 0; constructors and clones call it for their planes)
// sub_140ef7430 -- 4-float vector initialised from the global default (x, y, z at DAT_14331c458..460), w = 0.
// body: MUDCRAB (unmapped/support/Objectef7430.cpp)
void* NiPlane::Construct_140ef7430() {
    SKD_FN(140ef7430);
    return new (this) Plane_140ef7430();
}
