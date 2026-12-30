// GrenadeProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GrenadeProjectile.h
#include "types/NiRefObject.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/Struct_1407dfe20.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_1407eb550.h"
#include "types/MemoryManager.h"
#include "types/GrenadeProjectile.h"
#include <windows.h>
#include "types/MagicCaster.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BSFadeNode.h"
#include "types/bhkCollisionFilter.h"
#include <stdint.h>
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/bhkWorld.h"
#include "types/Projectile.h"

namespace {
// Struct_1407eb550_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407eb550_first {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407eb550_first) == 0x18, "Struct_1407eb550_first layout");
}

namespace {
// Struct_1407ebb80_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ebb80_refObj {
    unsigned char _pad_0[0x54];
    float position;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ebb80_refObj) == 0x58, "Struct_1407ebb80_refObj layout");
}

namespace {
// Struct_1407eb640_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407eb640_base {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x20];
    float unkA4;  // A4
};
static_assert(sizeof(Struct_1407eb640_base) == 0xA8, "Struct_1407eb640_base layout");
}

namespace {
// Struct_1407eba00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407eba00_this {
    unsigned char _pad_0[0x30];
    void* grenadeProjectileVtbl;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407eba00_this) == 0x38, "Struct_1407eba00_this layout");
}

namespace {
// Struct_1407ebb80_motionData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ebb80_motionData {
    unsigned char _pad_0[0xF0];
    float speed;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ebb80_motionData) == 0xF4, "Struct_1407ebb80_motionData layout");
}

namespace {
// Struct_1407ecca0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ecca0_state {
    unsigned char _pad_0[0x80];
    unsigned int flags;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ecca0_state) == 0x84, "Struct_1407ecca0_state layout");
}

namespace {
// Struct_1407eb550_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407eb550_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* grenadeProjectileVtbl;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1407eb550_self) == 0x40, "Struct_1407eb550_self layout");
}

