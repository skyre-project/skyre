// NiPSysPlanarCollider: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysPlanarCollider.h
#include "types/_nested.h"
#include "ni_math.h"
#include "ni_particle_info.h"
#include "types/NiBinaryStream.h"
#include "types/NiPSysCollider.h"
#include "types/NiPSysPlanarCollider.h"
#include "types/NiStream.h"
#include "types/NiAVObject.h"
#include "types/BSStream.h"
#include <intrin.h>
#include "types/NiPSysData.h"
#include <math.h>
#include <stdint.h>
#include "types/NiPSysColliderManager.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_NiPSysData_particleInfo_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NiPSysData_particleInfo_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140fb68d0_node2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb68d0_node2 {
    unsigned char _pad_0[0x7C];
    float worldTransform;  // 7C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb68d0_node2) == 0x80, "Struct_140fb68d0_node2 layout");
}

namespace {
// Struct_140fb68d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb68d0_this {
    unsigned char _pad_0[0xAC];
    unsigned int rotationZZ;  // AC  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb68d0_this) == 0xB0, "Struct_140fb68d0_this layout");
}

namespace {
// Struct_140fb68d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb68d0_node {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb68d0_node) == 0x80, "Struct_140fb68d0_node layout");
}

// Opaque_140fb5ff0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb5ff0_result;

namespace {
// Struct_140fb6f90_targetNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb6f90_targetNode {
    unsigned char _pad_0[0x40];
    unsigned long long resolved;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb6f90_targetNode) == 0x48, "Struct_140fb6f90_targetNode layout");
}

namespace {
// Struct_140fb6f90_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb6f90_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb6f90_bucket) == 0x18, "Struct_140fb6f90_bucket layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void* NiStream_GetObjectFromLinkID(void* s);  // 140ee5390
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char DAT_141a66278[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" int DAT_1420cedb8;
extern "C" char* NiPlane_ctor_f7470(char* a, char* b, float c);  // 140ef7470
extern "C" float NiTransform_MakeIdentity(char* a);  // 140ef5b60
extern "C" void* NiPSysCollider_Resolve(NiPSysCollider* self, float startTime, float* collisionTime, NiPSysData* particleData, unsigned short particleIndex, const float* particlePos);  // 140fc1ef0
extern "C" float DAT_1420cf58c;  // how far a crossing point is moved, per unit of its largest coordinate

namespace {
__forceinline float Max(float a, float b) { return a > b ? a : b; }

// true when the offset of `point` from the rectangle's centre, measured along each of its two axes, is less than half the side
__forceinline bool IsInRectangle(const NiPSysPlanarCollider& collider, const ni_math::Point3& point) {
    using namespace ni_math;
    const Point3 xAxis = Rotate(collider.rotation, collider.xAxis);
    const Point3 yAxis = Rotate(collider.rotation, collider.yAxis);
    const Point3 offset = point - collider.position;
    const Point3 alongX = xAxis * Dot(xAxis, offset);
    const Point3 alongY = yAxis * Dot(yAxis, offset);
    return Dot(alongX, alongX) < collider.halfSqScaledWidth && Dot(alongY, alongY) < collider.halfSqScaledHeight;
}

__forceinline void RecordHit(NiPSysPlanarCollider& collider, const ni_math::Point3& point, float time, float* collisionTime) {
    *collisionTime = time;
    collider.NiPSysCollider::collisionTime = time;
    collider.collisionPoint.x = point.x;
    collider.collisionPoint.y = point.y;
    collider.collisionPoint.z = point.z;
}
}
extern "C" long long NiPSysCollider_Update(NiPSysCollider* self, float a2, NiPSysData* a3, unsigned short index, int* records, int a6, void* a7);  // 140fc1f30
struct NiPoint3 {
    float x, y, z;
};
struct NiPlane {
    NiPoint3 m_kNormal;
    float m_fConstant;
};
namespace {
struct NiTransform {
    float m_Rotate[9];
    NiPoint3 m_Translate;
    float m_fScale;
};
}
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" bool NiTransform_IsDifferent(const float* a, const float* b);  // 140ef5bc0
extern "C" NiPlane* NiPlane_ctor_f74a0(NiPlane* self, const NiPoint3* normal, const NiPoint3* point);  // 140ef74a0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" int DAT_14331c620;
extern "C" void NiPSysCollider_CopyMembers(void* a, void* b, void* c);
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" float DAT_141b5be28;
namespace {
struct TagScope {
    char* tls;  // src: GUESS (high) TLS block of the current thread
    unsigned old;  // src: GUESS (high) saved tag value restored on exit
    TagScope() {
        unsigned idx = g_tls_index;
        tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        old = *(unsigned*)(tls + 0x768);
        *(unsigned*)(tls + 0x768) = 0x42;
    }
    ~TagScope() {
        *(unsigned*)(tls + 0x768) = old;
    }
};
}

namespace {
// one four-byte value read from a binary stream, the position moved by what the read function returns
inline void BinaryRead_140fb5ae0(NiBinaryStream* stream, float* value) {
    int size = 4;
    *(int*)&stream->_absoluteCurrentPos += ((int (*)(NiBinaryStream*, void*, long long, int*, int))stream->_readFn)(stream, value, 4, &size, 1);
}
}

// sub_140fb5ae0  name: NiPSysPlanarCollider::LoadBinary  // src: FO4_PDB (NiPSysPlanarCollider::LoadBinary, vttail_end sim 0.83)
// Calls the NiPSysCollider base load, then reads width and height as 4-byte values from the stream and two sub-objects at +0x50 and +0x5C.
// body: MUDCRAB (gamebryo/nimain/NiPSysPlanarCollider_fb5ae0.cpp)
void NiPSysPlanarCollider::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fb5ae0);
    this->NiPSysCollider::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
    BinaryRead_140fb5ae0(stream->iStr, &this->width);
    BinaryRead_140fb5ae0(stream->iStr, &this->height);
    ReadNiPoint3((char*)&this->xAxis, stream);
    ReadNiPoint3((char*)&this->yAxis, stream);
}

