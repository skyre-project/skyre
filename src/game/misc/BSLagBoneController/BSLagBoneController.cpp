// BSLagBoneController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLagBoneController.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/BSLagBoneController.h"
#include <xmmintrin.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiTimeController.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/NiObjectNET.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_141004350_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141004350_node_2 {
    unsigned char _pad_0[0x7C];
    unsigned char worldRotation[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141004350_node_2) == 0x80, "Struct_141004350_node_2 layout");
}

namespace {
// Struct_141003e20_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141003e20_clone {
    unsigned char _pad_0[0x48];
    float localPosition;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141003e20_clone) == 0x4C, "Struct_141003e20_clone layout");
}

namespace {
// Struct_141004350_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141004350_node {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    float localRotationXx;                        // 48  src: GUESS (medium)
    float localRotationXy;                        // 4C  src: GUESS (medium)
    float localRotationXz;                        // 50  src: GUESS (medium)
    float localRotationYx;                        // 54  src: GUESS (medium)
    float localRotationYy;                        // 58  src: GUESS (medium)
    float localRotationYz;                        // 5C  src: GUESS (medium)
    float localRotationZx;                        // 60  src: GUESS (medium)
    float localRotationZy;                        // 64  src: GUESS (medium)
    float rotVelocity;                  // 68  // src: FO4_PDB (confidence: medium) (BSLagBoneController::fRotVelocity)
    float localX;                        // 6C  src: GUESS (medium)
    float localY;                        // 70  src: GUESS (medium)
    float localZ;                        // 74  src: GUESS (medium)
    float localScale;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x24];
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    float worldScale;                        // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_141004350_node) == 0xB0, "Struct_141004350_node layout");
}

namespace {
// Struct_1410049f0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410049f0_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410049f0_rtti) == 0x10, "Struct_1410049f0_rtti layout");
}

// Opaque_141003e20_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141003e20_cloning;