// Opaque_1407ebd40_spinLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ebd40_spinLock;
extern "C" void Projectile_ctor_f8850(char* self);  // 1407f8850
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" char DAT_14193fb90[];
extern "C" char DAT_1419401a8[];
extern "C" char DAT_1419401c0[];
extern "C" char DAT_1419401d8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void MagicCaster_GetDefaultProjectileOrigin(void** self, unsigned* out, char* apCasterREFR);  // 1405cdea0
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" char vtbl_14193fb90[], vtbl_1419401a8[], vtbl_1419401c0[], vtbl_1419401d8[];
extern "C" char DAT_14331c458[], DAT_14331c45c[], DAT_14331c460[];
extern "C" __m128 DAT_1417ed6c0;
extern "C" char DAT_141b5bdb0[];
extern "C" char DAT_141b5be28[];
extern "C" float DAT_1418e0cd0;
extern "C" char DAT_1420ced68[], DAT_1420ced6c[], DAT_1420ced70[];
extern "C" char DAT_1417e2820[];
extern "C" char DAT_141b5be64[];
extern "C" char DAT_14181ab90[];
// -pi/2
namespace {
inline float Abs(float v) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(v), _mm_load_ss((float*)&kMask_AllA)));
}
}
extern "C" void BGSDecalGroup_RemoveAllDecals(unsigned char* p);  // 1402015f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* Projectile_dtor_f8e30(void* self);  // 1407f8e30
extern "C" void TESObjectREFR_SetLightNodesOn(void* self /* src: GUESS (medium) */, void* target /* src: GUESS (low) */, bool flagClear /* src: GUESS (medium) */);  // 1402e7640
namespace {
struct Obj {
    void** vtbl;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool TESDataHandler_IsFormIDCreated(char* a, char* b);  // 1401c3680
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" void* MagicCaster_FindTargets_cbd40(long long self, TESObjectREFR* a2, void* projectile);  // 1405cbd40
extern "C" void Projectile_UpdateInInventory(char* self);  // 1407fadf0
extern "C" bool bhkWorld_SetCollisionGroup(BSFadeNode* obj, int id, unsigned char flag, char force);  // 14104cb00
extern "C" float DAT_1417ed698;
extern "C" float DAT_1420a6068;
extern "C" float DAT_1420a6050;
extern "C" char* DAT_14219ded8;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" bool Projectile_TurnOff(void* self, Actor* owner, char noDeactivateSound);  // 1407fc340
extern "C" long long BGSDecalGroup_SaveDecalGroup(void* p, BGSSaveGameBuffer* v);  // 140201670
extern "C" long long BGSDecalGroup_Load(void* self, long long buffer);  // 140201780
extern "C" void BGSDecalGroup_FlushPendingDecals(void* p);  // 140201a10
extern "C" unsigned int GrenadeProjectile_Track(void* p);  // 1407ec8e0
struct NiObject;
struct Projectile;
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* a /* src: GUESS (low) */, void* p /* src: GUESS (medium) */, bool /* src: GUESS (low) */);  // 140404e40
extern "C" char Projectile_AddInitialVelocity(Projectile* a /* src: GUESS (low) */);  // 140801510

// sub_1407eb550  name: GrenadeProjectile::GrenadeProjectile  // src: LE_MAP (??0GrenadeProjectile@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs GrenadeProjectile: base ctor, vtable slots, flags, and a 0x38-byte pooled sub-object pair.
GrenadeProjectile* GrenadeProjectile::Construct_1407eb550() {
    SKD_FN(1407eb550);
    Struct_1407eb550_self* self /* src: GUESS (high) */ = (Struct_1407eb550_self*)this;
    Projectile_ctor_f8850((char*)self);
    self->vtbl = GrenadeProjectile_vftable;
    self->grenadeProjectileVtbl = GrenadeProjectile_vftable_BSHandleRefObject;
    self->unk30 = GrenadeProjectile_vftable_BSTEventSink;
    self->unk38 = GrenadeProjectile_vftable_IAnimationGraphManagerHolder;
    ((GrenadeProjectile*)self)->collisionGroupReset = false;
    ((GrenadeProjectile*)self)->formType = 0x41;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1407eb550* pooled = (Struct_1407eb550*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    char* result;  // src: GUESS (medium)
    if (pooled) {
        pooled->unk00 = 0x101;
        Struct_1407eb550_first* first = (Struct_1407eb550_first*)&pooled->unk08;  // src: GUESS (low)
        BSTArrayHeapAllocator_ctor((char*)first);
        BSTArrayBase_ctor((char*)&first->arraySize);
        first = (Struct_1407eb550_first*)&pooled->pendingDecals;
        BSTArrayHeapAllocator_ctor((char*)first);
        BSTArrayBase_ctor((char*)&first->arraySize);
        result = (char*)pooled;
    } else {
        result = 0;
    }
    *(char**)&this->decalGroup = result;
    return (GrenadeProjectile*)self;
}

// sub_1407eb640  name: GrenadeProjectile::GrenadeProjectile  // src: EXE (RTTI: stores the four GrenadeProjectile vftables vtbl_14193fb90 / 1419401a8 / 1419401c0 / 1419401d8 after the Projectile base ctor sub_1407f8a50)
// Form type 0x41. For a projectile base (+0x40) with flag 4 and a positive +0xa4 it orients the grenade to the
// launch direction (launchData+0x14): a basis built from the direction and either a fixed axis or, for a steep
// direction, the offset from the caster's position, converted to Euler angles and set with sub_1402f0c30.
// Then allocates the 0x38-byte collision-data block at +0x1e0. The unwind path (base dtor, block members;
// retail has 5 EH states) is not reproduced.
GrenadeProjectile* GrenadeProjectile::Construct_1407eb640(Struct_1407dfe20* launch /* src: GUESS (high) */) {
    SKD_FN(1407eb640);
    GrenadeProjectile* self = this;
    self->Construct_1407f8a50((char*)launch);
    (*(char**)self) = vtbl_14193fb90;
    *(char**)&static_cast<BSHandleRefObject&>(*self) = vtbl_1419401a8;
    *(char**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*self) = vtbl_1419401c0;
    *(char**)&static_cast<IAnimationGraphManagerHolder&>(*self) = vtbl_1419401d8;
    *(char*)&this->collisionGroupReset = 0;
    this->formType = 0x41;

    MagicCaster* caster = self->DetermineMagicCaster();  // src: GUESS (medium)
    Struct_1407eb640_base* base = (Struct_1407eb640_base*)this->data.objectReference;  // src: GUESS (medium)
    if (((base->flags >> 2) & 1) != 0 && base->unkA4 > 0.0f && caster) {
        float ang[3];  // src: GUESS (medium) rbp-0x71: x, y, z
        ang[0] = *(float*)NiPoint3_ZERO;
        ang[1] = *(float*)g_HighProcessData_ctor_float;
        ang[2] = *(float*)g_HighProcessData_ctor_float_2;
        if (Abs(launch->unk1C) < *(float*)kFloat_1em6_copy2) {
            ang[2] = NiPoint3_GetZAngleFromVector(&launch->unk14) + *(float*)kFloat_3p141593;
            ang[0] = *(float*)kFloat_Neg1p570796;
        } else {
            float dx = launch->unk14;  // src: GUESS (medium)
            float dy = launch->unk18;  // src: GUESS (medium)
            float dz = launch->unk1C;  // src: GUESS (medium)
            float one = *(float*)kFloat_1_copy10;  // src: GUESS (low)
            float sign = one;  // src: GUESS (low)
            float rx, ry, rz;  // src: GUESS (low) reference / offset vector
            if (Abs(dz) >= kFloat_0p7071068) {
                float pos[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium) caster position
                MagicCaster_GetDefaultProjectileOrigin((void**)caster, (unsigned*)pos, nullptr);
                rz = launch->unk10 - pos[2];
                ry = launch->unk0C - pos[1];
                rx = launch->unk08 - pos[0];
                if (dz < 0.0f) sign = *(float*)kFloat_Neg1;
            } else {
                rx = *(float*)g_BSCubeMapCamera_SetFace_float_6;
                ry = *(float*)g_BSCubeMapCamera_SetFace_float_7;
                rz = *(float*)g_BSCubeMapCamera_SetFace_float_8;
            }
            float cz = dy * rx - dx * ry;  // src: GUESS (low) cross product component
            float cy = dx * rz - dz * rx;  // src: GUESS (low) cross product component
            float cx = dz * ry - dy * rz;  // src: GUESS (low) cross product component
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((cx * cx + cy * cy) + cz * cz)));  // src: GUESS (medium)
            if (len > *(float*)kFloat_1em6_copy2) {
                float inv = one / len;  // src: GUESS (medium)
                cz *= inv;
                cy *= inv;
                cx *= inv;
            } else {
                cx = 0.0f;
                cy = 0.0f;
                cz = 0.0f;
            }
            float uz = dx * cy - dy * cx;  // src: GUESS (low) cross product component
            float uy = dz * cx - dx * cz;  // src: GUESS (low) cross product component
            float ux = dy * cz - dz * cy;  // src: GUESS (low) cross product component
            float m[9];  // src: GUESS (medium) rbp-0x51: NiMatrix3, columns side / up / direction
            m[0] = cx * sign;
            m[3] = cy * sign;
            m[6] = cz * sign;
            m[1] = ux * sign;
            m[4] = uy * sign;
            m[7] = uz * sign;
            m[2] = dx;
            m[5] = dy;
            m[8] = dz;
            NiMatrix3_ToEulerAnglesZXY(m, &ang[2], &ang[0], &ang[1]);
        }
        self->SetAngle(ang);
    }

    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1407eb550* blk = (Struct_1407eb550*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium) collision-data block
    if (blk) {
        blk->unk00 = 0x101;
        BSTArrayHeapAllocator_ctor((char*)&blk->unk08);
        BSTArrayBase_ctor((char*)&blk->unk18);
        BSTArrayHeapAllocator_ctor((char*)&blk->pendingDecals);
        BSTArrayBase_ctor((char*)&blk->pendingDecalCount);
    } else {
        blk = nullptr;
    }
    *(char**)&this->decalGroup = (char*)blk;
    return self;
}

