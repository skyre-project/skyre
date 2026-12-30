// ExtraRefrPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRefrPath.h
#include "types/BSExtraData.h"
#include "types/NiBinaryStream.h"
#include <windows.h>
#include "types/ExtraRefrPath.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "mem_tag_ref_assign_new_base.h"
#include "types/BGSSaveGameBuffer.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1417ed6a0[];
extern "C" char DAT_1417ed6a8[];
extern "C" char DAT_1417ed6b0[];
extern "C" char DAT_141b5be64[];
namespace {
__forceinline float wrapAngle(float v, float pi, float npi, float tp) {
    if (v <= pi) {
        if (v < npi)
            v = crt_fmodf(v - npi, tp) + pi;
    } else {
        v = crt_fmodf(v - npi, tp) - pi;
    }
    return v;
}
}
extern "C" void BGSLoadGameBuffer_LoadDataHalf(long long*, long long, int);  // 140637ef0
extern "C" void BGSLoadGameBuffer_LoadDataEndian(long long*, long long, int);  // 140637e70
static __forceinline void rd(long long* ar /* src: GUESS (medium) */, long long dst /* src: GUESS (medium) */, int sz /* src: GUESS (medium) */) {
    char tag = ((char (*)(long long*))(*(const NiBinaryStream_vtbl**)ar)->good)(ar);  // src: GUESS (high) stream type tag; class: GUESS (confidence: low) (read, not recorded)
    if (tag == '7')
        BGSLoadGameBuffer_LoadDataHalf(ar, dst, sz);
    else
        BGSLoadGameBuffer_LoadDataEndian(ar, dst, sz);
}
namespace {
// Struct_14018b4c0_xformA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14018b4c0_xformA {
    unsigned char _pad_0[0x4];
    float tangentX;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int tangentY;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x8];
    unsigned int tangentZ;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14018b4c0_xformA) == 0x20, "Struct_14018b4c0_xformA layout");
}
extern "C" void NiMatrix3_FromEulerAnglesXYZ(void*, float, float, float);  // 140ede280
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
typedef void (*Put5)(char*, const void*, unsigned, unsigned, unsigned);
__forceinline void put(char* buf, const void* src, unsigned n) {
    ((Put5)BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, 4u, 0u);
}
}

// sub_14017d8f0  name: ExtraRefrPath::~ExtraRefrPath  // src: COMMONLIB (vtable slot 0x0: ~ExtraRefrPath() override)
// BSExtraData scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x68); return this.
void* ExtraRefrPath::DeletingDtor(unsigned int flags) {
    SKD_FN(14017d8f0);
    ExtraRefrPath* self = this;
    *(void**)self = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x68);
    return self;
}