namespace {
// Struct_141004350_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141004350_parent {
    unsigned char _pad_0[0x7C];
    unsigned char worldRotation[0x24];          // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float worldX;                        // A0  src: GUESS (medium)
    float worldY;                        // A4  src: GUESS (medium)
    float worldZ;                        // A8  src: GUESS (medium)
    float scale;                        // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_141004350_parent) == 0xB0, "Struct_141004350_parent layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_141a73658[];
extern "C" char DAT_1420cf010[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" void NiQuaternion_Slerp(__m128* self, float a2, float* qFrom, float* qTo);  // 140ef8b30
extern "C" float DAT_1417f4248;
namespace {
struct Xf {  // NiTransform
    float rot[9];
    float pos[3];
    float scale;
};
static_assert(sizeof(Xf) == 0x34, "NiTransform");
}
extern "C" char DAT_14331c4a8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_141003f30_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141003f30_dst {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
};
static_assert(sizeof(Struct_141003f30_dst) == 0x4C, "Struct_141003f30_dst layout");
}
// Opaque_141003f30_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141003f30_cloning;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}
// NiStream in sub_141003fe0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
struct NiStream;
namespace {

struct TagScope_141003fe0 {
    unsigned old;
    __forceinline TagScope_141003fe0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_141003fe0() {
        core1_tlsAllocTag = old;
    }
};

struct NiBinaryStream_141003fe0 {
    void* vtbl;
    uint32_t pos;
    uint32_t pad0C;
    uint32_t (*readFn)(NiBinaryStream_141003fe0*, void*, uint32_t, uint32_t*, uint32_t);
};

__forceinline void Read4(NiBinaryStream_141003fe0* bs, void* dst) {
    uint32_t comp = 4;
    bs->pos += bs->readFn(bs, dst, 4, &comp, 1);
}

}
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
// 140cde250
namespace {
struct TlsTag {
    int* slot;
    int old;
    __forceinline TlsTag(int* s, int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TlsTag() { *slot = old; }
};
}
namespace {
struct TagScope_141004b20 {
    unsigned* slot;  // src: GUESS (medium) per-thread tag slot at TLS block + 0x768
    unsigned old;  // src: GUESS (medium) tag value saved on entry, restored on exit
    TagScope_141004b20() {
        unsigned idx = g_tls_index;  // src: GUESS (medium) TLS index for this module
        char* tlsBlock = ((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium) current thread's TLS block
        slot = (unsigned*)(tlsBlock + 0x768);
        old = *slot;
        *slot = 0x3f;
    }
    ~TagScope_141004b20() { *slot = old; }
};
}

// sub_141003e20  name: BSLagBoneController::CreateClone  // src: FO4_PDB (BSLagBoneController::CreateClone, vttail_end sim 0.61)
// sub_141003e20: BSLagBoneController::CreateClone(NiCloningProcess&) -- allocate a 0x70-byte controller under alloc
// tag 0x3F, construct it (sub_1410042e0), copy the base members (sub_140ef7cf0(this, clone, process)) and the
// controller's own fields +0x64 / +0x68 / +0x6C (floats), +0x58 / +0x5C / +0x60, the 16 bytes at +0x48; the SOURCE
// gets +0x28 = 0xFF7FFFFF (-FLT_MAX). Retail asm: +0x3a..+0x42 tag save / set, +0x77 alloc(0x70, 0, 0),
// +0x89 ctor, +0x95..+0x9d the tag is saved and set to 0x3F a second time (inlined scope; the value saved there is
// never restored), +0xae sub_140ef7cf0(rcx = this, rdx = clone, r8 = process), +0xf2 restore of the first tag.
// A failed allocation leaves clone = 0 and retail still writes through it; kept.
NiObject* BSLagBoneController::CreateClone(void* cloning__p /* src: GUESS (medium) */) {
    SKD_FN(141003e20);
    Opaque_141003e20_cloning* cloning = (Opaque_141003e20_cloning*)cloning__p;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x3F;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLagBoneController* allocation = (BSLagBoneController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    BSLagBoneController* clone = allocation ? (BSLagBoneController*)allocation->Construct_1410042e0() : nullptr;  // src: GUESS (high)
    *tlsTag = 0x3F;
    this->CopyMembers(clone, (clib::BSTScatterTable*)cloning);
    clone->linVelocity = this->linVelocity;
    clone->rotVelocity = this->rotVelocity;
    clone->maxDistance = this->maxDistance;
    clone->localPosition.x = this->localPosition.x;
    clone->localPosition.y = this->localPosition.y;
    clone->localPosition.z = this->localPosition.z;
    _mm_storeu_ps(&((Struct_141003e20_clone*)clone)->localPosition, _mm_loadu_ps(&((Struct_141003e20_clone*)this)->localPosition));
    *(uint32_t*)&this->lastTime = 0xFF7FFFFF;  // source gets -FLT_MAX in lastTime (+0x28)
    *tlsTag = savedTag;
    return clone;
}

// sub_1410040e0  name: BSLagBoneController::LinkObject  // src: FO4_PDB (BSLagBoneController::LinkObject, vttail_end sim 1.00)
// sub_1410040e0: calls sub_140ef7f80((NiTimeController*)a1, a2), then tail-returns sub_141004a70((BSLagBoneController*)a1).
void BSLagBoneController::LinkObject(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(1410040e0);
    this->NiTimeController::LinkObject(arStream);
    return (void)(this->UpdateTargetTransform());
}

// sub_141004120  name: BSLagBoneController::SaveBinary  // src: LE_MAP (?SaveBinary@BSLagBoneController@@UAEXAAVNiStream@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
void BSLagBoneController::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(141004120);
    NiStream* obj = arStream;  // src: GUESS (medium)
    this->NiTimeController::SaveBinary(arStream);
    // Each field is written through the stream's write slot (+0x18); the stream's running byte count sits at +8.
    NiBinaryStream* writer = obj->oStr;  // src: GUESS (low)
    int size = 4;  // src: GUESS (low)
    int result1 = (((int (*)(void*, void*, unsigned long long, int*, int))writer->_writeFn))(writer, &this->linVelocity, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&writer->_absoluteCurrentPos += result1;
    NiBinaryStream* writer2 = obj->oStr;  // src: GUESS (low)
    int result2 = (((int (*)(void*, void*, unsigned long long, int*, int))writer2->_writeFn))(writer2, &this->rotVelocity, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&writer2->_absoluteCurrentPos += result2;
    NiBinaryStream* writer3 = obj->oStr;  // src: GUESS (low)
    int result3 = (((int (*)(void*, void*, unsigned long long, int*, int))writer3->_writeFn))(writer3, &this->maxDistance, 4, &size, 1);  // src: GUESS (low)
    *(int*)&writer3->_absoluteCurrentPos += result3;
    return;  // src: GUESS (low)
}

// sub_1410041e0  name: BSLagBoneController::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
bool BSLagBoneController::IsEqual(NiObject* object /* src: GUESS (high) */) {
    SKD_FN(1410041e0);
    char baseEqual = this->NiTimeController::IsEqual(object);  // src: GUESS (medium)
    if (baseEqual) {
        // Offsets 0x64..0x6C lie past the header's known prefix; compared as floats.
        BSLagBoneController* selfVals = this;  // src: GUESS (medium)
        float* otherVals = (float*)object;  // src: GUESS (medium)
        return (bool)(otherVals[0x19] == selfVals->linVelocity && otherVals[0x1A] == selfVals->rotVelocity && otherVals[0x1B] == selfVals->maxDistance);  // src: GUESS (low)
    }
    return baseEqual;  // src: GUESS (low)
}

// sub_1410042e0  name: BSLagBoneController::BSLagBoneController  // src: GUESS (confidence: high) (calls NiTimeController base ctor, sets vptr, initializes tuning fields, returns this; CreateClone ca)
// sub_1410042e0: BSLagBoneController-style ctor; base ctor call, vptr set, default tuning fields at +0x48..+0x6c; returns this.
BSLagBoneController* BSLagBoneController::Construct_1410042e0() {
    SKD_FN(1410042e0);
    this->Construct();
    // install this class's vtable after the NiTimeController base ctor has run
    (*(void**)this) = BSLagBoneController_vftable;
    // +0x48 is an unnamed 16-byte tuning block in the header (_pad_48)
    _mm_storeu_ps((float*)this->_pad_48, _mm_loadu_ps((const float*)NiQuaternion_IDENTITY));
    this->localPosition.x = NiPoint3_ZERO;
    this->localPosition.y = g_HighProcessData_ctor_float;
    this->localPosition.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->linVelocity = 0x41200000u;
    *(unsigned int*)&this->rotVelocity = 0x3fc8f5c3u;
    *(unsigned int*)&this->maxDistance = 0xbf800000u;
    return this;
}

// sub_141004350  name: BSLagBoneController::Update  // src: COMMONLIB (NiTimeController vtable slot 0x27 Update; class from RTTI, vtbl_141a73658)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141004350: let the target bone trail behind its animated place. a1: +0x28 last update time, +0x38 target node,
// +0x48 rest rotation (quaternion), +0x58 rest local translation, +0x64 position lag rate, +0x68 rotation lag rate,
// +0x6C maximum distance. First call (last time == -FLT_MAX): sub_141004a70. Otherwise, with dt > 0 and a parented target:
//   wanted world = parent world * {target local rotation, rest translation, local scale}   (sub_1403059a0)
//   delta = wanted position - current world position; nothing to do when it is the zero vector
//   position lag (+0x64 > 0): step = rate * dt; when step^2 <= |delta|^2 the target moves only part of the way
//     (the part beyond the maximum distance is always made up), else it snaps; the new world position goes into the
//     target's world transform copy
//   new local = inverse(parent world) * that world transform; with position lag its translation is stored (+0x6C)
//   rotation lag (+0x68 > 0): quaternion of the new local rotation (sub_140ef9250), normalised, blended with the rest
//     rotation (sub_140ef8b30, t = clamp(dt * rate, 0, 1)), converted back to a matrix and stored (+0x48 .. +0x68)
// Written from the retail asm + Hex-Rays (2026-11-17, combat round 3; the kit drafts scored 36 .. 47 %). Stack records
// by offset as retail has them (NiTransform = rotation[9], translation[3], scale = 0x34 bytes): parent world / new
// local at [rsp+0x68], local at [rsp+0x30], target world at [rbp-0x18], scratch transform at [rbp-0x50]. The shufps
// chains of retail (+0x2f0 .. +0x3a0 transpose, +0x5c3 .. +0x608 quaternion -> matrix) were resolved lane by lane.
void BSLagBoneController::Update(void* arUpdateData /* name src: FO4_PDB */) {
    SKD_FN(141004350);
    float* timePtr = (float*)arUpdateData;
    float last = this->lastTime;
    float now = *timePtr;
    this->lastTime = now;
    if (last == kFloat_NegMax) {  // -FLT_MAX (retail +0x1d ucomiss xmm0,[DAT_1417f4248])
        this->UpdateTargetTransform();
        return;
    }
    float dt = now - last;
    if (!(dt > 0.0f))
        return;
    Struct_141004350_node* node = (Struct_141004350_node*)this->target;
    if (!node)
        return;
    Struct_141004350_parent* parent = (Struct_141004350_parent*)node->parent;
    if (!parent)
        return;

    Xf par;  // parent world transform (+0x7C .. +0xAF); reused for the new local transform
    for (int i = 0; i < 9; ++i)
        par.rot[i] = ((float*)(&parent->worldRotation))[i];
    par.pos[0] = parent->worldX;
    par.pos[1] = parent->worldY;
    par.pos[2] = parent->worldZ;
    par.scale = parent->scale;

    Xf loc;  // target local rotation and scale, the controller's rest translation
    for (int i = 0; i < 9; ++i)
        loc.rot[i] = ((float*)(&node->localRotationXx))[i];
    loc.pos[0] = this->localPosition.x;
    loc.pos[1] = this->localPosition.y;
    loc.pos[2] = this->localPosition.z;
    loc.scale = node->localScale;

    Xf wld;  // target world transform (+0x7C .. +0xAF)
    for (int i = 0; i < 9; ++i)
        wld.rot[i] = ((float*)(((Struct_141004350_node_2*)node)->worldRotation))[i];
    float cx = node->worldX;
    float cy = node->worldY;
    float cz = node->worldZ;
    wld.pos[0] = cx;
    wld.pos[1] = cy;
    wld.pos[2] = cz;
    wld.scale = node->worldScale;

    Xf tmp;
    NiTransform_times(par.rot, tmp.rot, loc.rot);

    float dx = tmp.pos[0] - cx;
    float dy = tmp.pos[1] - cy;
    float dz = tmp.pos[2] - cz;
    if (dx == NiPoint3_ZERO && dy == g_HighProcessData_ctor_float && dz == g_HighProcessData_ctor_float_2)
        return;

    float rate = this->linVelocity;
    bool posLag = rate > 0.0f;
    if (posLag) {
        float step = rate * dt;
        float deltaSquared = (dy * dy + dx * dx) + dz * dz;
        if (step * step <= deltaSquared) {
            float maxDist = this->maxDistance;
            if (deltaSquared <= maxDist * maxDist) {
                dx = dx * step;
                dy = dy * step;
                dz = dz * step;
            } else {
                float len = sqrtf(deltaSquared);
                float over = len - maxDist;
                float inv = 1.0f / len;
                float ox = (dx * inv) * over;
                float oy = (dy * inv) * over;
                float oz = (dz * inv) * over;
                dx = (dx - ox) * step + ox;
                dy = (dy - oy) * step + oy;
                dz = (dz - oz) * step + oz;
            }
        }
        wld.pos[0] = cx + dx;
        wld.pos[1] = cy + dy;
        wld.pos[2] = cz + dz;
    }

    // tmp = inverse of the parent world transform: transposed rotation, -R^T * t / s, 1 / s
    const float parentXx = par.rot[0], m1 = par.rot[1], m2 = par.rot[2], m3 = par.rot[3], m4 = par.rot[4];
    const float parentYz = par.rot[5], m6 = par.rot[6], m7 = par.rot[7], m8 = par.rot[8];
    const float tx = par.pos[0], ty = par.pos[1], tz = par.pos[2];
    tmp.rot[0] = parentXx;
    tmp.rot[1] = m3;
    tmp.rot[2] = m6;
    tmp.rot[3] = m1;
    tmp.rot[4] = m4;
    tmp.rot[5] = m7;
    tmp.rot[6] = m2;
    tmp.rot[7] = parentYz;
    tmp.rot[8] = m8;
    float invS = 1.0f / par.scale;
    tmp.scale = invS;
    tmp.pos[0] = ((m3 * -ty + parentXx * -tx) + m6 * -tz) * invS;
    tmp.pos[1] = ((m4 * -ty + m1 * -tx) + m7 * -tz) * invS;
    tmp.pos[2] = ((parentYz * -ty + m2 * -tx) + m8 * -tz) * invS;

    NiTransform_times(tmp.rot, par.rot, wld.rot);  // par = new local transform of the target

    if (posLag) {
        node->localX = par.pos[0];
        node->localZ = par.pos[2];
        node->localY = par.pos[1];
    }

    float rotRate = this->rotVelocity;
    if (!(rotRate > 0.0f))
        return;

    float q[4];
    NiQuaternion_FromRotation(q, par.rot);
    float t = dt * rotRate;
    t = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_set_ss(0.0f)));
    t = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(t), _mm_set_ss(1.0f)));
    float n = 1.0f / sqrtf(((q[1] * q[1] + q[0] * q[0]) + q[2] * q[2]) + q[3] * q[3]);
    q[0] = q[0] * n;
    q[1] = q[1] * n;
    q[2] = q[2] * n;
    q[3] = q[3] * n;