// sub_140fb5b90  name: NiPSysPlanarCollider::LinkObject  // src: FO4_PDB (NiPSysPlanarCollider::LinkObject, vttail_end sim 1.00)
// Calls sub_140fc1c50((NiPSysCollider*)this), then stores sub_140ee5390(a2) into this+0x40 and returns it.
void NiPSysPlanarCollider::LinkObject(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(140fb5b90);
    this->LinkObject_140fc1c50(arg);
    NiAVObject* colliderObj = (NiAVObject*)NiStream_GetObjectFromLinkID(arg);  // src: GUESS (medium)
    this->pkColliderObj = colliderObj;
    return (void)((NiAVObject*)colliderObj);  // src: GUESS (low)
}

// sub_140fb5be0  name: NiPSysPlanarCollider::SaveBinary  // src: FO4_PDB (NiPSysPlanarCollider::SaveBinary, Diaphora partial match (Local affinity, ratio 0.728), agrees with candidate rank 1)
// sub_140fb5be0: calls sub_140fc1d20, vcall a2+0x60, two accumulating [obj+0x18] calls on a2[0x54], then sub_140edc070 x2.
void NiPSysPlanarCollider::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fb5be0);
    int dataSize;  // src: GUESS (low)
    // parent SaveBinary runs first
    this->NiPSysCollider::SaveBinary(stream);
    stream->SaveLinkID(this->pkColliderObj);
    NiBinaryStream* out = stream->oStr;  // src: GUESS (medium)
    dataSize = 4;
    int written = ((int (*)(void*, char*, int, int*, int))out->_writeFn)(out, (char*)&this->width, 4, &dataSize, 1);  // src: GUESS (medium)
    dataSize = 4;
    *(int*)&out->_absoluteCurrentPos += written;
    NiBinaryStream* out2 = stream->oStr;  // src: GUESS (medium)
    *(int*)&out2->_absoluteCurrentPos += ((int (*)(void*, char*, int, int*, int))out2->_writeFn)(out2, (char*)&this->height, 4, &dataSize, 1);
    NiPoint3_SaveBinary((char*)&this->xAxis, stream);
    return NiPoint3_SaveBinary((char*)&this->yAxis, stream);
}