// sub_14018b260  name: ExtraRefrPath::SetupTranslation  // src: LE_MAP (?SetupTranslation@ExtraRefrPath@@QAEXABVNiPoint3@@000MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018b260: fill angle-delta record (copy inputs, wrap 3 angle deltas to [-pi,pi] via fmodf, store tail fields)
__int64 ExtraRefrPath::SetupTranslation(int* srcInts /* src: GUESS (medium) */, float* srcAngles /* src: GUESS (medium) */, int* dstInts /* src: GUESS (medium) */, float* targetAngles /* src: GUESS (medium) */, float newSpeed /* src: GUESS (low) */, float rotationLimit /* src: GUESS (low) */) {
    SKD_FN(14018b260);
    *(int*)&this->startPos.x = srcInts[0];
    *(int*)&this->startPos.y = srcInts[1];
    *(int*)&this->startPos.z = srcInts[2];
    this->startTangent.x = *(float*)NiPoint3_ZERO;
    this->startTangent.y = *(float*)g_HighProcessData_ctor_float;
    this->startTangent.z = *(float*)g_HighProcessData_ctor_float_2;
    this->startEuler.x = srcAngles[0];
    this->startEuler.y = srcAngles[1];
    this->startEuler.z = srcAngles[2];
    *(int*)&this->goalPos.x = dstInts[0];
    *(int*)&this->goalPos.y = dstInts[1];
    *(int*)&this->goalPos.z = dstInts[2];
    this->goalTangent.x = *(float*)NiPoint3_ZERO;
    this->goalTangent.y = *(float*)g_HighProcessData_ctor_float;
    this->goalTangent.z = *(float*)g_HighProcessData_ctor_float_2;

    const float pi = *(float*)kFloat_3p141593;  // src: GUESS (medium) pi constant
    const float npi = *(float*)kFloat_Neg3p141593;  // src: GUESS (medium) negative pi
    const float tp = *(float*)kFloat_6p283185;  // src: GUESS (medium) two-pi period

    // Wrap each angle delta (target - source) into [-pi, pi].
    float deltaY = targetAngles[1] - srcAngles[1];  // src: GUESS (medium)
    float deltaZ = targetAngles[2] - srcAngles[2];  // src: GUESS (medium)
    float deltaX = targetAngles[0] - srcAngles[0];  // src: GUESS (medium)
    deltaX = wrapAngle(deltaX, pi, npi, tp);
    deltaY = wrapAngle(deltaY, pi, npi, tp);
    deltaZ = wrapAngle(deltaZ, pi, npi, tp);

    float prevX = this->startEuler.x;  // src: GUESS (medium)
    this->goalEuler.x = prevX;
    *(int*)&this->goalEuler.y = *(int*)&this->startEuler.y;
    *(int*)&this->goalEuler.z = *(int*)&this->startEuler.z;
    float newY = deltaY + this->goalEuler.y;  // src: GUESS (medium)
    float newZ = deltaZ + this->goalEuler.z;  // src: GUESS (medium)
    this->goalEuler.x = prevX + deltaX;
    this->goalEuler.y = newY;
    this->goalEuler.z = newZ;
    this->speed = newSpeed;
    // A zero rotationLimit falls back to the default constant.
    this->maxRotSpeed = (rotationLimit == 0.0f) ? *(float*)kFloat_Max : rotationLimit;
    *(long long*)&this->currentParameter = 0;
    return 0;
}

// sub_14018bda0  name: ExtraRefrPath::LoadGame  // src: LE_MAP (?LoadGame@ExtraRefrPath@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018bda0 -- read a record's fields from a stream: six vec3 (0x10..0x4c) and three
// floats (0x58..0x60), each via the stream's vfunc[1] tag ('7' -> endian-swap reader
// sub_140637ef0, else raw reader sub_140637e70), then a trailing u32 into +0x64.
void ExtraRefrPath::LoadGame(BGSLoadGameBuffer* ar /* src: GUESS (medium) */) {
    SKD_FN(14018bda0);
    rd((long long*)ar, (long long)&this->startPos, 0xc);
    rd((long long*)ar, (long long)&this->startTangent, 0xc);
    rd((long long*)ar, (long long)&this->startEuler, 0xc);
    rd((long long*)ar, (long long)&this->goalPos, 0xc);
    rd((long long*)ar, (long long)&this->goalTangent, 0xc);
    rd((long long*)ar, (long long)&this->goalEuler, 0xc);
    rd((long long*)ar, (long long)&this->speed, 4);
    rd((long long*)ar, (long long)&this->maxRotSpeed, 4);
    rd((long long*)ar, (long long)&this->currentParameter, 4);
    unsigned tmp = 0;  // src: GUESS (medium) trailing u32 read buffer
    ar->LoadDataEndian(&tmp, 4);
    this->type = tmp;
}