    __m128 blended;
    NiQuaternion_Slerp(&blended, t, q, &((Struct_141003e20_clone*)this)->localPosition);
    float r[4];
    _mm_storeu_ps(r, blended);
    const float scalarPart = r[0], q1 = r[1], q2 = r[2], q3 = r[3];

    float doubleZ = q3 * 2.0f;
    float doubleY = q2 * 2.0f;
    float doubleX = q1 * 2.0f;
    float zz = q3 * doubleZ;
    float yy = q2 * doubleY;
    float xx = q1 * doubleX;
    float xy = q1 * doubleY;
    float xz = q1 * doubleZ;
    float yz = q2 * doubleZ;
    float wz = scalarPart * doubleZ;
    float wx = scalarPart * doubleX;
    float wy = scalarPart * doubleY;

    node->localRotationXx = 1.0f - (zz + yy);
    node->localRotationXy = xy - wz;
    node->localRotationXz = xz + wy;
    node->localRotationYx = xy + wz;
    node->localRotationYy = 1.0f - (zz + xx);
    node->localRotationYz = yz - wx;
    node->localRotationZx = xz - wy;
    node->localRotationZy = yz + wx;
    node->rotVelocity = 1.0f - (yy + xx);
}

// sub_1410049f0  name: BSLagBoneController::TargetIsRequiredType  // src: LE_MAP (?TargetIsRequiredType@BSLagBoneController@@UBE_NXZ, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1410049f0: returns 1 if the list from this->[0x38] (via vfunc+0x10) reaches DAT_14331c4a8 through +8 links, else 0.
char BSLagBoneController::IsTargetOfRTTI() {
    SKD_FN(1410049f0);
    NiObjectNET* target = this->target;
    if (!target)
        return 0;
    Struct_1410049f0_rtti* rtti = (Struct_1410049f0_rtti*)target->GetRTTI();  // src: GUESS (medium) RTTI pointer from vfunc 0x02
    if (!rtti)
        return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = (Struct_1410049f0_rtti*)rtti->next;  // walk the RTTI parent/next chain
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_141004a40  name: BSLagBoneController::SetTarget  // src: LE_MAP (?SetTarget@BSLagBoneController@@UAEXPAVNiObjectNET@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_141004a40: calls sub_140ef8370((NiTimeController*)a1, a2), then tail-jumps to sub_141004a70((BSLagBoneController*)a1).
void BSLagBoneController::SetTarget(NiObjectNET* apTarget /* name src: FO4_PDB */) {
    SKD_FN(141004a40);
    this->NiTimeController::SetTarget(apTarget);
    return (void)(this->UpdateTargetTransform());
}

// sub_141004bb0  name: BSLagBoneController::`scalar deleting destructor'  // src: LE_MAP (??_GBSLagBoneController@@UAEPAXI@Z, matched by vtable slot 0x0 of BSLagBoneController)
// sub_141004bb0: scalar deleting dtor thunk -- base dtor, then optional free(this, 0x70), returns this
BSLagBoneController* BSLagBoneController::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141004bb0);
    // flags bit 0 = free the storage after the base dtor
    this->dtor();
    if (flags & 1)
        operator_delete_sized(this, 0x70);
    return this;
}