// sub_140fb5ca0  name: NiPSysPlanarCollider::IsEqual  // src: FO4_PDB (NiPSysPlanarCollider::IsEqual, Diaphora partial match (Local affinity, ratio 0.841), agrees with candidate rank 1)
// sub_140fb5ca0: bool compare of two objects (guard call, +0x40 sub-object virtual check, 8 float fields at +0x48..+0x64)
bool NiPSysPlanarCollider::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fb5ca0);
    NiPSysPlanarCollider* other = (NiPSysPlanarCollider*)other__p;
    if (!this->NiPSysCollider::IsEqual(other))
        return false;
    NiPSysPlanarCollider* otherBase = other;  // src: GUESS (medium) raw base for offsets past the header prefix
    NiAVObject* colliderObj = this->pkColliderObj;  // src: GUESS (medium) this's collider object (+0x40)
    NiAVObject* otherColliderObj = other->pkColliderObj;  // src: GUESS (medium) other's collider object (+0x40)
    if (colliderObj) {
        if (!otherColliderObj)
            return false;
        if (!colliderObj->IsEqual(otherColliderObj))
            return false;
    } else if (otherColliderObj) {
        return false;
    }
    return other->width == this->width && other->height == this->height && otherBase->xAxis.x == this->xAxis.x && otherBase->xAxis.y == this->xAxis.y && otherBase->xAxis.z == this->xAxis.z && otherBase->yAxis.x == this->yAxis.x && otherBase->yAxis.y == this->yAxis.y && otherBase->yAxis.z == this->yAxis.z;
}

// sub_140fb5ea0  name: NiPSysPlanarCollider::NiPSysPlanarCollider  // src: LE_MAP (??0NiPSysPlanarCollider@@QAE@M_N0PAVNiPSysSpawnModifier@@PAVNiAVObject@@MMVNiPoint3@@3@Z, matched by the vtables it references: NiPSysPlanarCollider)
NiPSysPlanarCollider* NiPSysPlanarCollider::Construct(float baseArg /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char* ctorArg5 /* src: GUESS (low) */, NiAVObject* colliderObj /* src: GUESS (high) */, float width /* src: GUESS (high) */, float height /* src: GUESS (high) */, int* vecA /* src: GUESS (low) */, int* vecB /* src: GUESS (low) */) {
    SKD_FN(140fb5ea0);
    this->Construct_140fc2130(baseArg, flagA, flagB, (NiPSysSpawnModifier*)ctorArg5);
    *(char**)this = NiPSysPlanarCollider_vftable;
    this->pkColliderObj = colliderObj;
    this->width = width;
    this->height = height;
    *(int*)&this->xAxis.x = vecA[0];
    *(int*)&this->xAxis.y = vecA[1];
    *(int*)&this->xAxis.z = vecA[2];
    *(int*)&this->yAxis.x = vecB[0];
    *(int*)&this->yAxis.y = vecB[1];
    *(int*)&this->yAxis.z = vecB[2];
    this->halfSqScaledWidth = 0.5f;
    this->halfSqScaledHeight = 0.5f;
    NiPlane_ctor_f7470((char*)&this->plane, (char*)&NiPoint3_ZERO, 0.0f);
    this->position.x = NiPoint3_ZERO;
    this->position.y = g_HighProcessData_ctor_float;
    this->position.z = g_HighProcessData_ctor_float_2;
    _mm_storeu_ps((float*)&this->rotation, _mm_loadu_ps((float*)NiMatrix3_IDENTITY));
    _mm_storeu_ps(&this->rotation.entry[1][1], _mm_loadu_ps((float*)g_Sun_Update_float));
    *(int*)&this->rotation.entry[2][2] = g_Sun_Update_float_2;
    *(long long*)&this->lastColliderTransform.translate.x = 0;  // src: GUESS (confidence: medium) (read off the code: member NiPSysPlanarCollider)
    *(int*)&this->lastColliderTransform.translate.z = 0;
    *(long long*)&this->lastPSysTransform.translate.x = 0;
    *(int*)&this->lastPSysTransform.translate.z = 0;
    NiTransform_MakeIdentity((char*)&this->lastColliderTransform);
    NiTransform_MakeIdentity((char*)&this->lastPSysTransform);
    return this;
}

