// BeamProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BeamProjectile.h
#include "types/NiRefObject.h"
#include "types/Struct_1408002d0.h"
#include "types/Projectile.h"
#include "types/BGSLoadFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BeamProjectile.h"
#include <windows.h>
#include <stdint.h>
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "types/MagicItem.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/VATS.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407dfe20_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407dfe20_src {
    unsigned char _pad_0[0xA2];
    unsigned char useDesiredTarget;  // A2  src: GUESS (low)
};
static_assert(sizeof(Struct_1407dfe20_src) == 0xA3, "Struct_1407dfe20_src layout");
}

namespace {
// Struct_1407dffe0_refPtr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dffe0_refPtr_2 {
    unsigned char _pad_0[0x54];
    float positionX;  // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407dffe0_refPtr_2) == 0x58, "Struct_1407dffe0_refPtr_2 layout");
}

namespace {
// Struct_1407e0630_shooterRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407e0630_shooterRef {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407e0630_shooterRef) == 0x2C, "Struct_1407e0630_shooterRef layout");
}

namespace {
// Struct_1407dfec0_xformResult: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dfec0_xformResult {
    unsigned char _pad_0[0x10];
    unsigned char rotationMiddleRow[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk20;                          // 20
};
static_assert(sizeof(Struct_1407dfec0_xformResult) == 0x24, "Struct_1407dfec0_xformResult layout");
}

namespace {
// Struct_1407dffe0_p40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dffe0_p40 {
    unsigned char _pad_0[0xF4];
    float duration;  // F4  src: GUESS (low)
};
static_assert(sizeof(Struct_1407dffe0_p40) == 0xF8, "Struct_1407dffe0_p40 layout");
}

namespace {
// Struct_1407dffe0_refPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dffe0_refPtr {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407dffe0_refPtr) == 0x1B, "Struct_1407dffe0_refPtr layout");
}

namespace {
// Struct_1407dffe0_actorTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407dffe0_actorTarget {
    unsigned char _pad_0[0x1F8];
    char* targetData;  // 1F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1407dffe0_actorTarget) == 0x200, "Struct_1407dffe0_actorTarget layout");
}
struct PlayerCamera;
struct PlayerCharacter;

// Opaque_1407e0370_version: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407e0370_version;

namespace {
// Struct_1407dffe0_targetData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dffe0_targetData {
    unsigned char _pad_0[0x10A];
    unsigned char stateFlags;  // 10A  src: GUESS (low)
    unsigned char _pad_10B[0x5];
};
static_assert(sizeof(Struct_1407dffe0_targetData) == 0x110, "Struct_1407dffe0_targetData layout");
}
extern "C" char* sub_1407e0a80(char* self);
extern "C" char DAT_14193d630[];
extern "C" char DAT_14193dc48[];
extern "C" char DAT_14193dc60[];
extern "C" char DAT_14193dc78[];
extern "C" char DAT_14193dd18[];
extern "C" char vtbl_14193d630[];
extern "C" char vtbl_14193dc48[];
extern "C" char vtbl_14193dc60[];
extern "C" char vtbl_14193dc78[];
extern "C" char vtbl_14193dd18[];
extern "C" long long BeamProjectile_FindBeamLength(Projectile* self, void* obj);  // 1407e0700
extern "C" float* NiMatrix3_times(const float* A, float* out, const float* B);  // 1401d6580
namespace {
struct Obj {};

// 36 bytes, NO alignment: retail copies it with movups (the global DAT_1420ced98 and the node's rotation at +0x48
// sit at 8 mod 16; the __m128 members made the compiler use movaps -> c0000005 at +0x11c, 2026-11-18)
struct Matrix33 {
    float m[9];
};
static_assert(sizeof(Matrix33) == 0x24, "NiMatrix3");

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ref)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};

__forceinline bool test_bit5(unsigned int v) {
    return (unsigned char)(v >> 5) & 1;
}