// sub_141003f30  name: BSLagBoneController::CopyMembers  // src: FO4_PDB (order: between 141003e20 and 141003fe0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 192, here 167)
// sub_141003f30: copy object fields into existing destination under TLS alloc tag 0x3F
void BSLagBoneController::CopyMembers_141003f30(BSLagBoneController* dst /* src: GUESS (medium) */, void* cloning__p) {
    SKD_FN(141003f30);
    Opaque_141003f30_cloning* cloning /* src: GUESS (low) */ = (Opaque_141003f30_cloning*)cloning__p;
    TagScope scope(0x3F);
    this->CopyMembers(dst, (clib::BSTScatterTable*)cloning);
    dst->linVelocity = this->linVelocity;
    dst->rotVelocity = this->rotVelocity;
    dst->maxDistance = this->maxDistance;
    dst->localPosition.x = this->localPosition.x;
    dst->localPosition.y = this->localPosition.y;
    dst->localPosition.z = this->localPosition.z;
    // copies the 16-byte block at 0x48 (_pad_48) unchanged
    _mm_storeu_ps(&((Struct_141003f30_dst*)dst)->unk48, _mm_loadu_ps(&((Struct_141003f30_dst*)this)->unk48));
    // 0xFF7FFFFF is -FLT_MAX, written to the source's lastTime (0x28) as a bit pattern
    *(uint32_t*)&this->lastTime = 0xFF7FFFFFu;
}