// sub_140fb5ff0  name: NiPSysPlanarCollider::Resolve  // src: LE_MAP (?Resolve@NiPSysPlanarCollider@@UAEPAVNiPSysCollider@@MAAMPAVNiPSysData@@GABVNiPoint3@@@Z, Final triangle tier B
// Does a particle hit this rectangle on its way between startTime and *collisionTime? A particle that lies on the plane hits at once when
// it is inside the rectangle; otherwise its straight path is followed to the plane. A hit is remembered in the collider and moves
// *collisionTime forward, so that the colliders after this one only count when they are hit earlier. Returns the collider hit first.
// locals: src: GUESS (confidence: high) (named from their use)
void* NiPSysPlanarCollider::Resolve(float startTime /* src: GUESS (medium) */, float* collisionTime /* src: GUESS (medium) */,
                                    NiPSysData* particleData /* src: GUESS (medium) */, unsigned short particleIndex /* src: GUESS (medium) */, float* particlePos /* src: GUESS (medium) */) {
    SKD_FN(140fb5ff0);
    using namespace ni_math;
    const float kOnPlane = 0.001f;  // closer than this counts as on the plane
    const Point3 position = {particlePos[0], particlePos[1], particlePos[2]};
    const Point3& normal = this->plane.normal;
    const float distance = Dot(normal, position) - this->plane.constant;
    bool hit = false;

    if (distance < kOnPlane && distance > -kOnPlane) {
        if (IsInRectangle(*this, position)) {
            RecordHit(*this, position, startTime, collisionTime);
            return this;
        }
    } else {
        const float duration = *collisionTime - startTime;
        const Point3& velocity = particleData->particleInfo[particleIndex].velocity;
        const float approach = Dot(velocity * duration, normal);
        float endDistance = approach + distance;
        if (fabsf(endDistance) < kOnPlane) endDistance = 0.0f;

        if (endDistance * distance < 0.0f) {
            const float timeToPlane = -(duration * distance / approach);
            Point3 crossing = velocity * timeToPlane + position;
            // Rounding can leave the point just behind the plane. Then it moves back to the particle's side, by an amount that grows with its coordinates.
            if ((Dot(crossing, normal) - this->plane.constant) * distance < 0.0f) {
                const float largest = Max(Max(fabsf(crossing.x), fabsf(crossing.y)), fabsf(crossing.z));
                const Point3 nudge = normal * (g_NiPSysPlanarCollider_Resolve_float * largest);
                crossing = distance < 0.0f ? crossing - nudge : crossing + nudge;
            }
            if (IsInRectangle(*this, crossing)) {
                RecordHit(*this, crossing, timeToPlane + startTime, collisionTime);
                hit = true;
            }
        }
    }

    void* const laterCollider = NiPSysCollider_Resolve(this, startTime, collisionTime, particleData, particleIndex, particlePos);
    return laterCollider || !hit ? laterCollider : this;
}