// sub_1407eba00  name: GrenadeProjectile::~GrenadeProjectile  // src: GUESS (confidence: medium) (dtor body tail-calls Projectile::~Projectile)
// GrenadeProjectile dtor body: reset vtables, release owned object at +0x1e0, tail-call base dtor.
void* GrenadeProjectile::Destruct() {
    SKD_FN(1407eba00);
    (*(void**)this) = GrenadeProjectile_vftable;
    *(void**)&static_cast<BSHandleRefObject&>(*this) = GrenadeProjectile_vftable_BSHandleRefObject;
    ((Struct_1407eba00_this*)this)->grenadeProjectileVtbl = GrenadeProjectile_vftable_BSTEventSink;
    *(void**)(&static_cast<IAnimationGraphManagerHolder&>(*this)) = GrenadeProjectile_vftable_IAnimationGraphManagerHolder;
    if (this->decalGroup) {
        BGSDecalGroup_RemoveAllDecals((unsigned char*)this->decalGroup);
        Struct_1407eb550* owned = (Struct_1407eb550*)this->decalGroup;  // src: GUESS (low)
        if (owned) {
            if (owned->unk08) {
                BSTArrayHeapAllocator_Deallocate(&owned->unk08);
                owned->unk18 = 0;
            }
            if (owned->pendingDecals) {
                BSTArrayHeapAllocator_Deallocate(&owned->pendingDecals);
                owned->pendingDecalCount = 0;
            }
            BSTArrayBase_dtor_e0ca0(&owned->pendingDecalCount);
            BSTArrayHeapAllocator_dtor(&owned->pendingDecals);
            if (owned->unk08) {
                BSTArrayHeapAllocator_Deallocate(&owned->unk08);
                owned->unk18 = 0;
            }
            BSTArrayBase_dtor_e0ca0(&owned->unk18);
            BSTArrayHeapAllocator_dtor(&owned->unk08);
            operator_delete_sized(owned, 0x38);
        }
    }
    return Projectile_dtor_f8e30(this);
}

