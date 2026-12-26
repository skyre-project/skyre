// CombatThreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatThreat.h
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include "types/Struct_140863620.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatThreat.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <string.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140863620_unk40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140863620_unk40 {
    unsigned char _pad_0[0x8C];
    unsigned int unk8C;  // 8C
    unsigned char _pad_90[0x58];
    float unkE8;  // E8
};
}

namespace {
// Struct_140863620_owner: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140863620_owner {
    unsigned char _pad_0[0x1A];
    signed char unk1A;  // 1A
    unsigned char _pad_1B[0x25];
    char* unk40;  // 40
    unsigned char _pad_48[0xE0];
    unsigned int unk128;  // 128
    unsigned char _pad_12C[0xB8];
    unsigned int unk1E4;  // 1E4
};
static_assert(sizeof(Struct_140863620_owner) == 0x1E8, "Struct_140863620_owner layout");
}

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatThreat;
struct TESObjectREFR;

namespace {
// Struct_1408638a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408638a0_this {
    unsigned char _pad_0[0x3C];
    unsigned char unk3C[0x4];  // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408638a0_this) == 0x40, "Struct_1408638a0_this layout");
}
extern "C" float DAT_14324430c;
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR*, void*);  // 1402f60c0
extern "C" void CombatThreat_UpdateThreatDirection(CombatThreat*, void*);  // 140863f50
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int a4, int z);  // 140639f00
extern "C" long long BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* s, long long v, int z);  // 140639a80
extern "C" long long BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* s, int* p, int z);  // 14017ad80
extern "C" void AITimeStamp_SaveGame(void* p, BGSSaveGameBuffer* s);  // 140736f90
extern "C" void AITimeStamp_LoadGame(void* p, BGSLoadGameBuffer* s);  // 140736ff0
extern "C" void NiRefObject_dtor_54f30(NiRefObject* p);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_140863860: seed a local buffer with 0xFF, call sub_140863ac0 to fill it; if it succeeds, return sub_140565570(buf, a2), else 0.
namespace {
// Struct_140863860_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140863860_ctx {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
    float unk38;                        // 38
    float unk3C;                        // 3C
    unsigned char _pad_40[0x18];
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140863860_ctx) == 0x68, "Struct_140863860_ctx layout");
}
extern "C" long long DispatchShapePairTest(void* p, void* q);
extern "C" bool CombatThreat_CreateCollisionShape(void* a1, float a2, void* out);
// Opaque_140863ac0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140863ac0_out;
namespace {
// Struct_140863ac0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140863ac0_self {
    unsigned char _pad_0[0x18];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
    float unk38;                        // 38
    float unk3C;                        // 3C
    unsigned char _pad_40[0x18];
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140863ac0_self) == 0x68, "Struct_140863ac0_self layout");
}
extern "C" float MakeSegment_PointAndDelta(char* a, char* b, char* c);
extern "C" void NiMatrix3_FromEulerAnglesZYX(unsigned int* param_1, float param_2, float param_3, float param_4);
extern "C" float crt_sinf(float a0);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" float DAT_1419563d0;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" unsigned int DAT_1432049a0;
extern "C" unsigned int DAT_1432049a4;
extern "C" unsigned int DAT_1432049a8;
extern "C" unsigned int DAT_1432049ac;
extern "C" unsigned int DAT_1432049b0;
extern "C" unsigned int DAT_1432049b4;
namespace {

struct Vec3 {
    float x, y, z;
};

struct Mat3x3 {
    float m[9];
};

struct TempBlock {
    unsigned int tag;
    float f[7];  // sub_1405654d0 writes 7 floats (pos, dir, squared length)
    float r0;
    float r1;
};

struct Out56 {
    unsigned int tag0;
    unsigned int tag1;
    float f[12];
};

struct Out52 {
    unsigned int tag0;
    unsigned int tag1;
    float f[11];
};

struct Out40 {
    unsigned int tag;
    float f[9];
};

struct Out36 {
    unsigned int tag;
    float f[8];
};

struct Out36Alt {
    unsigned int tag0;
    unsigned int tag1;
    float p0;
    float p1;
    float p2;
    float r;
    float vx;
    float vy;
    float vz;
};

}
namespace {
// Struct_140863560_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140863560_src {
    void* unk00;  // 00
    unsigned char _pad_8[0xC];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x30];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_140863560_src) == 0x60, "Struct_140863560_src layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141955f18[];