// sub_140fb67c0  name: NiPSysPlanarCollider::Update  // src: FO4_PDB (NiPSysPlanarCollider::Update, Diaphora partial match (Local affinity, ratio 0.739), agrees with candidate rank 1)
// sub_140fb67c0 -- NiPSysPlanarCollider: bounce one particle off the plane (the planar sibling of the spherical
// collider's sub_140fba870). n = plane normal (+0x70), v = the particle's velocity (data->particleInfo (+0x90)[index],
// 0x20-byte records, velocity first), d = dot(n, v). When the particle was found ON the plane at this time (time equals
// the stored collision time +0x2c) and is not moving away from it faster than 0.001, only the normal component is
// removed (it slides); otherwise the velocity is reflected (v - 2 n d, stored in between as retail does) and scaled by
// the bounce factor (+0x10). The base class finishes (spawn / die on collide): tail call sub_140fc1f30, time passed on.
// Retail's two compares are `ucomiss; jnz` and `comiss; jnc`: an unordered time counts as equal, an unordered d as
// "below" -- kept by the negated comparisons below.
// From draft fk04, checked against the retail asm and by differential execution (our tools, 2026-11-16).
long long NiPSysPlanarCollider::Update(float time /* src: GUESS (medium) */, NiPSysData* particleData /* src: GUESS (medium) */, unsigned short index /* src: GUESS (high) */, int* stateOut /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* context /* src: GUESS (low) */) {
    SKD_FN(140fb67c0);
    float nx = this->plane.normal.x;  // src: GUESS (high)
    float ny = this->plane.normal.y;  // src: GUESS (high)
    float nz = this->plane.normal.z;  // src: GUESS (high)

    float* v = (float*)&((Struct_NiPSysData_particleInfo_el*)particleData->particleInfo)[(size_t)index];  // src: GUESS (medium)

    float dot = (ny * v[1] + v[0] * nx) + nz * v[2];  // src: GUESS (medium)
    float px = nx * dot;  // src: GUESS (medium)
    float py = ny * dot;  // src: GUESS (medium)
    float pz = nz * dot;  // src: GUESS (medium)

    float hitTime = this->collisionTime;  // src: GUESS (medium)
    // On-plane test: unordered time counts as equal, so the negated compares keep retail's branch.
    if (!(time < hitTime) && !(time > hitTime) && !(dot >= 0.001f)) {
        v[0] = v[0] - px;
        v[1] = v[1] - py;
        v[2] = v[2] - pz;
    } else {
        v[0] = v[0] - px;
        v[1] = v[1] - py;
        v[2] = v[2] - pz;

        v[0] = v[0] - px;
        v[1] = v[1] - py;
        v[2] = v[2] - pz;

        float scale = this->bounce;  // src: GUESS (medium)
        v[0] = v[0] * scale;
        v[1] = v[1] * scale;
        v[2] = v[2] * scale;
    }

    // Base class finishes the collision (spawn / die); args pass through unchanged.
    return NiPSysCollider_Update(this, time, particleData, index, stateOut, flags, context);
}

