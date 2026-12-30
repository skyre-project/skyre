// BGSWaterCollisionManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWaterCollisionManager.h
#include "types/BGSWaterCollisionManager.h"
#include "types/hkpShapeContainer.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/hkpCollidable.h"
#include "types/bhkNiCollisionObject.h"
#include "types/hkpMotion.h"
#include "types/NiRefObject.h"
#include "types/HavokCollidableRecord.h"
#include "types/hkReferencedObject.h"
#include "types/TESWaterSystem.h"
#include "types/bhkWorldObject.h"
#include "types/bhkRigidBody.h"
#include <windows.h>
#include "types/TES.h"
#include <intrin.h>
#include <math.h>
#include "types/NiBinaryStream.h"
#include "types/bhkEntity.h"
#include "types/NiStream.h"
#include <string.h>
#include <stdint.h>
#include "types/bhkConstraint.h"
#include "types/NiObject.h"
#include "types/BSStream.h"
#include "types/bhkSerializable.h"
#include "types/bhkRefObject.h"
#include "types/bhkWorld.h"
#include <xmmintrin.h>
#include "types/ahkpWorld.h"
#include "types/HavokError.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/BGSWaterCollisionManager__BGSWaterUpdateI.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
namespace {
// Struct_140524c10_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140524c10_owner_2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0xE0];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char linearVelocity[0x8];          // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
static_assert(sizeof(Struct_140524c10_owner_2) == 0x238, "Struct_140524c10_owner_2 layout");
}
namespace {
// Struct_141056a60_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141056a60_refObj_2 {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_141056a60_refObj_2) == 0x158, "Struct_141056a60_refObj_2 layout");
}
namespace {
// Struct_1410568d0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410568d0_ref {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x130];         // 20  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_1410568d0_ref) == 0x158, "Struct_1410568d0_ref layout");
}
namespace {
// Struct_141058280_dstParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058280_dstParent {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_141058280_dstParent) == 0x28, "Struct_141058280_dstParent layout");
}
namespace {
// Struct_141058280_srcParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058280_srcParent {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_141058280_srcParent) == 0x28, "Struct_141058280_srcParent layout");
}
namespace {
// Struct_141058b40_referenced: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058b40_referenced {
    unsigned char _pad_0[0x170];
    float unk170;  // 170
    unsigned char _pad_174[0xC];
    float unk180;  // 180
    unsigned char _pad_184[0xC];
    float unk190;  // 190
    unsigned char _pad_194[0xC];
    float unk1A0;  // 1A0
};
}
namespace {
static_assert(sizeof(Struct_141058b40_referenced) == 0x1A4, "Struct_141058b40_referenced layout");
}
namespace {
// Struct_141058f10_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058f10_refObj {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_141058f10_refObj) == 0x158, "Struct_141058f10_refObj layout");
}
namespace {
// Struct_141058fb0_referencedObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058fb0_referencedObject {
    unsigned char _pad_0[0x150];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_141058fb0_referencedObject) == 0x158, "Struct_141058fb0_referencedObject layout");
}
namespace {
// Struct_14105c530_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c530_subobj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_14105c530_subobj) == 0x18, "Struct_14105c530_subobj layout");
}
namespace {
// Struct_140524c10_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140524c10_owner {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
}
namespace {
static_assert(sizeof(Struct_140524c10_owner) == 0x30, "Struct_140524c10_owner layout");
}
namespace {
// Struct_1410568d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410568d0_this {
    unsigned char _pad_0[0x22];
    short unk22;  // 22
};
}
namespace {
static_assert(sizeof(Struct_1410568d0_this) == 0x24, "Struct_1410568d0_this layout");
}
namespace {
// Struct_141056a60_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141056a60_refObj {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
    unsigned char _pad_28[0x138];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
}
namespace {
static_assert(sizeof(Struct_141056a60_refObj) == 0x168, "Struct_141056a60_refObj layout");
}
namespace {
// Struct_1410575c0_B: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410575c0_B {
    unsigned char _pad_0[0x38];
    long long unk38;                    // 38
    unsigned char unk40[0x2];           // 40  src: SHAPE (embedded object: address only)
    unsigned short unk42;               // 42
    unsigned char _pad_44[0x6];
    unsigned short unk4A;  // 4A
    unsigned char _pad_4C[0x84];
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned char _pad_E8[0x8];
    unsigned int unkF0;                 // F0
    unsigned int unkF4;                 // F4
    unsigned short unkF8;               // F8
    unsigned char unkFA;                // FA
    unsigned char _pad_FB[0x1];
    unsigned int unkFC;                 // FC
    unsigned int unk100;                // 100
    unsigned char _pad_104[0x4];
};
}
namespace {
static_assert(sizeof(Struct_1410575c0_B) == 0x108, "Struct_1410575c0_B layout");
}
namespace {
// Struct_141058280_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058280_state {
    unsigned char _pad_0[0x68];
    float unk68;  // 68
};
}
namespace {
static_assert(sizeof(Struct_141058280_state) == 0x6C, "Struct_141058280_state layout");
}
namespace {
// Struct_141058280_dstNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058280_dstNode {
    unsigned char _pad_0[0x20];
    unsigned short unk20;  // 20
};
}
namespace {
static_assert(sizeof(Struct_141058280_dstNode) == 0x22, "Struct_141058280_dstNode layout");
}
namespace {
// Struct_1410583d0_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410583d0_body {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x148];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x7];
};
}
namespace {
static_assert(sizeof(Struct_1410583d0_body) == 0x168, "Struct_1410583d0_body layout");
}
namespace {
// Struct_141058610_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058610_this {
    unsigned char _pad_0[0x22];
    unsigned short unk22;  // 22
};
}
namespace {
static_assert(sizeof(Struct_141058610_this) == 0x24, "Struct_141058610_this layout");
}
namespace {
// Struct_141058b40_outTransform: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141058b40_outTransform {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x10];
    unsigned int unk28;  // 28
};
}
namespace {
static_assert(sizeof(Struct_141058b40_outTransform) == 0x2C, "Struct_141058b40_outTransform layout");
}
namespace {
// Struct_141056a60_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056a60_shape {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
}
namespace {
static_assert(sizeof(Struct_141056a60_shape) == 0x28, "Struct_141056a60_shape layout");
}
namespace {
// Struct_141058590_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141058590_target {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_141058590_target) == 0x40, "Struct_141058590_target layout");
}
namespace {
// Struct_1410589b0_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410589b0_helper {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}
namespace {
static_assert(sizeof(Struct_1410589b0_helper) == 0x438, "Struct_1410589b0_helper layout");
}
namespace {
// Struct_141058280_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141058280_target {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;  // 40
    unsigned char _pad_48[0xB4];
    char unkFC;  // FC
    unsigned char _pad_FD[0x3];
};
}
namespace {
static_assert(sizeof(Struct_141058280_target) == 0x100, "Struct_141058280_target layout");
}
namespace {
// Struct_1410568d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410568d0_record {
    int unk00;  // 00
    unsigned char _pad_4[0xCC];
    float unkD0;  // D0
    unsigned char _pad_D4[0x8];
    int unkDC;  // DC
    unsigned char _pad_E0[0x8];
    int unkE8;  // E8
    unsigned char _pad_EC[0x4];
    float unkF0;  // F0
    unsigned char _pad_F4[0x8];
    char unkFC;  // FC
    unsigned char _pad_FD[0x3];
};
}
namespace {
static_assert(sizeof(Struct_1410568d0_record) == 0x100, "Struct_1410568d0_record layout");
}
namespace {
// Struct_1410575c0_cinfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410575c0_cinfo {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x2C];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    long long unk38;                    // 38
    long long unk40;                    // 40
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x1];
    unsigned short unk4A;  // 4A
    unsigned char _pad_4C[0x84];
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0x4];
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned char _pad_E8[0x4];
    unsigned char unkEC[0x10];          // EC
    unsigned char unkFC;                // FC
    unsigned char unkFD;                // FD
    unsigned char unkFE;                // FE
    unsigned char unkFF;                // FF
    unsigned char unk100;               // 100
    unsigned char _pad_101[0x7];
};
}
namespace {
static_assert(sizeof(Struct_1410575c0_cinfo) == 0x108, "Struct_1410575c0_cinfo layout");
}
namespace {
// Struct_1410583d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410583d0_rec {
    unsigned char _pad_0[0x28];
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned char _pad_30[0x8];
    void* unk38;  // 38
};
}
namespace {
static_assert(sizeof(Struct_1410583d0_rec) == 0x40, "Struct_1410583d0_rec layout");
}
extern "C" void BGSWaterCollisionManager_PlaySplashEffects_249c0(float size, float* pos);
extern "C" void TaskQueueInterface_QueueAddRipple(void* self, float f, float* v);
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();
extern "C" void TaskQueueInterface_QueueWaterSplashEffects(void* self, float f, float* v);
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* self);
extern "C" float DAT_143204008;
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_1420a94b8;
extern "C" float DAT_1420a94d0;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1420a94a0;
extern "C" char DAT_1419ba670[];
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_143242650;
extern "C" TESWaterSystem* DAT_1421a05e8;
namespace {
// Struct_1405267c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405267c0_node {
    unsigned char _pad_0[0x8];
    int flags;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x1C];
    char* next;  // 28  src: GUESS (low) (field of BGSWaterCollisionManager__BGSWaterUpdateI)
};
static_assert(sizeof(Struct_1405267c0_node) == 0x30, "Struct_1405267c0_node layout");
}
extern "C" void* DAT_143203ff8;
namespace {
// Struct_140527270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140527270_self {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140527270_self) == 0x20, "Struct_140527270_self layout");
}
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_143204030;
extern "C" float DAT_14320400c;
extern "C" float DAT_143204010;
extern "C" float DAT_143204014;
extern "C" float DAT_143204018;
extern "C" float DAT_14320401c;
extern "C" float DAT_1420a93e0;
extern "C" float DAT_1417fde5c;