// sub_1407ebb30  name: GrenadeProjectile::Process3D  // src: COMMONLIB (vtable slot 0xa9: void Process3D() override)
// sub_1407ebb30: reads flag bit 0x200 at this+0x1d4, calls vfunc +0x380, then tail-calls sub_1402e7640(this, result, !flag).
void GrenadeProjectile::Process3D() {
    SKD_FN(1407ebb30);
    bool flagClear = ((this->flags & 0x200) == 0);  // src: GUESS (medium)
    NiAVObject* node = this->Get3D2();  // src: GUESS (low)
    TESObjectREFR_SetLightNodesOn(this, node, flagClear);
}

// sub_1407ebb80  name: GrenadeProjectile::UpdateImpl  // src: COMMONLIB (vtable slot 0xab: void UpdateImpl(float a_delta) override)
// sub_1407ebb80: updates projectile/actor state, resolves handle at +0x12C, and invokes sub_140802580
void GrenadeProjectile::UpdateImpl(float dt /* src: GUESS (high) */) {
    SKD_FN(1407ebb80);
    if (((this->formFlags >> 5) & 1) != 0)
        return;

    // one-time system group assignment, guarded by flag at +0x1E8
    if (!*(unsigned char*)&this->collisionGroupReset && this->livingTime > (*(float*)&kFloat_1_copy10)) {
        bhkCollisionFilter* filter = bhkCollisionFilter_pInstance;  // src: GUESS (medium)
        unsigned systemGroup = (unsigned short)(filter->nextSystemGroup + 1);  // src: GUESS (medium)
        filter->nextSystemGroup = systemGroup;
        if (!systemGroup) {
            systemGroup = 10;
            filter->nextSystemGroup = 10;
        }
        BSFadeNode* ownerObj = (BSFadeNode*)this->Get3D2();  // src: GUESS (low)
        bhkWorld_SetCollisionGroup(ownerObj, systemGroup, 1, 0);
        *(unsigned char*)&this->collisionGroupReset = 1;
    }

    Struct_1407ebb80_motionData* motionData = (Struct_1407ebb80_motionData*)this->data.objectReference;  // src: GUESS (low)
    float speed = motionData->speed;  // src: GUESS (low)
    float absSpeed = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(speed), kMask_AllA));  // src: GUESS (medium)
    // near-zero speed falls back to one of two constants chosen by a virtual check
    if (absSpeed <= kFloat_0p0001) {
        if (this->IsMine())
            speed = fMineAgeMax;
        else
            speed = fGrenadeAgeMax;
    }

    if (speed != 0.0f && this->livingTime > speed) {
        if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(uintptr_t)(this->formID))) {
            this->Kill();  // Projectile::Kill
        }
    }

    // bit 10 of +0x1D4 gates resolving the tracked reference at +0x12C
    if (((this->flags >> 10) & 1) != 0 && this->desiredTarget != 0) {
        Projectile_UpdateInInventory((char*)this);  // Projectile::UpdateInInventory
        unsigned refHandle = this->desiredTarget;  // src: GUESS (high)
        RefGuard ref;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&refHandle, &ref.p);
        Struct_1407ebb80_refObj* refObj = (Struct_1407ebb80_refObj*)ref.p;  // src: GUESS (medium)
        if (refObj) {
            TESObjectREFR_SetLocationOnReference(this, &refObj->position);  // TESObjectREFR::SetPosition
        }
    }

    TESObjectREFR* updateResult = (TESObjectREFR*)this->CheckExplosion(dt);  // src: GUESS (low)  // Projectile::CheckExplosion
    if (updateResult) {
        MagicCaster* caster = this->DetermineMagicCaster();  // src: GUESS (medium)
        if (caster) {
            MagicCaster_FindTargets_cbd40((long long)caster, updateResult, this);  // MagicCaster::FireProjectile
        }
    }
}