// sub_140fb68d0  name: NiPSysPlanarCollider::SetResolveConstants  // src: LE_MAP (?SetResolveConstants@NiPSysPlanarCollider@@UAEXXZ, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fb68d0 -- NiPSysPlanarCollider: refresh the cached plane. Runs when the cached plane (+0x70) is still the
// default one, or when the collider object's (+0x40) or the particle system's (+0x30 -> +0x20) world transform differs
// from the copies kept at +0xb0 / +0xe4 (sub_140ef5bc0 = NiTransform !=). The plane normal is X axis (+0x50) x Y axis
// (+0x5c), normalised; with a collider object the plane-space transform (+0x80 translate, +0x8c rotate) becomes
// inverse(system world) * object world (sub_1403059a0), the normal is rotated by it and the extents (+0x48 / +0x4c)
// are scaled; +0x68 / +0x6c keep (extent / 2)^2 and +0x70 the plane through +0x80 (sub_140ef74a0). Finally the next
// collider (+0x38) is refreshed (vfunc +0x138).
// From draft fk06; verified by differential execution against the retail code (our tools, 2026-11-16):
// six input configurations (object / no object, default / set plane, changed / unchanged transforms), 5,500 cases,
// 0 differences. (Draft au04 of the same function fails that test in every updating case.)
void NiPSysPlanarCollider::UpdatePlane() {
    SKD_FN(140fb68d0);
    NiPlane tmpPlane;
    NiPlane* p = (NiPlane*)NiPlane_ctor_f7470((char*)&tmpPlane, (char*)&NiPoint3_ZERO, 0.0f);

    bool samePlane =
        p->m_kNormal.x == this->plane.normal.x &&
        p->m_kNormal.y == this->plane.normal.y &&
        p->m_kNormal.z == this->plane.normal.z &&
        p->m_fConstant == this->plane.constant;

    bool needUpdate = samePlane;
    if (!samePlane) {
        NiAVObject* node = this->pkColliderObj;
        if (node) {
            if (NiTransform_IsDifferent((const float*)&this->lastColliderTransform, (const float*)&node->world)) {
                needUpdate = true;
            } else {
                NiPSysColliderManager* sub30 = this->manager;
                Struct_140fb68d0_node2* node2 = (Struct_140fb68d0_node2*)(*(char**)&sub30->target);
                if (NiTransform_IsDifferent((const float*)&this->lastPSysTransform, &node2->worldTransform)) {
                    needUpdate = true;
                }
            }
        }
    }

    if (needUpdate) {
        NiPoint3* planePosition = (NiPoint3*)&this->position;  // src: GUESS (confidence: medium) (read off the code: member none)
        planePosition->x = NiPoint3_ZERO;
        planePosition->y = g_HighProcessData_ctor_float;
        planePosition->z = g_HighProcessData_ctor_float_2;
        _mm_storeu_ps((float*)&this->rotation, _mm_loadu_ps((const float*)NiMatrix3_IDENTITY));
        _mm_storeu_ps(&this->rotation.entry[1][1], _mm_loadu_ps((const float*)g_Sun_Update_float));
        ((Struct_140fb68d0_this*)this)->rotationZZ = (g_Sun_Update_float_2);

        float v50_f = this->xAxis.x;
        float v54_f = this->xAxis.y;
        float v58_f = this->xAxis.z;
        float v5c_f = this->yAxis.x;
        float v60_f = this->yAxis.y;
        float v64_f = this->yAxis.z;

        float cx = (v54_f * v64_f) - (v58_f * v60_f);
        float cy = (v5c_f * v58_f) - (v50_f * v64_f);
        float cz = (v50_f * v60_f) - (v5c_f * v54_f);

        float lenSq = (cy * cy) + (cx * cx) + (cz * cz);
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

        NiPoint3 norm;
        if (len > 0.000001f) {
            float invLen = 1.0f / len;
            norm.x = cx * invLen;
            norm.y = cy * invLen;
            norm.z = cz * invLen;
        } else {
            *(uint64_t*)&norm.x = 0;
            norm.z = 0.0f;
        }

        Struct_140fb68d0_node* node = (Struct_140fb68d0_node*)this->pkColliderObj;
        float extX = this->width;
        float extY = this->height;

        if (node) {
            NiTransform nodeTrans = *(const NiTransform*)node->worldTransform;
            NiPSysColliderManager* sub30 = this->manager;
            Struct_140fb68d0_node* parent = (Struct_140fb68d0_node*)(*(char**)&sub30->target);

            NiTransform parentTrans = *(const NiTransform*)parent->worldTransform;
            float invScale = 1.0f / parentTrans.m_fScale;

            NiTransform invParent;
            invParent.m_Rotate[0] = parentTrans.m_Rotate[0];
            invParent.m_Rotate[1] = parentTrans.m_Rotate[3];
            invParent.m_Rotate[2] = parentTrans.m_Rotate[6];
            invParent.m_Rotate[3] = parentTrans.m_Rotate[1];
            invParent.m_Rotate[4] = parentTrans.m_Rotate[4];
            invParent.m_Rotate[5] = parentTrans.m_Rotate[7];
            invParent.m_Rotate[6] = parentTrans.m_Rotate[2];
            invParent.m_Rotate[7] = parentTrans.m_Rotate[5];
            invParent.m_Rotate[8] = parentTrans.m_Rotate[8];
            invParent.m_fScale = invScale;

            float negTx = -parentTrans.m_Translate.x;
            float negTy = -parentTrans.m_Translate.y;
            float negTz = -parentTrans.m_Translate.z;

            invParent.m_Translate.x =
                ((parentTrans.m_Rotate[3] * negTy) + (negTx * parentTrans.m_Rotate[0]) + (negTz * parentTrans.m_Rotate[6])) * invScale;
            invParent.m_Translate.y =
                ((parentTrans.m_Rotate[4] * negTy) + (negTx * parentTrans.m_Rotate[1]) + (negTz * parentTrans.m_Rotate[7])) * invScale;
            invParent.m_Translate.z =
                ((parentTrans.m_Rotate[5] * negTy) + (negTx * parentTrans.m_Rotate[2]) + (negTz * parentTrans.m_Rotate[8])) * invScale;

            NiTransform combined;
            NiTransform_times((float*)&invParent, (float*)&combined, (float*)&nodeTrans);

            planePosition->x = combined.m_Translate.x;
            planePosition->y = combined.m_Translate.y;
            planePosition->z = combined.m_Translate.z;
            _mm_storeu_ps((float*)&this->rotation, _mm_loadu_ps(&combined.m_Rotate[0]));
            _mm_storeu_ps(&this->rotation.entry[1][1], _mm_loadu_ps(&combined.m_Rotate[4]));
            this->rotation.entry[2][2] = combined.m_Rotate[8];

            float nx = norm.x;
            float ny = norm.y;
            float nz = norm.z;
            const float* rot = (const float*)&this->rotation;

            float rx = (ny * rot[1]) + (nx * rot[0]) + (nz * rot[2]);
            float ry = (ny * rot[4]) + (nx * rot[3]) + (nz * rot[5]);
            float rz = (ny * rot[7]) + (nx * rot[6]) + (nz * rot[8]);

            float rLenSq = (ry * ry) + (rx * rx) + (rz * rz);
            float rLen = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(rLenSq)));
            if (rLen > 0.000001f) {
                float invRLen = 1.0f / rLen;
                norm.x = rx * invRLen;
                norm.y = ry * invRLen;
                norm.z = rz * invRLen;
            } else {
                *(uint64_t*)&norm.x = 0;
                norm.z = 0.0f;
            }

            extX *= combined.m_fScale;
            extY *= combined.m_fScale;

            *(NiTransform*)&this->lastColliderTransform.rotate.entry[0] = nodeTrans;
            *(NiTransform*)&this->lastPSysTransform.rotate.entry[0] = parentTrans;
        }

        this->halfSqScaledWidth = (extX * extX) * 0.25f;
        this->halfSqScaledHeight = (extY * extY) * 0.25f;

        NiPlane* resPlane = NiPlane_ctor_f74a0(&tmpPlane, &norm, planePosition);
        *(NiPlane*)&this->plane.normal.x = *resPlane;
    }

    NiPSysPlanarCollider* sub38 = this->next;
    if (sub38) {
        sub38->SetResolveConstants();
    }
}