extern "C" volatile long DAT_14331c620;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140863620  name: CombatThreat::InitFromReference  // src: GUESS (confidence: medium) (fills a threat record from a source reference's id, handle, position, rotation, and timestamp; calle)
// sub_140863620 -- fill a record from a source reference `src`: id (+0x10 <- src+0x14), handle (+0x14 <- sub_1402f60c0),
// position (+0x18..0x20 <- src+0x54..0x5c), rotation (+0x24..0x2c <- src+0x48..0x50), the two params (+0x30,+0x34), a
// timestamp (+0x40 = DAT_14324430c + c), then sub_140863f50(rec, src); if src exposes an owner (vfunc[0x478/8]) copy
// its id (+0x44) and, depending on owner->vfunc[0x520/8](), either its handle fields (+0x38,+0x3c) or, for a type-0x44
// owner, a heading in radians derived from owner->+0x40->+0xe8.
void CombatThreat::InitFromReference(Struct_140863620* src, float paramA /* src: GUESS (low) */, float paramB /* src: GUESS (low) */, float timeOffset /* src: GUESS (medium) */) {
    SKD_FN(140863620);
    this->threatID = src->unk14;
    char scratch[16];  // src: GUESS (low) out-buffer for the handle lookup
    unsigned* handle = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)src, scratch);  // src: GUESS (medium) handle pointer returned by lookup
    this->threatRefHandle = *handle;
    this->threatLocationX = src->unk54;
    this->threatLocationY = src->unk58;
    this->threatLocationZ = src->unk5C;
    this->threatAngleX = src->unk48;
    this->threatAngleY = src->unk4C;
    this->threatAngleZ = src->unk50;
    this->coneLengthAndAngle = 0;
    this->radius = paramA;
    *(float*)&this->damage[0] = paramB;
    *(float*)&this->endTimeStamp[0] = AITimer_fTimer + timeOffset;
    CombatThreat_UpdateThreatDirection(this, src);
    Struct_140863620_owner* owner = (Struct_140863620_owner*)(char*)((TESObjectREFR*)src)->AsProjectile();  // src: GUESS (medium) owner exposed by src
    if (owner != 0) {
        this->ownerHandle = *(unsigned*)&owner->unk128;
        if (((Projectile*)owner)->IsFlameProjectile() != 0) {
            *(unsigned*)&this->coneLengthAndAngle = ((Struct_140863620_unk40*)(*(char**)&owner->unk40))->unk8C;
            ((unsigned*)&this->coneLengthAndAngle)[1] = *(unsigned*)&owner->unk1E4;
        } else if (*(char*)&owner->unk1A == 0x44) {
            ((float*)&this->coneLengthAndAngle)[1] = ((Struct_140863620_unk40*)(*(char**)&owner->unk40))->unkE8 * 0.017453292f;
        }
    }
}

// sub_1408638a0  name: CombatThreat::SaveGame  // src: LE_MAP (?SaveGame@CombatThreat@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatThreat)
// sub_1408638a0: serializes a sequence of fields from a1 into the stream a2 via engine helpers.
long long CombatThreat::Save(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408638a0);
    int value;  // src: GUESS (low)
    BGSSaveGameBuffer_SaveFormID_39a80(apSaveGameBuffer, this->threatID, 0);
    value = this->threatRefHandle;
    BGSSaveGameBuffer_WriteRefHandle(apSaveGameBuffer, &value, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->radius, 4u, 4u, 0);
    AITimeStamp_SaveGame(&this->endTimeStamp[0], apSaveGameBuffer);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->damage[0], 4u, 4u, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->threatLocationX, 0xCu, 4u, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->threatAngleX, 0xCu, 4u, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->coneLengthAndAngle, 4u, 4u, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, ((Struct_1408638a0_this*)this)->unk3C, 4u, 4u, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->cachedLinearVelocityX, 0xCu, 4u, 0);
    value = this->ownerHandle;
    return BGSSaveGameBuffer_WriteRefHandle(apSaveGameBuffer, &value, 0);
}

// sub_1408639d0  name: CombatThreat::LoadGame  // src: LE_MAP (?LoadGame@CombatThreat@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatThreat)
// sub_1408639d0: serialize a sequence of fields of a1 into stream a2 (tail-calls sub_14017a940 for last field)
void CombatThreat::Load(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408639d0);
    apLoadGameBuffer->ReadTag3((int*)&this->threatID);
    apLoadGameBuffer->LoadFormID_14017a940((unsigned*)&this->threatRefHandle);
    apLoadGameBuffer->LoadDataEndian(&this->radius, 4u);
    AITimeStamp_LoadGame(&this->endTimeStamp[0], apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&this->damage[0], 4u);
    apLoadGameBuffer->LoadDataEndian(&this->threatLocationX, 0xCu);
    apLoadGameBuffer->LoadDataEndian(&this->threatAngleX, 0xCu);
    apLoadGameBuffer->LoadDataEndian(&this->coneLengthAndAngle, 4u);
    apLoadGameBuffer->LoadDataEndian(((Struct_1408638a0_this*)this)->unk3C, 4u);
    apLoadGameBuffer->LoadDataEndian(&this->cachedLinearVelocityX, 0xCu);
    apLoadGameBuffer->LoadFormID_14017a940((unsigned*)&this->ownerHandle);
}