__forceinline bool test_bit29(unsigned int v) {
    return (unsigned char)(v >> 29) & 1;
}
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" float Actor_GetAimHeading(char* self);  // 1406add10
extern "C" float Actor_GetAimLooking(char* self);  // 1406add70
extern "C" void TESObjectREFR_SetAngleOnReferenceZ_Thunk(char* self, float a2);  // 1407fe3b0
extern "C" void Projectile_SetLooking(char* self, float a2);  // 1407fe3c0
extern "C" float* sub_1408fc120(void* self, float* out);
extern "C" void NiMatrix3_FromEulerAnglesZYX(unsigned int* self, float param_2, float param_3, float param_4);  // 140ede800
extern "C" float DAT_141b5be6c;
extern "C" Matrix33 DAT_1420ced98;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c458[3];
extern "C" void* sub_140639f00_r(char* buf, const void* src, unsigned n, int r9, int stk);
#pragma comment(linker, "/alternatename:sub_140639f00_r=sub_140639f00")
extern "C" bool Projectile_IsValidImpact(TESObjectREFR* a, char* eff, Projectile* p3, void* p4);  // 1408002d0
extern "C" void BSTEventSource_SendEvent_e11c0(char* a, void* b);  // 1407e11c0
extern "C" long long Projectile_AddImpact(Projectile* a, TESObjectREFR* b, float* c, int* d, char* e, int f, char g);  // 140800410
// retail: xorps xmm1, xmm1 (float 0.0); was an int (2026-11-12)
namespace {
struct Arg3 {
    char* p;
    float x;
    float y;
    float z;
};
}
extern "C" long long BeamProjectile_RegisterProceduralGeomSinks(void* a, void* b);  // 1407e0970
extern "C" char* DAT_1431a5720;
extern "C" char DAT_14193d618[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BeamProjectile_ReleaseSmartPointers(void*);  // 1407e0b90
struct NiNode;
struct NiObject;
struct Obj_1407e0700;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a0690();  // 1417a0690
extern "C" int NiAVObject_VisitGeometry(NiObject* self, void* a2);  // 1407e08a0
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143252920;
extern "C" char* DAT_143252918;

// sub_1407dfda0  name: BeamProjectile::BeamProjectile  // src: LE_MAP (??0BeamProjectile@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407dfda0: BeamProjectile ctor (base ctor, member ctor at +0x1e8, vtable stores, flag bytes)
BeamProjectile* BeamProjectile::Construct_1407dfda0() {
    SKD_FN(1407dfda0);
    // base Projectile ctor runs first, then the embedded member at +0x1E8 (BeamProjectile::Data::Data)
    this->Construct_1407f8850();
    sub_1407e0a80((char*)&this->sinks);
    *(void**)this = BeamProjectile_vftable;
    (*(void**)((char*)this + 0x20)) = BeamProjectile_vftable_BSHandleRefObject;
    (*(void**)((char*)this + 0x30)) = BeamProjectile_vftable_BSTEventSink;
    (*(void**)((char*)this + 0x38)) = BeamProjectile_vftable_IAnimationGraphManagerHolder;
    this->__vftable_BSTEventSink__1E0 = BeamProjectile_vftable_BSTEventSink_2;
    *(unsigned char*)&this->beamProperty = 0;
    this->formType = 0x42;
    return this;
}

// sub_1407dfe20  name: BeamProjectile::BeamProjectile  // src: LE_MAP (??0BeamProjectile@@QAE@ABVLaunchData@Projectile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407dfe20 -- BeamProjectile ctor from create-info `src`: base ctor sub_1407f8a50, init the member block at +0x1e8
// (sub_1407e0a80), install five vtables (+0, +0x20, +0x30, +0x38, +0x1e0), copy src+0xa2 -> +0x240, form type byte 0x42.
BeamProjectile* BeamProjectile::Construct_1407dfe20(char* src /* src: GUESS (medium) */) {
    SKD_FN(1407dfe20);
    GUARD(this->Construct_1407f8a50(src));
    GUARD(sub_1407e0a80((char*)&((BeamProjectile*)((void**)this))->sinks.data));
    (*(void**)this) = vtbl_14193d630;
    (*(void**)&static_cast<BSHandleRefObject&>(*this)) = vtbl_14193dc48;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = vtbl_14193dc60;
    (*(void**)&static_cast<IAnimationGraphManagerHolder&>(*this)) = vtbl_14193dc78;
    this->__vftable_BSTEventSink__1E0 = vtbl_14193dd18;
    // copy source flag byte into the 0x240 pad slot
    ((unsigned char*)&this->beamProperty)[0] = ((Struct_1407dfe20_src*)src)->useDesiredTarget;
    this->formType = 0x42;
    return this;
}

// sub_1407dfec0  name: BeamProjectile::Process3D  // src: COMMONLIB (vtable slot 0xa9: void Process3D() override)
// Gets a virtual object at a1+0x380, fills a float block via vfunc 0x180, permutes it into a 3-vector record, and copies a transform into a1+0xb0.
void BeamProjectile::Process3D() {
    SKD_FN(1407dfec0);
    NiAVObject* visual3D = this->Get3D2();  // src: GUESS (medium)
    if (visual3D) {
        float srcBlock[10];  // src: GUESS (low)
        float permuted[10];  // src: GUESS (low)
        float xformScratch[12];  // src: GUESS (low)
        // splitlocal_fix: retail stack record rsp+0xb0..0xb8 {fillValue +0x0, fillFlag +0x4} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v11[0x0 + 0x10];
        using slf_v11_t0 = float;
        slf_v11_t0& fillValue = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x0 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v11_t0) <= 0x4, "splitlocal_fix: fillValue overruns its retail slot");
        using slf_v11_t1 = int;
        slf_v11_t1& fillFlag = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x0 + 0x4);  // src: GUESS (low)
        static_assert(sizeof(slf_v11_t1) <= 0x4, "splitlocal_fix: fillFlag overruns its retail slot");
        NiAVObject* node3D = visual3D;  // src: GUESS (medium)
        this->GetRotation((char*)srcBlock, 0);
        char* vtblPtr = *(char**)node3D;  // src: GUESS (medium)
        fillFlag = 0;
        fillValue = 0.0f;
        node3D->UpdateWorldData((NiUpdateData*)&fillValue);
        permuted[0] = srcBlock[0];
        permuted[6] = srcBlock[2];
        permuted[3] = srcBlock[1];
        permuted[4] = srcBlock[4];
        permuted[1] = srcBlock[3];
        permuted[2] = srcBlock[6];
        permuted[7] = srcBlock[5];
        permuted[8] = srcBlock[8];
        permuted[5] = srcBlock[7];
        NiAVObject* targetNode = this->Get3D2();  // src: GUESS (low)
        Struct_1407dfec0_xformResult* xformResult = (Struct_1407dfec0_xformResult*)NiMatrix3_times((const float*)(&targetNode->world), xformScratch, permuted);  // src: GUESS (low)
        *(__m128*)(&this->followOffset) = *(__m128*)xformResult;
        *(__m128*)&this->followOffset.rotate.entry[1][1] = *(__m128*)xformResult->rotationMiddleRow;
        *(int*)&this->followOffset.rotate.entry[2][2] = xformResult->unk20;
        return (void)((void*)BeamProjectile_FindBeamLength(this, node3D));
    }
    return (void)(((void*)visual3D));
}