// sub_1407ebd40  name: GrenadeProjectile::OnKill  // src: COMMONLIB (vtable slot 0xa8: void OnKill() override)
// Recursive spin-lock enter/leave around vtable slot +0x360 (owner tid at +0x90, count at +0x94).
unsigned long GrenadeProjectile::OnKill_1407ebd40() {
    SKD_FN(1407ebd40);
    Opaque_1407ebd40_spinLock* spinLock = (Opaque_1407ebd40_spinLock*)this->decalGroup;  // src: GUESS (medium) (pointer at +0x1E0 passed to lock helper)
    if (spinLock)
        BGSDecalGroup_RemoveAllDecals((unsigned char*)spinLock);  // known as GrenadeProjectile::UnregisterHandles
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) (current thread id used as owner)
    _mm_lfence();
    long status;  // src: GUESS (medium) (holds lock acquire/owner result)
    if (this->referenceLock.owningThread == threadId) {
        _InterlockedIncrement((volatile long*)&this->referenceLock.lockCount);  // recursive re-entry: bump count
    } else {
        status = _InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 1, 0);
        if (status)
            return status;
        this->referenceLock.owningThread = threadId;
        _mm_sfence();
    }
    // virtual slot +0x360 (no typed header available for this class yet)
    (*(void (**)(char*, unsigned int, unsigned char))(*(char**)this + 0x360))((char*)this, 0, 1);
    _mm_lfence();
    status = GetCurrentThreadId();
    if (this->referenceLock.owningThread == (DWORD)status) {
        if ((long)(this->referenceLock.lockCount) == 1) {
            this->referenceLock.owningThread = 0;  // release owner before dropping count
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&this->referenceLock.lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&this->referenceLock.lockCount);
        }
    }
    return status;
}