// sub_140fb6f90  name: NiPSysPlanarCollider::ProcessClone  // src: FO4_PDB (NiPSysPlanarCollider::ProcessClone, vttail_end sim 0.74)
unsigned long long NiPSysPlanarCollider::ProcessClone(char* table__p /* src: GUESS (low) */) {
    clib::BSTScatterTable* table = (clib::BSTScatterTable*)table__p;
    SKD_FN(140fb6f90);
    unsigned hash;  // src: GUESS (medium)
    Struct_140fb6f90_targetNode* targetNode = 0;  // src: GUESS (low)
    unsigned long long resolved;  // src: GUESS (low)
    this->NiPSysCollider::ProcessClone((char*)table);
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    unsigned long long* bucketArray = (unsigned long long*)table->entries;  // src: GUESS (medium)
    if (bucketArray) {
        unsigned long long bucketIdx = hash & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
        Struct_140fb6f90_bucket* bucket = &((Struct_140fb6f90_bucket*)bucketArray)[bucketIdx];  // src: GUESS (medium)
        if (bucket->next) {
            while (bucket->key != (unsigned long long)this) {
                bucket = (Struct_140fb6f90_bucket*)bucket->next;
                if ((unsigned long long*)bucket == (unsigned long long*)table->sentinel)
                    goto LABEL_7;
            }
            targetNode = (Struct_140fb6f90_targetNode*)bucket->clone;
        }
    }
LABEL_7:
    unsigned long long colliderKey = (unsigned long long)this->pkColliderObj;  // src: GUESS (medium)
    if (colliderKey) {
        BSCRC32_CRC_8Bytes(&hash, colliderKey);
        unsigned long long* buckets2 = (unsigned long long*)table->entries;  // src: GUESS (medium)
        Struct_140fb6f90_bucket* bucket2 = 0;  // src: GUESS (medium)
        if (buckets2) {
            unsigned long long bucketIdx2 = hash & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
            bucket2 = &((Struct_140fb6f90_bucket*)buckets2)[bucketIdx2];
        }
        if (bucket2 && bucket2->next) {
            while (bucket2->key != colliderKey) {
                bucket2 = (Struct_140fb6f90_bucket*)bucket2->next;
                if ((unsigned long long*)bucket2 == (unsigned long long*)table->sentinel)
                    goto LABEL_12;
            }
            resolved = bucket2->clone;
        } else {
        LABEL_12:
            resolved = (unsigned long long)this->pkColliderObj;
        }
        targetNode->resolved = resolved;
    }
    return resolved;  // src: GUESS (low)
}