// sub_1407dffe0  name: BeamProjectile::UpdateImpl  // src: COMMONLIB (vtable slot 0xab: void UpdateImpl(float a_delta) override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407dffe0: updates camera/actor node transform and position from target handle
void BeamProjectile::UpdateImpl() {
    SKD_FN(1407dffe0);
    if (test_bit5(this->formFlags)) {
        return;
    }

    MagicItem* castSpell = this->spell;  // src: GUESS (medium) (spell cast-type check)
    if (castSpell && ((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(castSpell))->GetCastingType)(castSpell) == 2) {
        float elapsed = this->livingTime;
        Struct_1407dffe0_p40* objectData = (Struct_1407dffe0_p40*)this->data.objectReference;
        float duration = objectData->duration;
        if (elapsed > duration + duration) {
            this->flags |= 0x20u;
        } else {
            this->flags &= ~0x20u;
        }
    }

    unsigned int handle = this->shooter;  // src: GUESS (medium) (shooter handle passed to lookup)
    Struct_1407dffe0_actorTarget* actorTarget = nullptr;  // src: GUESS (low) (actor-type ref, type byte 0x3E)
    RefGuard guard;
    guard.p = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &guard.p);

    NiAVObject* node3D = this->Get3D2();  // src: GUESS (medium) (3D node updated below)
    Struct_1407dffe0_refPtr* refPtr = (Struct_1407dffe0_refPtr*)guard.p;  // src: GUESS (medium) (ref resolved from handle)
    if (node3D) {
        NiNode* fireNode = this->GetFireNode();  // src: GUESS (medium) (fire node used for origin)
        float* posSrc;  // src: GUESS (medium) (candidate origin position)
        if (test_bit29(this->flags)) {
            posSrc = (float*)&this->data.location;
        } else if (fireNode) {
            posSrc = (float*)&fireNode->world.translate;
        } else if (refPtr) {
            posSrc = &((Struct_1407dffe0_refPtr_2*)refPtr)->positionX;
        } else {
            posSrc = NiPoint3_ZERO;
        }

        float pos[3];
        pos[0] = posSrc[0];
        pos[1] = posSrc[1];
        pos[2] = posSrc[2];

        Matrix33 mat = NiMatrix3_IDENTITY;
        this->GetRotation((char*)&mat, (char*)fireNode);

        if (refPtr) {
            if (refPtr->formType == 0x3E) {
                actorTarget = (Struct_1407dffe0_actorTarget*)refPtr;
            }
            if (actorTarget && !test_bit29(this->flags)) {
                Struct_1407dffe0_targetData* targetData = (Struct_1407dffe0_targetData*)actorTarget->targetData;  // src: GUESS (low) (sub-object of actor)
                if ((targetData && (targetData->stateFlags & 1) != 0 && fireNode) ||
                    this->ShouldUseDesiredTarget()) {
                    this->SetProjectileOrientation((float*)&mat);
                } else {
                    float a = Actor_GetAimHeading((char*)actorTarget);
                    TESObjectREFR_SetAngleOnReferenceZ_Thunk((char*)this, a);
                    float b = Actor_GetAimLooking((char*)actorTarget);
                    Projectile_SetLooking((char*)this, b);
                }
                Matrix33 m_out;
                NiMatrix3_FromEulerAnglesZYX((unsigned int*)&m_out, this->data.angle.z, 0.0f, this->data.angle.x);
                *(Matrix33*)&node3D->local.rotate.entry[0] = m_out;
                goto after_mat;
            }
        }

        {
            Matrix33 tmp1;
            Matrix33* rotatedMatrix = (Matrix33*)NiMatrix3_times((const float*)&this->followOffset, (float*)&tmp1, (const float*)&mat);
            *(Matrix33*)&node3D->local.rotate.entry[0] = *rotatedMatrix;
            Matrix33 tmp2;
            float* orientation = NiMatrix3_times((const float*)&this->followOffset, (float*)&tmp2, (const float*)&mat);
            this->SetProjectileOrientation(orientation);
        }

    after_mat:
        float posX, posY, posZ;  // src: GUESS (medium) (final world position components)
        if ((char*)actorTarget == TESObjectREFR_pPlayerRefr && !((TESObjectREFR*)g_pPlayer)->Is3rdPersonVisible()) {
            float offsetBuf[3];  // src: GUESS (low) (offset returned by helper)
            float* offset = sub_1408fc120(PlayerCamera_pInstance, offsetBuf);  // src: GUESS (low)
            posX = pos[0] + offset[0];
            pos[0] = posX;
            posY = pos[1] + offset[1];
            pos[1] = posY;
            posZ = pos[2] + offset[2];
            pos[2] = posZ;
        } else {
            posZ = pos[2];
            posY = pos[1];
            posX = pos[0];
        }

        node3D->local.translate.x = posX;
        node3D->local.translate.y = posY;
        node3D->local.translate.z = posZ;
        TESObjectREFR_SetLocationOnReference(this, pos);
    }

    if (this->livingTime > kFloat_5_copy2) {
        this->Kill();
    }
}