// sub_141003fe0  name: BSLagBoneController::LoadBinary  // src: FO4_PDB (BSLagBoneController::LoadBinary, grow rv6 G3)
// sub_141003fe0: LoadBinary method reading base class and three 4-byte fields (+0x64, +0x68, +0x6C) from NiStream
void BSLagBoneController::LoadBinary(NiStream* stream) {
    SKD_FN(141003fe0);
    TagScope_141003fe0 scope(0x3F);
    this->NiTimeController::LoadBinary(stream);

    NiBinaryStream_141003fe0** pStream = (NiBinaryStream_141003fe0**)&((NiStream*)stream)->iStr;
    Read4(*pStream, &this->linVelocity);
    Read4(*pStream, &this->rotVelocity);
    Read4(*pStream, &this->maxDistance);
}

// sub_141004240  name: BSLagBoneController::CreateObject  // src: FO4_PDB (BSLagBoneController::CreateObject, obj order: same position between paired neighbours, sim 0.78)
// sub_141004240: under TLS tag 0x3F, lazily init the MM singleton, allocate 0x70 bytes, and construct via sub_1410042e0 if non-null.
// static
BSLagBoneController* BSLagBoneController::CreateObject() {
    SKD_FN(141004240);
    // per-thread block looked up through the TLS index in DAT_14369a278
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    // restores the previous tag value when the function returns
    TlsTag tlsGuard((int*)&tlsBlock->memContext, 0x3F);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSLagBoneController* allocated = (BSLagBoneController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
    if (allocated)
        allocated = allocated->Construct_1410042e0();  // src: GUESS (low)
    return allocated;  // src: GUESS (low)
}

// sub_141004b20  name: BSLagBoneController::Create  // src: GUESS (confidence: medium) (allocates 0x70 bytes via MemoryManager, then runs an init call on the block, returns it)
// sub_141004b20: TLS-tag-guarded lazy allocation of 0x70 bytes followed by init call.
// static
BSLagBoneController* BSLagBoneController::Create() {
    SKD_FN(141004b20);
    TagScope_141004b20 tag;
    // Run the one-time init for the allocator before the first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLagBoneController* allocated = (BSLagBoneController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x70ULL, 0, false);  // src: GUESS (medium) 0x70-byte block from the memory manager
    if (allocated)
        allocated = allocated->Construct_1410042e0();  // src: GUESS (low) constructor runs on the new block
    return allocated;  // src: GUESS (low) returned as opaque pointer
}