// sub_1407ec3a0  name: GrenadeProjectile::ReportHavokDeactivation  // src: COMMONLIB (vtable slot 0xb2: void ReportHavokDeactivation() override)
// sub_1407ec3a0: if (a1->+0x40->+0x80 bit2 && +0xA4 > 0) call vslot 0x380 then sub_14104cb90(obj,5,1,0,1); else return +0x80>>2
unsigned int GrenadeProjectile::ReportHavokDeactivation_1407ec3a0() {
    SKD_FN(1407ec3a0);
    Struct_1407eb640_base* state = (Struct_1407eb640_base*)this->data.objectReference;  // src: GUESS (medium) sub-object at +0x40
    unsigned int bits = state->flags >> 2;  // src: GUESS (medium) flag bits at +0x80
    if ((state->flags & 4) && state->unkA4 > 0.0f) {
        // Bit 2 set and the float at +0xA4 is positive: notify through the vtable, then set motion type.
        NiAVObject* body = this->Get3D2();  // src: GUESS (low) body from vslot 0x380
        return bhkWorld::SetMotion(body, 5, 1, 0, 1);
    }
    return bits;  // src: GUESS (low)
}

// sub_1407ec630  name: GrenadeProjectile::TurnOff  // src: COMMONLIB (vtable slot 0xb3: bool TurnOff(Actor* a_owner, bool a_noDeactivateSound) override)
unsigned int GrenadeProjectile::TurnOff_1407ec630(Actor* owner /* src: GUESS (medium) */, char noDeactivateSound /* src: GUESS (high) */) {
    SKD_FN(1407ec630);
    bool baseResult = Projectile_TurnOff(this, owner, noDeactivateSound);  // base TurnOff(owner, noDeactivateSound): rdx/r8 forwarded  // src: GUESS (medium)
    // vtable slot 0x548 (index 0xA9) is on the GrenadeProjectile vtable, not in Actor_vtbl
    this->Process3D();
    return (unsigned int)(bool)(baseResult);
}

// sub_1407ec700  name: GrenadeProjectile::IsPermanent  // src: COMMONLIB (vtable slot 0xb4: bool IsPermanent() const override)
// sub_1407ec700: returns true if vfunc+0x570 says so, else true if sub_1407fc440(this) is true.
bool GrenadeProjectile::IsPermanent() {
    SKD_FN(1407ec700);
    // vtable slot 0x570 / 8 = 0xAE; no class header is available to name it
    if (this->IsMine())  // src: GUESS (confidence: low) (read off the code: vcall GrenadeProjectile (slot 0AE, Unk_AE))
        return 1;
    char isPermanent = this->Projectile::IsPermanent();  // src: GUESS (medium)
    if (isPermanent)
        return 1;
    return isPermanent;  // src: GUESS (low)
}

// sub_1407ec740  name: GrenadeProjectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407ec740: calls sub_1407fb000, then tail-calls sub_140201670(*(a1+0x1e0), a2).
void GrenadeProjectile::SaveGame(BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407ec740);
    BGSSaveFormBuffer* buf = apSaveGameBuffer;
    this->Projectile::SaveGame(buf);
    return (void)(BGSDecalGroup_SaveDecalGroup(this->decalGroup, buf));
}

// sub_1407ec780  name: GrenadeProjectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407ec780: calls sub_1407fb3b0(a1), then tail-calls sub_140201780(a1->[0x1e0], a2).
void GrenadeProjectile::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407ec780);
    BGSLoadFormBuffer* formBuffer = apLoadGameBuffer;
    // Base LoadGame runs first, then the derived field at +0x1e0 is passed on.
    this->Projectile::LoadGame(formBuffer);
    return (void)(BGSDecalGroup_Load(this->decalGroup, (long long)formBuffer));
}

// sub_1407ec7d0  name: GrenadeProjectile::FinishLoadGame  // src: COMMONLIB (vtable slot 0x11: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407ec7d0: call sub_1407fbb70, optional sub_140201a10 on +0x1e0, then return flags>>8 or tail-call sub_1407ec8e0 when bit 8 is set.
unsigned int GrenadeProjectile::FinishLoadGame(BGSLoadGameBuffer* a_buf /* src: GUESS (high) */) {
    SKD_FN(1407ec7d0);
    this->Projectile::FinishLoadGame((BGSLoadFormBuffer*)a_buf);
    if (this->decalGroup)
        BGSDecalGroup_FlushPendingDecals(this->decalGroup);
    unsigned int flags = this->flags;  // src: GUESS (medium) flags word at +0x1D4
    // bit 8 of the flags word selects the tail call into the notify path
    if ((flags >> 8) & 1)
        return GrenadeProjectile_Track(this);
    return flags >> 8;
}