// sub_1407e0320  name: BeamProjectile::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1407e0320: calls sub_1407fb000, then returns sub_140639f00(a2, a1+0x240, 1, 1, 0) (rax passed through)
void BeamProjectile::SaveGame(BGSSaveFormBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1407e0320);
    // base Projectile::SaveGame runs first, then the BeamProjectile data block at +0x240 is written
    this->Projectile::SaveGame(buf);
    return (void)(sub_140639f00_r((char*)buf, &this->beamProperty, 1u, 1, 0));
}

// sub_1407e0370  name: BeamProjectile::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1407e0370: dispatch on a2's vtable byte result; conditionally forwards to sub_140637e70 with a1+0x240.
void* BeamProjectile::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1407e0370);
    // Base Projectile load runs first, then the buffer version gates the extra field read.
    this->Projectile::LoadGame((BGSLoadFormBuffer*)buf);
    Opaque_1407e0370_version* version = (Opaque_1407e0370_version*)((void* (*)(void*))(*(const BGSLoadGameBuffer_vtbl**)(buf))->GetVersion)(buf);  // src: GUESS (medium)
    if ((unsigned char)(unsigned long long)version >= 0x49u) {
        buf->LoadDataEndian(&this->beamProperty, 1u);
        return version;  // src: GUESS (low)
    }
    return version;  // src: GUESS (low)
}