// sub_140865230  name: CombatThreat::~CombatThreat  // src: GUESS (confidence: high) (scalar deleting dtor pattern; calls base dtor, conditionally frees 0x68-byte object)
// sub_140865230: scalar deleting destructor for a 0x68-byte object (dtor, then sized free if flag bit 0 set); returns this.
CombatThreat* CombatThreat::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140865230);
    NiRefObject_dtor_54f30(this);
    if (flags & 1)  // bit 0: free the storage after destruction
        operator_delete_sized(this, 0x68);
    return this;
}

// sub_140863860  name: CombatThreat::CheckCollision  // src: LE_MAP (?CheckCollision@CombatThreat@@QBE_NABVShape@CombatMathUtilities@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140863860: seed a local buffer with 0xFF, call sub_140863ac0 to fill it; if it succeeds, return sub_140565570(buf, a2), else 0.
char CombatThreat::CheckCollision(unsigned int* key /* src: GUESS (low) */, float threshold /* src: GUESS (low) */) {
    SKD_FN(140863860);
    Struct_140863860_ctx* ctx /* src: GUESS (low) */ = (Struct_140863860_ctx*)this;
    unsigned int buf[18];  // src: GUESS (medium) scratch buffer, filled by sub_140863ac0
    *(unsigned char*)buf = 0xFF;
    if (CombatThreat_CreateCollisionShape(ctx, threshold, buf))
        return DispatchShapePairTest(buf, key);
    return 0;
}