// sub_140524c10  name: BGSWaterCollisionManager::PlaySplashEffects  // src: FO4_PDB (?PlaySplashEffects@BGSWaterCollisionManager@@YAXUhknpBodyId@@PEAVhknpBSWorld@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void BGSWaterCollisionManager::PlaySplashEffects(bhkRigidBody* self, float threshold /* src: GUESS (low) */) {
    SKD_FN(140524c10);
    if (!self) return;
    if (g_BGSWaterCollisionManager_float <= 0.0f) {
        Struct_140524c10_owner* owner = (Struct_140524c10_owner*)self->referencedObject;  // src: GUESS (low)
        unsigned flags = 0;  // src: GUESS (low)
        if (owner && (char*)owner != (char*)0xFFFFFFFFFFFFFFE0ULL)
            flags = owner->flags;
        if (((unsigned char)flags & 0x7f) != 8) {
            float extraOffset = 0.0f;  // src: GUESS (low)
            if (owner) {
                extraOffset = bhkRigidBody_GetInverseMass((hkpMotion*)((Struct_140524c10_owner_2*)owner)->motion);
                owner = (Struct_140524c10_owner*)self->referencedObject;
            }
            const char* basePos = owner ? ((char*)((Struct_140524c10_owner_2*)owner)->linearVelocity) : kVec4_Zero_copy2;  // src: GUESS (low)
            __m128 vec = _mm_loadu_ps((const float*)basePos);  // src: GUESS (low)
            float vz = _mm_cvtss_f32(_mm_shuffle_ps(vec, vec, 0xAA)) * kFloat_69p99125;  // src: GUESS (medium)
            if (fabsf(vz) >= kFloat_0p001) {
                float rippleSize = fSplashSoundVelocityMult * fabsf(vz) + extraOffset;  // src: GUESS (low)
                if (vz > 0.0f)
                    rippleSize *= fSplashSoundOutMult;
                float buf[4];
                float* r = (float*)self->GetPosition(buf);
                // splitlocal_fix: retail stack record rsp+0x20..0x2c {v12 +0x0, v13 +0x8} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v12[0x0 + 0x10];
                using slf_v12_t0 = float[2];
                slf_v12_t0& scaledPos = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (low)
                static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
                using slf_v12_t1 = float;
                slf_v12_t1& scaledZ = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);  // src: GUESS (low)
                static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
                scaledPos[0] = r[0] * kFloat_69p99125;
                scaledPos[1] = r[1] * kFloat_69p99125;
                scaledZ = r[2] * kFloat_69p99125;
                float landHeight = threshold;  // src: GUESS (low)
                // GetLandHeight out-param; skip the timer reset when the land query succeeds above threshold
                if (g_tes->interiorCell != nullptr ||
                    !g_tes->GetLandHeight(scaledPos, (unsigned*)&landHeight) || landHeight <= threshold) {
                    scaledZ = threshold;
                    // TaskQueueInterface::ShouldUseTaskQueue selects the queued or direct path
                    if (TaskQueueInterface_ShouldUseTaskQueue())
                        TaskQueueInterface_QueueWaterSplashEffects(TaskQueueInterface_pInstance, rippleSize, scaledPos);
                    else
                        BGSWaterCollisionManager_PlaySplashEffects_249c0(rippleSize, scaledPos);
                    if (TaskQueueInterface_ShouldUseTaskQueue())
                        TaskQueueInterface_QueueAddRipple(TaskQueueInterface_pInstance, kFloat_0p01_copy3, scaledPos);
                    else
                        TESWaterSystem_pInstance->AddRipple((clib::NiPoint2*)scaledPos, kFloat_0p01_copy3);
                    g_BGSWaterCollisionManager_float = fSplashSoundTimer;
                }
            }
        }
    }
}