// sub_1407e03e0  name: BeamProjectile::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1407e03e0: calls sub_1407fbcf0((Projectile*)this), clears byte at this+0x240.
void BeamProjectile::Revert(BGSLoadFormBuffer* buf /* src: GUESS (low) */) {
    SKD_FN(1407e03e0);
    // Base Projectile::Revert first, then clear the beam-specific flag at +0x240.
    this->Projectile::Revert((char*)buf);  // src: GUESS (low)
    *((char*)&this->beamProperty) = 0;
}

// sub_1407e0420  name: BeamProjectile::ProcessEvent  // src: LE_MAP (?ProcessEvent@BeamProjectile@@UAE?AW4NotifyControl@BSEvent@@ABVBSProceduralGeomEvent@@PAV?$BSTEventSource@VBSProceduralGeomEvent@@@@@Z, matched by vtable slot 0x1 of BeamProjectile (+0x1e0))
BSEventNotifyControl BeamProjectile::ProcessEvent() {
    SKD_FN(1407e0420);
    char* eventSink /* src: GUESS (medium) */ = (char*)this;
    // eventSink points at the BSTEventSink subobject (+0x1E0); step back to the owning BeamProjectile.
    BeamProjectile* self = (BeamProjectile*)(eventSink - 0x1e0);  // src: GUESS (high)
    NiAVObject* node3D = (*(const BeamProjectile_vtbl**)(self))->Get3D2(self);  // src: GUESS (medium)
    BeamProjectile_FindBeamLength(self, node3D);
    return BSEventNotifyControl::kContinue;
}

// sub_1407e0460  name: BeamProjectile::AddImpact  // src: COMMONLIB (vtable slot 0xbd: void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407e0460: gated update of a1 (distance-to-point sqrt stored at +0x198) after sub_140800410 succeeds.
long long BeamProjectile::AddImpact(TESObjectREFR* ref /* src: GUESS (medium) */, int* targetLoc__p /* src: GUESS (medium) */, int* a4__p /* src: GUESS (low) */, long long collidable__p /* src: GUESS (medium) */, unsigned arg6__p /* src: GUESS (medium) */, int arg7__p /* src: GUESS (low) */) {
    SKD_FN(1407e0460);
    float* targetLoc = (float*)targetLoc__p;
    long long velocity = (long long)a4__p;
    Struct_1408002d0* collidable = (Struct_1408002d0*)collidable__p;
    int shapeKey = arg6__p;
    char isSpellCast = arg7__p;
    // bail out if an impact is already recorded on this beam
    if (this->impacts.next || this->impacts.item)
        return 0;
    if (!Projectile_IsValidImpact(ref, (char*)collidable, this, this->data.objectReference))
        return 0;
    Arg3 pos;  // src: GUESS (low) - scratch position record passed to sub_1407e11c0
    pos.x = targetLoc[0];
    pos.z = targetLoc[2];
    pos.y = targetLoc[1];
    pos.p = (char*)this;
    BSTEventSource_SendEvent_e11c0((char*)&this->sinks, &pos);
    long long added = Projectile_AddImpact(this, ref, targetLoc, (int*)velocity, (char*)collidable, shapeKey, isSpellCast);  // src: GUESS (medium) - AddImpact result
    if (added) {
        // Range is the distance from the owner's stored location to the impact point.
        float dx = targetLoc[0] - this->data.location.x;  // src: GUESS (medium)
        float dy = targetLoc[1] - this->data.location.y;  // src: GUESS (medium)
        float dz = targetLoc[2] - this->data.location.z;  // src: GUESS (medium)
        float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
        this->range = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
        this->CheckExplosion(0.0f);
        return added;  // src: GUESS (low)
    }
    return added;  // src: GUESS (low)
}

// sub_1407e05b0  name: BeamProjectile::Handle3DLoaded  // src: COMMONLIB (vtable slot 0xc0: void Handle3DLoaded() override)
// Flag-bit update on object at +0x1d4 with vcall-gated bit 0x20, then dispatch via sub_1407e0970.
void BeamProjectile::Handle3DLoaded() {
    SKD_FN(1407e05b0);
    this->flags &= 0xFFFFFFEDu;
    this->flags |= 0x2009u;
    MagicItem* spell = this->spell;  // src: GUESS (medium) spell pointer at +0x160
    bool spellActive = spell && ((unsigned int (*)(MagicItem*))(*(const MagicItem_vtbl**)(spell))->GetCastingType)(spell) == 1;  // src: GUESS (low) vcall slot 0x55
    unsigned int newFlags = this->flags | 0x20u;  // src: GUESS (medium) flags with bit 0x20 set
    if (!spellActive)
        newFlags = this->flags & 0xFFFFFFDFu;
    this->flags = newFlags;
    NiAVObject* root3D = this->Get3D2();  // src: GUESS (medium) vtbl slot 0x70 returns 3D root
    BeamProjectile* selfRef = this;  // src: GUESS (medium) pointer passed by address to dispatcher
    return (void)(BeamProjectile_RegisterProceduralGeomSinks(root3D, &selfRef));
}