// sub_140863ac0  name: CombatThreat::CreateCollisionShape  // src: LE_MAP (?CreateCollisionShape@CombatThreat@@IBE_NMAAVGenericShape@CombatMathUtilities@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140863ac0: builds a shape/emitter descriptor into `out` based on angle/radius parameters.
bool CombatThreat::CreateCollisionShape(float scale, void* out__p) {
    SKD_FN(140863ac0);
    Struct_140863ac0_self* self = (Struct_140863ac0_self*)this;
    Opaque_140863ac0_out* out = (Opaque_140863ac0_out*)out__p;
    float vx = scale * self->unk58;
    float vz = scale * self->unk60;
    float vy = scale * self->unk5C;
    float angle = self->unk3C;

    Vec3 scaledVel;
    scaledVel.x = vx;
    scaledVel.y = vy;
    scaledVel.z = vz;

    if (angle > 0.0f) {
        if (self->unk38 > 0.0f) {
            Mat3x3 mat;
            NiMatrix3_FromEulerAnglesZYX(
                (unsigned int*)&mat,
                self->unk2C,
                self->unk28,
                self->unk24);

            float g0 = NiPoint3_UNIT_Y;
            float r38 = self->unk38;
            float g1 = g_BSCubeMapCamera_SetFace_float_4;
            float g2 = g_BSCubeMapCamera_SetFace_float_5;
            float r30 = self->unk30;

            float s1 = g1 * r38;
            float s0 = g0 * r38;
            float s2 = g2 * r38;

            Vec3 rotVec;
            rotVec.x = (s1 * mat.m[1] + s0 * mat.m[0]) + s2 * mat.m[2];
            rotVec.y = (s1 * mat.m[4] + s0 * mat.m[3]) + s2 * mat.m[5];
            rotVec.z = (s1 * mat.m[7] + s0 * mat.m[6]) + s2 * mat.m[8];

            float curAngle = self->unk3C;
            if (curAngle > kFloat_0p1745329) {
                float s = crt_sinf(curAngle);
                TempBlock tmp;
                tmp.tag = g_InitCollisionPairDispatchTable_index_4;
                memset(tmp.f, 0, 6 * sizeof(float));
                float r1 = s * r38 + r30;
                MakeSegment_PointAndDelta((char*)tmp.f, (char*)&self->unk18, (char*)&rotVec);
                tmp.r0 = r30;
                tmp.r1 = r1;

                Out56 dst;
                dst.tag0 = g_InitCollisionPairDispatchTable_index_5;
                dst.tag1 = tmp.tag;
                dst.f[0] = tmp.f[0];
                dst.f[1] = tmp.f[1];
                dst.f[2] = tmp.f[2];
                dst.f[3] = tmp.f[3];
                dst.f[4] = tmp.f[4];
                dst.f[5] = tmp.f[5];
                dst.f[6] = tmp.f[6];
                dst.f[7] = r30;
                dst.f[8] = r1;
                dst.f[9] = scaledVel.x;
                dst.f[10] = scaledVel.y;
                dst.f[11] = scaledVel.z;

                if (out) {
                    memcpy(out, &dst, sizeof(dst));
                    return true;
                }
            } else {
                TempBlock tmp;
                tmp.tag = g_InitCollisionPairDispatchTable_index_2;
                memset(tmp.f, 0, 6 * sizeof(float));
                MakeSegment_PointAndDelta((char*)tmp.f, (char*)&self->unk18, (char*)&rotVec);
                tmp.r0 = r30;

                Out52 dst;
                dst.tag0 = g_InitCollisionPairDispatchTable_index_6;
                dst.tag1 = tmp.tag;
                dst.f[0] = tmp.f[0];
                dst.f[1] = tmp.f[1];
                dst.f[2] = tmp.f[2];
                dst.f[3] = tmp.f[3];
                dst.f[4] = tmp.f[4];
                dst.f[5] = tmp.f[5];
                dst.f[6] = tmp.f[6];
                dst.f[7] = r30;
                dst.f[8] = scaledVel.x;
                dst.f[9] = scaledVel.y;
                dst.f[10] = scaledVel.z;

                if (out) {
                    memcpy(out, &dst, sizeof(dst));
                    return true;
                }
            }
        } else {
            float r30 = self->unk30;
            if (angle > kFloat_0p1745329) {
                Out40 dst;
                memset(&dst.f[0], 0, 6 * sizeof(float));
                dst.tag = g_InitCollisionPairDispatchTable_index_4;
                MakeSegment_PointAndDelta((char*)&dst.f[0], (char*)&self->unk18, (char*)&scaledVel);
                dst.f[7] = r30;
                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((vx * vx + vy * vy) + vz * vz)));
                float s = crt_sinf(angle);
                dst.f[8] = len * s + r30;
                if (out) {
                    memcpy(out, &dst, sizeof(dst));
                    return true;
                }
            } else {
                Out36 dst;
                memset(&dst.f[0], 0, 6 * sizeof(float));
                dst.tag = g_InitCollisionPairDispatchTable_index_2;
                MakeSegment_PointAndDelta((char*)&dst.f[0], (char*)&self->unk18, (char*)&scaledVel);
                dst.f[7] = r30;
                if (out) {
                    memcpy(out, &dst, sizeof(dst));
                    return true;
                }
            }
        }
    } else {
        Out36Alt dst;
        dst.p0 = self->unk18;
        dst.p1 = self->unk1C;
        dst.tag0 = g_InitCollisionPairDispatchTable_index_3;
        dst.p2 = self->unk20;
        dst.r = self->unk30;
        dst.vx = vx;
        dst.vy = vy;
        dst.vz = vz;
        dst.tag1 = g_InitCollisionPairDispatchTable_index;
        if (out) {
            memcpy(out, &dst, sizeof(dst));
            return true;
        }
    }

    // Fallthrough when `out` is null: CRT sets errno = EINVAL and reports invalid parameter.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return true;
}

// sub_140863560  name: CombatThreat::CombatThreat  // src: GUESS (confidence: high) (sets vtables, zeroes fields, sentinel -FLT_MAX init, forwards to sub_140863620 base init)
// sub_140863560: CombatThreat ctor (NiRefObject base), forwards to sub_140863620 then sets defaults.
CombatThreat* CombatThreat::Construct_140863560(void* src__p, float a, float b, float c) {
    SKD_FN(140863560);
    Struct_140863560_src* src /* src: GUESS (medium) */ = (Struct_140863560_src*)src__p;  // src: GUESS (confidence: medium) (read off the code: this -> CombatThreat)
    *(void**)this = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)this = CombatThreat_vftable;
    *(uint64_t*)&this->threatRefHandle = 0;
    *(uint64_t*)&this->threatLocationY = 0;
    *(uint64_t*)&this->threatAngleX = 0;
    this->threatAngleZ = 0;
    *(uint32_t*)&this->endTimeStamp = 0xff7fffffu;
    this->ownerHandle = 0;
    *(uint64_t*)&this->cachedLinearVelocityX = 0;
    this->cachedLinearVelocityZ = 0;
    this->cachedLinearVelocityTimer = 0xff7fffffu;
    this->InitFromReference((Struct_140863620*)src, a, b, c);
    this->cachedNode = nullptr;
    this->cachedRigidBody = nullptr;
    this->cachedLinearVelocityX = NiPoint3_ZERO;
    this->cachedLinearVelocityY = g_HighProcessData_ctor_float;
    *(float*)&this->cachedLinearVelocityZ = g_HighProcessData_ctor_float_2;
    this->cachedLinearVelocityTimer = 0xff7fffffu;
    return this;
}