// sub_1405267c0  name: BGSWaterCollisionManager::SetAllEnabled  // src: FO4_PDB (?SetAllEnabled@BGSWaterCollisionManager@@YAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 8.7)
// Walk global node list (DAT_143203ff8, next at +0x28): set/clear flag bit 0 at +8, call vfunc+0x28 when a1 == 0.
// static
void BGSWaterCollisionManager::SetAllEnabled(char enable /* src: GUESS (medium) */) {
    SKD_FN(1405267c0);
    for (Struct_1405267c0_node* node = (Struct_1405267c0_node*)BGSWaterCollisionManager_BGSWaterUpdateI_pHead; node; node = (Struct_1405267c0_node*)node->next) {  // src: GUESS (medium)
        int flags = node->flags;  // src: GUESS (medium)
        if (enable) {
            node->flags = flags & 0xFFFFFFFE;
        } else {
            node->flags = flags | 1;
            ((BGSWaterCollisionManager__BGSWaterUpdateI*)node)->ResetPendingWaterUpdates();
        }
    }
}

// sub_140527270  name: BGSWaterCollisionManager::FindByBodyId  // src: FO4_PDB (?FindByBodyId@BGSWaterCollisionManager@@YA_NPEBVRefInWater@1@UhknpBodyId@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 2.8 above the next one)
// sub_140527270: true if any 16-byte element of the array (inline at +8 when the sign bit of the dword at +0 is set,
// else pointed to by +8; count at +0x18) has first qword == a2
// static
bool BGSWaterCollisionManager::FindByBodyId(void* self__p, uint64_t key /* src: GUESS (medium) */) {
    SKD_FN(140527270);
    Struct_140527270_self* self /* src: GUESS (medium) */ = (Struct_140527270_self*)self__p;
    unsigned count = self->count;  // src: GUESS (medium) element count at +0x18
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (high) sentinel for "not found"
    unsigned i = 0;  // src: GUESS (high) loop index
    while (i < count) {
        if (found != 0xFFFFFFFFu) break;
        char* base = (self->capacityFlags < 0) ? (char*)&self->entries : (char*)self->entries;  // src: GUESS (medium) inline vs. heap storage
        found = i;
        u64 off = 2ull * i++;  // src: GUESS (low) index*2, scaled by 8 below to a 16-byte element stride
        if (((uint64_t*)base)[off] != key) found = 0xFFFFFFFFu;
    }
    return found != 0xFFFFFFFFu;
}