// sub_1407e0630  name: BeamProjectile::ShouldUseDesiredTarget  // src: COMMONLIB (vtable slot 0xc1: bool ShouldUseDesiredTarget() override)
// Flag query on object: resolves handle via sub_14017ed00, selects flag bit, releases handle ref.
unsigned int BeamProjectile::ShouldUseDesiredTarget_1407e0630() {
    SKD_FN(1407e0630);
    unsigned shooterHandle = this->shooter;  // src: GUESS (high)
    Struct_1407e0630_shooterRef* shooterRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&shooterHandle, (char**)&shooterRef);
    bool isPlayerShooter = shooterRef && (void*)shooterRef == ((void*)TESObjectREFR_pPlayerRefr);  // src: GUESS (medium)
    unsigned char result = (this->flags & 0x20000000) != 0;  // src: GUESS (medium)
    if ((this->flags & 0x20000000) == 0) {
        // Special-cased owner check against the global's list; otherwise fall back to the 0x240 byte.
        if ((int)((VATS*)VATS_pInstance)->mode == 4 &&
            ((char*)this == (char*)((VATS*)VATS_pInstance)->firstProjectile || (char*)this == (char*)((VATS*)VATS_pInstance)->lastProjectile)) {
            result = isPlayerShooter;
        } else if (isPlayerShooter) {
            result = *(unsigned char*)&this->beamProperty;
        }
    }
    if (shooterRef) {
        char* handleRefBase = (char*)&shooterRef->handleRefObject;  // src: GUESS (low)
        // Drop the handle's reference; free through the object's vtable when the count reaches zero.
        if (((_InterlockedExchangeAdd((volatile long*)&shooterRef->refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)handleRefBase)->DeleteThis();
    }
    return (unsigned int)(unsigned char)(result);
}

// sub_1407e10b0  name: BeamProjectile::~BeamProjectile  // src: COMMONLIB (vtable slot 0x0: ~BeamProjectile() override)
// Constructs the BSProceduralGeomEvent sink at a1 (vtable at +0x1E0); optional scalar-delete when bit0 of a2 is set.
BeamProjectile* BeamProjectile::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407e10b0);
    this->__vftable_BSTEventSink__1E0 = BSTEventSink_BSProceduralGeomEvent_vftable;
    BeamProjectile_ReleaseSmartPointers(&this->sinks);
    this->Destruct_1407f8e30();
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x248);
    return this;
}

// sub_1407e0700  name: BeamProjectile::FindBeamLength  // src: LE_MAP (?FindBeamLength@BeamProjectile@@IAEMPAVNiAVObject@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1407e0700: scales a node parameter by the "BeamEnd" object float property and applies it via sub_1407e08a0.
void BeamProjectile::FindBeamLength(NiAVObject* scaleNode /* src: GUESS (low) */) {
    SKD_FN(1407e0700);
    Projectile* self = (Projectile*)this;
    // one-time init of the "BeamEnd" key string (static guard)
    if (BeamProjectile_GetBeamEndValue_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BeamProjectile_GetBeamEndValue_guard);
        if (BeamProjectile_GetBeamEndValue_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&g_strBeamEnd, "BeamEnd");
                crt_atexit(BSFixedString_Release_On_a0690);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&BeamProjectile_GetBeamEndValue_guard);
        }
    }
    NiAVObject* root3D = self->Get3D2();  // src: GUESS (medium)
    NiNode* beamEndProp = BSUtilities_GetObjectByName(root3D, &g_strBeamEnd, true);  // src: GUESS (medium)
    if (beamEndProp) {
        float beamEnd = beamEndProp->local.translate.y;  // src: GUESS (medium)
        if (beamEnd > 0.0f) {
            float rangeScale = self->range / beamEnd;  // src: GUESS (medium)
            NiAVObject_VisitGeometry(scaleNode, &rangeScale);
        }
    }
}
