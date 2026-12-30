// NiPSysGravityModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityModifier.h
#include "types/NiCloningProcess.h"
#include "types/NiParticleSystem.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysGravityModifier.h"
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "types/NiObject.h"
#include "types/NiPSysData.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f9d470_clonedSelf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9d470_clonedSelf {
    unsigned char _pad_0[0x30];
    unsigned long long clonedGravityObj;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140f9d470_clonedSelf) == 0x38, "Struct_140f9d470_clonedSelf layout");
}

namespace {
// Struct_140f9d470_gravityNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9d470_gravityNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d470_gravityNode) == 0x18, "Struct_140f9d470_gravityNode layout");
}

namespace {
// Struct_140f9d470_cloning: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9d470_cloning {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d470_cloning) == 0x30, "Struct_140f9d470_cloning layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

// Sets the TLS alloc tag for the clone's allocation and restores it on exit.
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct CloneObj {
    char pad[0x60];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
struct NiStream;
extern "C" void NiPSysModifier_LinkObject(unsigned long long, NiStream*);  // 140fa1010
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char DAT_141a5f2e8[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(dllimport) int rand(void);
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" void NiPoint3_Unitize(float* v);  // 1402b6540
extern "C" float crt_expf(float x);  // 1415a9972
namespace {
__forceinline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
// max(t, 0) as MAXSS(t, 0): NaN yields 0
__forceinline float Pos(float t) { return t > 0.0f ? t : 0.0f; }
// one turbulence term: ((float)rand() * (1/16384) - 1) * range
__forceinline float Rnd(float range) {
    return ((float)rand() * 6.103701889514923e-05f - 1.0f) * range;
}
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" __declspec(thread) unsigned g_tls_tag_768;
namespace {
struct TagScope_140f9c680 {
    volatile unsigned* slot;
    unsigned old;
    TagScope_140f9c680(volatile unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope_140f9c680() { *slot = old; }
};
}

// sub_140f9c120  name: NiPSysGravityModifier::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// locals: src: GUESS (confidence: high) (named from their use)
// Clones a 0x60-byte object under TLS alloc tag 0x42 and copies fields +0x38..+0x58.
NiObject* NiPSysGravityModifier::CreateClone(void* aw3__p /* src: GUESS (low) */) {
    SKD_FN(140f9c120);
    NiCloningProcess* cloneContext = (NiCloningProcess*)aw3__p;
    TagScope tag(0x42);
    NiPSysGravityModifier* mem = (NiPSysGravityModifier*)(CloneObj::operator new(sizeof(CloneObj)));  // src: GUESS (medium)
    NiPSysGravityModifier* clone = (NiPSysGravityModifier*)(mem ? (char*)mem->Construct_140f9d550() : nullptr);  // src: GUESS (medium)
    this->CopyMembers(clone, cloneContext);  // src: GUESS (low)
    clone->gravityAxis.x = this->gravityAxis.x;
    clone->gravityAxis.y = this->gravityAxis.y;
    clone->gravityAxis.z = this->gravityAxis.z;
    clone->decay = this->decay;
    clone->strength = this->strength;
    clone->forceType = this->forceType;
    clone->turbulence = this->turbulence;
    clone->scale = this->scale;
    clone->worldAligned = this->worldAligned;
    return clone;  // src: GUESS (low)
}

// sub_140f9c280  name: NiPSysGravityModifier::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
void NiPSysGravityModifier::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f9c280);
    int bytes, readBytes;  // src: GUESS (low) byte-count out-param for stream reads
    this->NiPSysModifier::LoadBinary(kStream);
    NiStream_ReadLinkID((char*)kStream);
    ReadNiPoint3((char*)&this->gravityAxis, kStream);
    NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium) NiBinaryStream vtbl access
    bytes = 4;
    int decayRead = (((int (*)(void*, void*, unsigned int, int*, int))binStream->_readFn))(binStream, &this->decay, 4, &bytes, 1);  // src: GUESS (medium) bytes read for decay
    bytes = 4;
    *(int*)&binStream->_absoluteCurrentPos += decayRead;
    NiBinaryStream* strengthStream = kStream->iStr;  // src: GUESS (medium) NiBinaryStream vtbl access
    int strengthRead = (((int (*)(void*, void*, unsigned int, int*, int))strengthStream->_readFn))(strengthStream, &this->strength, 4, &bytes, 1);  // src: GUESS (medium) bytes read for strength
    bytes = 4;
    *(int*)&strengthStream->_absoluteCurrentPos += strengthRead;
    NiBinaryStream* forceTypeStream = kStream->iStr;  // src: GUESS (medium) NiBinaryStream vtbl access
    *(int*)&forceTypeStream->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, int*, int))forceTypeStream->_readFn))(forceTypeStream, &readBytes, 4, &bytes, 1);
    this->forceType = readBytes;
    if (kStream->nifMaxVersion >= 0xA00010Eu) {
        NiBinaryStream* turbulenceStream = kStream->iStr;  // src: GUESS (medium) NiBinaryStream vtbl access
        bytes = 4;
        int turbulenceRead = (((int (*)(void*, void*, unsigned int, int*, int))turbulenceStream->_readFn))(turbulenceStream, &this->turbulence, 4, &bytes, 1);  // src: GUESS (medium) bytes read for turbulence
        bytes = 4;
        *(int*)&turbulenceStream->_absoluteCurrentPos += turbulenceRead;
        NiBinaryStream* scaleStream = kStream->iStr;  // src: GUESS (medium) NiBinaryStream vtbl access
        *(int*)&scaleStream->_absoluteCurrentPos += (((int (*)(void*, void*, unsigned int, int*, int))scaleStream->_readFn))(scaleStream, &this->scale, 4, &bytes, 1);
    }
    NiBinaryStream* worldAlignedStream = kStream->iStr;  // src: GUESS (medium) NiBinaryStream vtbl access
    bytes = 1;
    int worldAlignedRead = (((int (*)(void*, void*, unsigned int, int*, int))worldAlignedStream->_readFn))(worldAlignedStream, &this->worldAligned, 1, &bytes, 1);  // src: GUESS (medium) bytes read for worldAligned
    *(int*)&worldAlignedStream->_absoluteCurrentPos += worldAlignedRead;
    return;  // src: GUESS (low)
}