// sub_1407ec820  name: GrenadeProjectile::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1407ec820: call the base Projectile::Revert (sub_1407fbcf0), then clear the byte at this+0x1E8.
void GrenadeProjectile::Revert(BGSLoadFormBuffer* buf__p /* src: GUESS (medium) */) {
    SKD_FN(1407ec820);
    BGSLoadFormBuffer* buf = buf__p;
    this->Projectile::Revert((char*)buf);
    // Clear the flag at +0x1E8 after the base Projectile revert.
    *((char*)(&this->collisionGroupReset)) = 0;
}

// sub_1407ecca0  name: GrenadeProjectile::Handle3DLoaded  // src: COMMONLIB (vtable slot 0xc0: void Handle3DLoaded() override)
// Updates bitflags at offset +0x1D4 based on state at +0x40
void GrenadeProjectile::Handle3DLoaded() {
    SKD_FN(1407ecca0);
    ((void (*)(void* obj /* src: GUESS (low) */))GrenadeProjectile_Track)(this);  // NotifyTargetIfMatched
    uint32_t flags = this->flags | 4u;  // src: GUESS (medium)
    this->flags = flags;
    if ((uint8_t)(flags >> 10) & 1) {
        flags |= 2u;
        this->flags = flags;
    }
    Struct_1407ecca0_state* state = (Struct_1407ecca0_state*)this->data.objectReference;  // sub-object at +0x40; its +0x80 word gates bit 0x2000 (src: GUESS (low))
    if ((state->flags & 6) == 2) {
        flags |= 0x2000u;
    } else {
        flags &= ~0x2000u;
    }
    this->flags = flags | 0x8000u;
}

// sub_1407ec670  name: GrenadeProjectile::HitBackToShooter  // src: FO4_PDB (order: between 1407ec630 and 1407ec700; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 86, here 81)
// Known from call sites: sub_140404e40 = SetHavokPositionFromGameUnits, sub_140801510 = TESObjectREFR::UpdateNodeScale.
void GrenadeProjectile::HitBackToShooter() {
    SKD_FN(1407ec670);
    Projectile* self /* src: GUESS (medium) */ = (Projectile*)this;
    // flag at +0x128 gates the explosion path
    if (self->shooter) {
        // vfunc at +0x380 is called twice; the first result is only tested for non-null
        if (self->Get3D2()) {
            BSFadeNode* target = (BSFadeNode*)self->Get3D2();  // src: GUESS (low)
            TESHavokUtilities_AddVelocity(target, ((char*)NiPoint3_ZERO), 1);
            Projectile_AddInitialVelocity(self);
        }
    }
}

// sub_1407ec850  name: GrenadeProjectile::GetCollisionGroup  // src: COMMONLIB (vtable slot 0xbb: std::uint32_t GetCollisionGroup() override)
// Increments the 16-bit counter at DAT_1421a3e00 + 0x4C, resetting to 10 on wrap-around to zero.
uint32_t GrenadeProjectile::GetCollisionGroup() {
    SKD_FN(1407ec850);
    bhkCollisionFilter* p = bhkCollisionFilter_pInstance;
    uint32_t val = (uint16_t)(p->nextSystemGroup + 1);
    p->nextSystemGroup = val;
    if (val == 0) {
        p->nextSystemGroup = 10;
        return 10;
    }
    return val;
}

// sub_1407ec890  name: GrenadeProjectile::GetDecalGroup  // src: COMMONLIB (vtable slot 0x9f)
BGSDecalGroup* GrenadeProjectile::GetDecalGroup_1407ec890() {
    SKD_FN(1407ec890);
    return this->decalGroup;
}