// sub_140fb7200  name: NiPSysPlanarCollider::~NiPSysPlanarCollider  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysPlanarCollider, by order between named slots)
NiPSysPlanarCollider* NiPSysPlanarCollider::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140fb7200);
    NiPSysPlanarCollider* refPtr = this->next;  // src: GUESS (medium)
    if (refPtr && _InterlockedExchangeAdd((volatile long*)refPtr + 2, -1) == 1)
        refPtr->DeleteThis();
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&NiRefObject_ms_uiObjects);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x118);
    return this;  // src: GUESS (low)
}

// sub_140fb5a80  name: NiPSysPlanarCollider::CopyMembers  // src: FO4_PDB (NiPSysPlanarCollider::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned NiPSysPlanarCollider::CopyMembers_140fb5a80(unsigned* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb5a80);
    unsigned* src /* src: GUESS (medium) */ = (unsigned*)this;
    NiPSysCollider_CopyMembers(src, pkDest, kCloning);
    // Tail fields are copied as raw dwords, so no float/int conversion happens.
    pkDest[0x12] = src[0x12];
    pkDest[0x13] = src[0x13];
    pkDest[0x14] = src[0x14];
    pkDest[0x15] = src[0x15];
    pkDest[0x16] = src[0x16];
    pkDest[0x17] = src[0x17];
    pkDest[0x18] = src[0x18];
    unsigned copied = src[0x19];  // src: GUESS (low)
    pkDest[0x19] = copied;
    return copied;  // src: GUESS (low)
}

// sub_140fb5d60  name: NiPSysPlanarCollider::CreateObject  // src: FO4_PDB (NiPSysPlanarCollider::CreateObject, grow rv6 G3)
// sub_140fb5d60: TLS-tagged scope; once-init MM, alloc 0x118 bytes, init via sub_140fb5ea0 with float vectors.
// static
NiPSysPlanarCollider* NiPSysPlanarCollider::CreateObject() {
    SKD_FN(140fb5d60);
    TagScope g;  // src: GUESS (low) RAII guard that sets and restores the TLS tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysPlanarCollider* allocated = (NiPSysPlanarCollider*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x118, 0, 0);  // src: GUESS (medium) block from the 0x118-byte allocation
    if (allocated) {
        float dirVec[3];  // src: GUESS (low) float vector filled from DAT_1420ced58..60
        float posVec[3];  // src: GUESS (low) float vector filled from DAT_1420ced48..50
        dirVec[0] = NiPoint3_UNIT_Y;
        dirVec[1] = g_BSCubeMapCamera_SetFace_float_4;
        dirVec[2] = g_BSCubeMapCamera_SetFace_float_5;
        posVec[0] = g_BSCubeMapCamera_SetFace_float;
        posVec[1] = g_BSCubeMapCamera_SetFace_float_2;
        posVec[2] = g_BSCubeMapCamera_SetFace_float_3;
        allocated = allocated->Construct(kFloat_1_copy10, 0, 0, 0, 0, kFloat_1_copy10, kFloat_1_copy10, (int*)posVec, (int*)dirVec);  // xmm1 = [0x141b5be28] (src: GUESS (low))
    }
    return allocated;  // src: GUESS (low)
}