// sub_140f9c400  name: NiPSysGravityModifier::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void NiPSysGravityModifier::LinkObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f9c400);
    NiPSysModifier_LinkObject(0, kStream);
    NiAVObject* obj = (NiAVObject*)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (medium) (stored into gravityObj)
    this->gravityObj = obj;
    return (void)((NiAVObject*)obj);  // src: GUESS (low)
}

// sub_140f9c450  name: NiPSysGravityModifier::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_140f9c450: calls sub_140fa1090, dispatches a2 vtable+0x60, sub_140edc070, then six stream writes (5x4-byte, 1x1-byte) accumulating into stream+8.
void NiPSysGravityModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f9c450);
    int size;  // src: GUESS (medium) byte count passed by pointer to the write call
    int written;  // src: GUESS (medium) return value of each stream write
    NiBinaryStream* binStream;  // src: GUESS (medium) oStr, used for the write vtable call

    this->NiPSysModifier::SaveBinary(kStream);
    kStream->SaveLinkID(this->gravityObj);
    NiPoint3_SaveBinary((char*)&this->gravityAxis, kStream);
    // Each write goes through oStr's vtable slot 0x18 and adds its returned byte count to oStr+8.
    size = 4;
    binStream = kStream->oStr;
    written = (((int (*)(char*, char*, int, int*, int))binStream->_writeFn))((char*)binStream, (char*)&this->decay, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;
    binStream = kStream->oStr;
    written = (((int (*)(char*, char*, int, int*, int))binStream->_writeFn))((char*)binStream, (char*)&this->strength, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;
    binStream = kStream->oStr;
    written = (((int (*)(char*, char*, int, int*, int))binStream->_writeFn))((char*)binStream, (char*)&this->forceType, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;
    binStream = kStream->oStr;
    written = (((int (*)(char*, char*, int, int*, int))binStream->_writeFn))((char*)binStream, (char*)&this->turbulence, 4, &size, 1);
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += written;
    binStream = kStream->oStr;
    written = (((int (*)(char*, char*, int, int*, int))binStream->_writeFn))((char*)binStream, (char*)&this->scale, 4, &size, 1);
    size = 1;
    *(int*)&binStream->_absoluteCurrentPos += written;
    binStream = kStream->oStr;
    written = (((int (*)(char*, char*, int, int*, int))binStream->_writeFn))((char*)binStream, (char*)&this->worldAligned, 1, &size, 1);
    *(int*)&binStream->_absoluteCurrentPos += written;
    return (void)((unsigned int)written);
}

// sub_140f9c5c0  name: NiPSysGravityModifier::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140f9c5c0: structural equality test of two objects (gate call, optional vfunc +0xE0 check, then field compares)
// body: MUDCRAB (unmapped/support/FreeFunction_f9c5c0.cpp)
bool NiPSysGravityModifier::IsEqual(NiObject* object) {
    SKD_FN(140f9c5c0);
    if (!this->NiPSysModifier::IsEqual(object))
        return false;
    NiPSysGravityModifier* other = (NiPSysGravityModifier*)object;  // src: GUESS (high) (object is the same class)
    NiAVObject* selfObj = this->gravityObj;  // src: GUESS (medium) (gravity source object)
    NiAVObject* otherObj = other->gravityObj;  // src: GUESS (medium) (gravity source object)
    if (selfObj) {
        if (!otherObj)
            return false;
        if (!selfObj->IsEqual(otherObj))
            return false;
    } else if (otherObj) {
        return false;
    }
    return other->gravityAxis.x == this->gravityAxis.x && other->gravityAxis.y == this->gravityAxis.y && other->gravityAxis.z == this->gravityAxis.z && other->decay == this->decay && other->strength == this->strength && (int)other->forceType == (int)this->forceType && other->turbulence == this->turbulence && other->scale == this->scale && *(unsigned char*)&other->worldAligned == *(unsigned char*)&this->worldAligned;
}

// sub_140f9c720  name: NiPSysGravityModifier::NiPSysGravityModifier  // src: GUESS (confidence: high) (Calls base NiPSysModifier ctor, then sets the vtable and gravity fields object, axis, decay, strengt)
// sub_140f9c720: NiPSysGravityModifier-style ctor body: base init via sub_140fa12f0, copy params into fields, return this.
NiPSysGravityModifier* NiPSysGravityModifier::Construct_140f9c720(const char* str /* src: GUESS (medium) */, void* gravityObj /* src: GUESS (medium) */, unsigned int* axis /* src: GUESS (low) */, float decay /* src: GUESS (medium) */, float strength /* src: GUESS (medium) */, int forceType /* src: GUESS (medium) */, float turbulence /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140f9c720);
    NiPSysGravityModifier* strHolder = this;  // src: GUESS (low) temp for name-string ctor
    char** nameStr = BSFixedString_ctor_b0f90((char**)&strHolder, str);  // src: GUESS (low)
    this->Construct_140fa12f0(nameStr, 0xFA0);
    BSFixedString_Release((clib::BSFixedString*)&strHolder);
    (*(const NiPSysGravityModifier_vtbl**)this) = (const NiPSysGravityModifier_vtbl*)NiPSysGravityModifier_vftable;  // vtable for NiPSysGravityModifier
    this->gravityObj = (NiAVObject*)gravityObj;
    ((unsigned int*)&this->gravityAxis)[0] = axis[0];
    ((unsigned int*)&this->gravityAxis)[1] = axis[1];
    ((unsigned int*)&this->gravityAxis)[2] = axis[2];
    this->decay = decay;
    this->strength = strength;
    this->forceType = forceType;
    this->turbulence = turbulence;
    this->scale = scale;
    this->worldAligned = false;
    return this;
}

// sub_140f9c7e0  name: NiPSysGravityModifier::Update  // src: COMMONLIB (vtable slot 0x25: bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140f9c7e0 -- NiPSysGravityModifier::Update step for one particle block.  a1 = modifier, a2 = current
// time, a3 = particle data (count u16 @+0x7c, per-particle 0x20-byte velocity records @+0x90, [5] = birth
// time), a4 = particle positions (3 floats each).  Builds inverse(system world xform) o gravity-object world
// xform, derives the (normalised) gravity direction, then adds a direction-scaled impulse to every particle's
// velocity.  a1+0x4c selects the force type (0 = planar, 1 = toward the gravity object's position), a1+0x44 the
// decay and a1+0x50 / +0x54 a random turbulence amount (retail calls rand() 3x per particle).
char NiPSysGravityModifier::Update(float time /* src: COMMONLIB (high) */, NiPSysData* particleData, float* positions /* src: COMMONLIB (high) */) {
    SKD_FN(140f9c7e0);
    if (particleData->active == 0) return 1;
    NiAVObject* gobj = this->gravityObj;
    if (!gobj) return 1;

    // gravity object world transform (rot[9], pos[3], scale)
    float gT[13];
    {
        const unsigned* s = (const unsigned*)&gobj->world;
        unsigned* d = (unsigned*)gT;
        for (int i = 0; i < 13; ++i) d[i] = s[i];
    }

    // inverse of the system world transform
    float inv[13];
    {
        const float* R = (const float*)&this->target->world;
        float sysRotXx = R[0], sysRotXy = R[1], sysRotXz = R[2], sysRotYx = R[3], sysRotYy = R[4], sysRotYz = R[5], sysRotZx = R[6], sysRotZy = R[7], sysRotZz = R[8];
        float px = R[9], py = R[10], pz = R[11];
        float invs = 1.0f / R[12];
        inv[0] = sysRotXx;
        inv[1] = sysRotYx;
        inv[2] = sysRotZx;
        inv[3] = sysRotXy;
        inv[4] = sysRotYy;
        inv[5] = sysRotZy;
        inv[6] = sysRotXz;
        inv[7] = sysRotYz;
        inv[8] = sysRotZz;
        inv[9] = (((-py * sysRotYx) + (-px * sysRotXx)) + (-pz * sysRotZx)) * invs;
        inv[10] = (((-py * sysRotYy) + (-px * sysRotXy)) + (-pz * sysRotZy)) * invs;
        inv[11] = (((-py * sysRotYz) + (-px * sysRotXz)) + (-pz * sysRotZz)) * invs;
        inv[12] = invs;
    }

    float outT[13];
    NiTransform_times(inv, outT, gT);

    float gx = this->gravityAxis.x, gy = this->gravityAxis.y, gz = this->gravityAxis.z;
    float dx, dy, dz;
    if (*(unsigned char*)&this->worldAligned) {
        const float* L = (const float*)&gobj->local;
        dx = ((gy * L[1]) + (gx * L[0])) + (gz * L[2]);
        dy = ((gx * L[3]) + (gy * L[4])) + (gz * L[5]);
        dz = ((gx * L[6]) + (gy * L[7])) + (gz * L[8]);
    } else {
        dx = ((outT[0] * gx) + (outT[1] * gy)) + (outT[2] * gz);
        dy = ((outT[3] * gx) + (outT[4] * gy)) + (outT[5] * gz);
        dz = ((outT[6] * gx) + (outT[7] * gy)) + (outT[8] * gz);
    }
    float len = Sqrt(((dy * dy) + (dx * dx)) + (dz * dz));
    if (!(len > 9.999999974752427e-07f)) {
        dx = 0.0f;
        dy = 0.0f;
        dz = 0.0f;
    } else {
        float il = 1.0f / len;
        dx = dx * il;
        dy = dy * il;
        dz = dz * il;
    }

    int mode = this->forceType;
    float strength = this->strength * 1.600000023841858f;
    unsigned short count = particleData->active;
    float decay = this->decay;
    float turb = this->turbulence;
    float* V = (float*)particleData->particleInfo;
    const float P0 = outT[9], P1 = outT[10], P2 = outT[11];

    if (mode == 0) {
        if (decay == 0.0f) {
            if (turb == 0.0f) {
                for (unsigned n = count; n; --n, V += 8) {
                    float t = Pos(time - V[5]) * strength;
                    V[0] = (dx * t) + V[0];
                    V[1] = (dy * t) + V[1];
                    V[2] = (dz * t) + V[2];
                }
            } else {
                float range = (turb * this->scale) * 500.0f;
                float sx = dx * strength, sy = dy * strength, sz = dz * strength;
                for (unsigned n = count; n; --n, V += 8) {
                    float sysRotXy = Rnd(range);
                    float sysRotXz = Rnd(range);
                    float sysRotYx = Rnd(range);
                    float t = Pos(time - V[5]);
                    V[0] = ((sx + sysRotXy) * t) + V[0];
                    V[1] = ((sy + sysRotXz) * t) + V[1];
                    V[2] = ((sz + sysRotYx) * t) + V[2];
                }
            }
        } else if (turb == 0.0f) {
            const float* q = positions;
            for (unsigned n = count; n; --n, q += 3, V += 8) {
                float dot = ((P1 - q[1]) * dy + (P0 - q[0]) * dx) + (P2 - q[2]) * dz;
                float arg = dot * decay;
                if (dot >= 0.0f) arg = -arg;
                float e = crt_expf(arg);
                float s = (e * strength) * Pos(time - V[5]);
                V[0] = (dx * s) + V[0];
                V[1] = (dy * s) + V[1];
                V[2] = (dz * s) + V[2];
            }
        } else {
            float range = (turb * this->scale) * 500.0f;
            const float* q = positions;
            for (unsigned n = count; n; --n, q += 3, V += 8) {
                float sysRotXy = Rnd(range);
                float sysRotXz = Rnd(range);
                float sysRotYx = Rnd(range);
                float dot = ((P1 - q[1]) * dy + (P0 - q[0]) * dx) + (P2 - q[2]) * dz;
                float arg = dot * decay;
                if (dot >= 0.0f) arg = -arg;
                float e = crt_expf(arg) * strength;
                float t = Pos(time - V[5]);
                V[0] = (((dx * e) + sysRotXy) * t) + V[0];
                V[1] = (((dy * e) + sysRotXz) * t) + V[1];
                V[2] = (((dz * e) + sysRotYx) * t) + V[2];
            }
        }
    } else if (mode == 1) {
        float d[3];
        const float* q = positions;
        if (decay == 0.0f) {
            if (turb == 0.0f) {
                for (unsigned n = count; n; --n, q += 3, V += 8) {
                    d[0] = P0 - q[0];
                    d[1] = P1 - q[1];
                    d[2] = P2 - q[2];
                    NiPoint3_Unitize(d);
                    float t = Pos(time - V[5]) * strength;
                    V[0] = (d[0] * t) + V[0];
                    V[1] = (d[1] * t) + V[1];
                    V[2] = (d[2] * t) + V[2];
                }
            } else {
                float range = (turb * this->scale) * 500.0f;
                for (unsigned n = count; n; --n, q += 3, V += 8) {
                    d[0] = P0 - q[0];
                    d[1] = P1 - q[1];
                    d[2] = P2 - q[2];
                    NiPoint3_Unitize(d);
                    float sysRotXy = Rnd(range);
                    float sysRotXz = Rnd(range);
                    int raw3 = rand();
                    float t = Pos(time - V[5]);
                    float z = d[2] * strength;
                    float x = ((d[0] * strength) + sysRotXy) * t;
                    float y = ((d[1] * strength) + sysRotXz) * t;
                    V[0] = x + V[0];
                    V[1] = y + V[1];
                    float sysRotYx = ((float)raw3 * 6.103701889514923e-05f - 1.0f) * range;
                    V[2] = ((z + sysRotYx) * t) + V[2];
                }
            }
        } else if (turb == 0.0f) {
            for (unsigned n = count; n; --n, q += 3, V += 8) {
                d[0] = P0 - q[0];
                d[1] = P1 - q[1];
                d[2] = P2 - q[2];
                float l = NiPoint3_Normalize_c2d40(d);
                float e = crt_expf(-(l * decay));
                float s = (e * strength) * Pos(time - V[5]);
                V[0] = (d[0] * s) + V[0];
                V[1] = (d[1] * s) + V[1];
                V[2] = (d[2] * s) + V[2];
            }
        } else {
            float range = (turb * this->scale) * 500.0f;
            for (unsigned n = count; n; --n, q += 3, V += 8) {
                float sysRotXy = Rnd(range);
                float sysRotXz = Rnd(range);
                float sysRotYx = Rnd(range);
                d[0] = P0 - q[0];
                d[1] = P1 - q[1];
                d[2] = P2 - q[2];
                float l = NiPoint3_Normalize_c2d40(d);
                float e = crt_expf(-(l * decay)) * strength;
                float t = Pos(time - V[5]);
                V[0] = (((dx * e) + sysRotXy) * t) + V[0];
                V[1] = (((dy * e) + sysRotXz) * t) + V[1];
                V[2] = (((dz * e) + sysRotYx) * t) + V[2];
            }
        }
    }
    return 1;
}

// sub_140f9d470  name: NiPSysGravityModifier::ProcessClone  // src: COMMONLIB (vtable slot 0x1d: void ProcessClone(NiCloningProcess& a_cloning) override)
void NiPSysGravityModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f9d470);
    Struct_140f9d470_cloning* cloning = (Struct_140f9d470_cloning*)kCloning;
    unsigned hash;  // src: GUESS (medium) (hash of key for bucket lookup)
    Struct_140f9d470_clonedSelf* clonedSelf = 0;  // src: GUESS (medium) (clone map result for this)
    unsigned long long clonedGravityObj;  // src: GUESS (medium) (clone map result for gravityObj)
    this->NiPSysModifier::ProcessClone((long long)cloning);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    char* buckets = (char*)cloning->buckets;  // src: GUESS (low)
    if (buckets) {
        unsigned long long bucketMask = cloning->bucketCount - 1;  // src: GUESS (medium) (bucket count mask)
        unsigned long long bucketIndex = bucketMask & hash;  // src: GUESS (medium) (bucket index)
        Struct_140f9d470_gravityNode* node = &((Struct_140f9d470_gravityNode*)buckets)[bucketIndex];  // src: GUESS (medium) (map node in bucket)
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_140f9d470_gravityNode*)node->next;
                if ((char*)node == (char*)cloning->endSentinel) goto LABEL_7;
            }
            clonedSelf = (Struct_140f9d470_clonedSelf*)node->mappedValue;
        }
    }