// sub_14018b4c0  name: ExtraRefrPath::SetupSpline  // src: LE_MAP (?SetupSpline@ExtraRefrPath@@QAEXABVNiPoint3@@000MMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018b4c0 -- initialise a projectile-aim record at self: copy three input vectors,
// run sub_140ede280 (vector transform) on two of them, scale the results by `scale`,
// store the originals + a mode word + a lifetime (defaulting to FLT_MAX), and arm it.
void ExtraRefrPath::SetupSpline(float* vecA /* src: GUESS (medium) */, float* vecB /* src: GUESS (medium) */, float* vecC /* src: GUESS (medium) */, float* vecD /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, unsigned mode /* src: GUESS (low) */, float lifetime /* src: GUESS (low) */) {
    SKD_FN(14018b4c0);
    alignas(8) char xformA[0x28];  // src: GUESS (medium) 3x3 matrix: sub_140ede280 writes +0x20
    alignas(8) char xformD[0x28];  // src: GUESS (medium) 3x3 matrix: sub_140ede280 writes +0x20 (retail rsp0-0x40, room 0x38)

    this->startPos.x = vecA[0];
    this->startPos.y = vecA[1];
    this->startPos.z = vecA[2];
    this->startEuler.x = vecB[0];
    this->startEuler.y = vecB[1];
    this->startEuler.z = vecB[2];
    this->goalPos.x = vecC[0];
    this->goalPos.y = vecC[1];
    this->goalPos.z = vecC[2];

    NiMatrix3_FromEulerAnglesXYZ(xformA, vecB[0], vecB[1], vecB[2]);
    *(unsigned int*)&this->startTangent.y = ((Struct_14018b4c0_xformA*)xformA)->tangentY;
    *(unsigned int*)&this->startTangent.z = ((Struct_14018b4c0_xformA*)xformA)->tangentZ;
    this->startTangent.x = scale * ((Struct_14018b4c0_xformA*)xformA)->tangentX;
    this->startTangent.z = scale * this->startTangent.z;
    this->startTangent.y = scale * this->startTangent.y;

    NiMatrix3_FromEulerAnglesXYZ(xformD, vecD[0], vecD[1], vecD[2]);
    *(unsigned int*)&this->goalTangent.y = ((Struct_14018b4c0_xformA*)xformD)->tangentY;
    *(unsigned int*)&this->goalTangent.z = ((Struct_14018b4c0_xformA*)xformD)->tangentZ;
    this->goalTangent.x = scale * ((Struct_14018b4c0_xformA*)xformD)->tangentX;
    this->goalTangent.y = scale * this->goalTangent.y;
    this->goalTangent.z = scale * this->goalTangent.z;

    this->startEuler.x = vecB[0];
    this->startEuler.y = vecB[1];
    this->startEuler.z = vecB[2];
    this->goalEuler.x = vecD[0];
    this->goalEuler.y = vecD[1];
    this->goalEuler.z = vecD[2];
    *(unsigned int*)&this->speed = mode;

    if (lifetime == 0.0f) {  // zero means "unlimited": store FLT_MAX
        unsigned fltmax_bits = 0x7F7FFFFFu;  // FLT_MAX  // src: GUESS (high)
        lifetime = *(float*)&fltmax_bits;
    }
    this->maxRotSpeed = lifetime;
    *(unsigned int*)&this->currentParameter = 0;
    this->type = 1;
}

// sub_14018bf80  name: ExtraRefrPath::SaveGame  // src: FO4_PDB (?SaveGame@ExtraRefrPath@@QEBAXPEAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.1 above the next one)
// sub_14018bf80: serializes 9 fields (6 x 12 bytes, 3 x 4 bytes) plus a 4-byte value at +0x64 via sub_140639f00.
void ExtraRefrPath::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14018bf80);
    // Writes each field out in order; the 4-byte value at +0x64 is copied to a local first.
    put((char*)buf, &this->startPos, 12);
    put((char*)buf, &this->startTangent, 12);
    put((char*)buf, &this->startEuler, 12);
    put((char*)buf, &this->goalPos, 12);
    put((char*)buf, &this->goalTangent, 12);
    put((char*)buf, &this->goalEuler, 12);
    put((char*)buf, &this->speed, 4);
    put((char*)buf, &this->maxRotSpeed, 4);
    put((char*)buf, &this->currentParameter, 4);
    int value = this->type;  // src: GUESS (medium)
    put((char*)buf, &value, 4);
}