// sub_1405250f0  name: BGSWaterCollisionManager::Update  // src: GUESS (confidence: medium) (per-frame deltaTime update of global float block from a reference's position, then two object-list w)
// sub_1405250f0: updates global float block from DAT_143230778 and walks the object list (vcalls +0x10/+0x28, then +0x10/+0x20).
// static
long long BGSWaterCollisionManager::Update(float deltaTime /* src: GUESS (low) */) {
    SKD_FN(1405250f0);
    float scale = kFloat_0p0142875;  // src: GUESS (medium) global scale factor
    PlayerCharacter* ref = g_pPlayer;  // src: GUESS (medium) global reference object
    long long ret = (long long)ref;  // src: GUESS (low) return value, defaults to ref
    ++g_BGSWaterCollisionManager_Update_count;
    BGSWaterCollisionManager__BGSWaterUpdateI* node = (BGSWaterCollisionManager__BGSWaterUpdateI*)BGSWaterCollisionManager_BGSWaterUpdateI_pHead;  // src: GUESS (low) head of object list [retyped node -> BGSWaterCollisionManager__BGSWaterUpdateI: GUESS (confidence: medium), read off the code]
    g_BGSWaterCollisionManager_Update_float_2 = ref->data.location.x * scale;
    g_BGSWaterCollisionManager_Update_float_3 = ref->data.location.y * scale;
    g_BGSWaterCollisionManager_Update_float_5 = 0.0f;
    g_BGSWaterCollisionManager_float = g_BGSWaterCollisionManager_float - deltaTime;
    g_BGSWaterCollisionManager_Update_float_4 = ref->data.location.z * scale;
    g_BGSWaterCollisionManager_Update_float = (fSubmergedLODDistance * fSubmergedLODDistance) * scale;
    if (node) {
        do {
            if (((char (*)(void*))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)node)->IsEnabled)(node))
                ret = ((long long (*)(void*))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)node)->ResetPendingWaterUpdates)(node);
            node = (BGSWaterCollisionManager__BGSWaterUpdateI*)*(char**)&node->next;
        } while (node);
        BGSWaterCollisionManager__BGSWaterUpdateI* node2 = (BGSWaterCollisionManager__BGSWaterUpdateI*)BGSWaterCollisionManager_BGSWaterUpdateI_pHead;  // src: GUESS (low) second walk over the same list [retyped node2 -> BGSWaterCollisionManager__BGSWaterUpdateI: GUESS (confidence: medium), read off the code]
        if (node2) {
            do {
                if (((char (*)(void*))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)node2)->IsEnabled)(node2))
                    ret = ((long long (*)(void*, float))(*(const BGSWaterCollisionManager__BGSWaterUpdateI_vtbl**)node2)->Update)(node2, deltaTime);
                node2 = (BGSWaterCollisionManager__BGSWaterUpdateI*)node2->next;
            } while (node2);
        }
    }
    return ret;  // src: GUESS (low)
}