LABEL_7: {
    unsigned long long gravityObjKey = (unsigned long long)this->gravityObj;  // src: GUESS (medium) (key is the gravity object)
    if (gravityObjKey) {
        BSCRC32_CRC_8Bytes(&hash, gravityObjKey);
        char* gravityBuckets = (char*)cloning->buckets;  // src: GUESS (low)
        Struct_140f9d470_gravityNode* gravityNode;  // src: GUESS (medium) (map node for gravity object)
        if (gravityBuckets && (gravityNode = &((Struct_140f9d470_gravityNode*)gravityBuckets)[((unsigned long long)(cloning->bucketCount - 1) & hash)],
                               gravityNode->next)) {
            while (gravityNode->key != gravityObjKey) {
                gravityNode = (Struct_140f9d470_gravityNode*)gravityNode->next;
                if ((char*)gravityNode == (char*)cloning->endSentinel) goto LABEL_12;
            }
            clonedGravityObj = gravityNode->mappedValue;
        } else {
        LABEL_12:
            clonedGravityObj = (unsigned long long)this->gravityObj;
        }
        clonedSelf->clonedGravityObj = clonedGravityObj;
    }
}
}

// sub_140f9d550  name: NiPSysGravityModifier::NiPSysGravityModifier  // src: LE_MAP (??0NiPSysGravityModifier@@IAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever D))
// sub_140f9d550: NiPSysGravityModifier constructor (calls base ctor, sets vtable, initializes fields)
NiPSysGravityModifier* NiPSysGravityModifier::Construct_140f9d550() {
    SKD_FN(140f9d550);
    this->Construct_140fa12b0();
    (*(void**)this) = NiPSysGravityModifier_vftable;
    this->gravityObj = nullptr;
    this->gravityAxis.x = g_BSCubeMapCamera_SetFace_float;  // gravityAxis.x
    this->gravityAxis.y = g_BSCubeMapCamera_SetFace_float_2;  // gravityAxis.y
    this->gravityAxis.z = g_BSCubeMapCamera_SetFace_float_3;  // gravityAxis.z
    *(unsigned int*)&this->decay = 0;  // decay
    *(unsigned int*)&this->turbulence = 0;  // turbulence
    this->worldAligned = false;
    *(unsigned long long*)&this->strength = 0x3F800000ULL;  // strength = 1.0f, forceType = 0 in one store
    *(unsigned int*)&this->scale = 0x3F800000u;  // scale = 1.0f
    return this;
}

// sub_140f9d760  name: NiPSysGravityModifier::~NiPSysGravityModifier  // src: COMMONLIB (vtable slot 0x0: ~NiPSysGravityModifier() override)
// Deleting destructor: run dtor body sub_140fa1360, free this (size 0x60) if flag bit0 set, return this.
NiPSysGravityModifier* NiPSysGravityModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f9d760);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140f9c680  name: NiPSysGravityModifier::CreateObject  // src: FO4_PDB (NiPSysGravityModifier::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// sub_140f9c680: TLS-tagged (0x42) MM allocate of 0x60 bytes with optional init via sub_140f9d550.
// static
NiPSysGravityModifier* NiPSysGravityModifier::CreateObject() {
    SKD_FN(140f9c680);
    TagScope_140f9c680 tag(&g_tls_tag_768, 0x42);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysGravityModifier* obj = (NiPSysGravityModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct_140f9d550();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
