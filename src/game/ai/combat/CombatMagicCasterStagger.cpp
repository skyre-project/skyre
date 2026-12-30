// CombatMagicCasterStagger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterStagger.h
#include "types/CombatInventoryItemMagic.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/CombatMagicCasterStagger.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140835c90_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140835c90_target {
    unsigned char _pad_0[0xCC];
    unsigned int flags;  // CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140835c90_target) == 0xD0, "Struct_140835c90_target layout");
}

namespace {
// Struct_140835ac0_handleSrc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140835ac0_handleSrc {
    unsigned int targetHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* threatRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140835ac0_handleSrc) == 0x10, "Struct_140835ac0_handleSrc layout");
}

namespace {
// Struct_140835c90_handleRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140835c90_handleRef {
    int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long target;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140835c90_handleRef) == 0x10, "Struct_140835c90_handleRef layout");
}
// sub_140835ac0: refcounted pair test on a2's handles; returns 1 when the distance check fails
namespace {
struct RefRel {
    char** pp;
    __forceinline ~RefRel() {
        char* p = *pp;
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(char* a, char* b);  // 1408339f0
extern "C" unsigned char CombatMagicCaster_CheckAlreadyCast_33bb0(void* self, long long combatController);  // 140833bb0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_IsAttacking_cb920(char* a);  // 1406cb920
extern "C" float CombatUtilities_GetAttackerTargetExtents(char* p1, char* p2);  // 1408669a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(char* a, char* b);  // 14086a730
extern "C" float DAT_1420a2de8;
namespace {
struct RefHold {
    long long p;
    ~RefHold() {
        if (p) {
            char* refCountBase = (char*)p + 0x20;  // src: GUESS (medium)
            if ((_InterlockedDecrement((volatile long*)(refCountBase + 8)) & 0x3FF) == 0)
                ((NiRefObject*)refCountBase)->DeleteThis();
        }
    }
};
}
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432546ec;
extern "C" unsigned DAT_1432546e8;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140835ac0  name: CombatMagicCasterStagger::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// locals: src: GUESS (confidence: low) (named from their use)
long long CombatMagicCasterStagger::CheckStartCast_140835ac0(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140835ac0);
    unsigned char result /* src: GUESS (high) */ = 0;
    if (CombatMagicCaster_CheckStartCast_339f0((char*)this, (char*)apCombatController) && !CombatMagicCaster_CheckAlreadyCast_33bb0(this, (long long)apCombatController) && this->CheckTargetValid(apCombatController)) {
        // splitlocal_fix: retail stack record rsp+0x28..0x38 {resolvedAttacker +0x0, attackerPtr +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v14[0x8 + 0x10];
        using slf_v14_t0 = char*;
        slf_v14_t0& resolvedAttacker = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x8 + 0x0);
        static_assert(sizeof(slf_v14_t0) <= 0x8, "splitlocal_fix: resolvedAttacker overruns its retail slot");
        using slf_v14_t1 = char*;
        slf_v14_t1& attackerPtr = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x8 + 0x8);
        static_assert(sizeof(slf_v14_t1) <= 0x8, "splitlocal_fix: attackerPtr overruns its retail slot");
        resolvedAttacker = 0;
        // splitlocal_fix: retail stack record rsp+0x38..0x48 {threatResolved +0x0, threatPtr +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v16[0x8 + 0x10];
        using slf_v16_t0 = char*;
        slf_v16_t0& threatResolved = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);
        static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: threatResolved overruns its retail slot");
        using slf_v16_t1 = char*;
        slf_v16_t1& threatPtr = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x8);
        static_assert(sizeof(slf_v16_t1) <= 0x8, "splitlocal_fix: threatPtr overruns its retail slot");
        threatResolved = 0;
        RefRel g14 = {&resolvedAttacker};
        RefRel g16 = {&threatResolved};
        char* targetRef /* src: GUESS (low) */;
        unsigned refId /* src: GUESS (low) */;
        // splitlocal_fix: retail stack record rsp+0x48..0x58 {attackerKey +0x0, attackerAlias +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v18[0x8 + 0x10];
        using slf_v18_t0 = unsigned;
        slf_v18_t0& attackerKey = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x8 + 0x0);
        static_assert(sizeof(slf_v18_t0) <= 0x8, "splitlocal_fix: attackerKey overruns its retail slot");
        using slf_v18_t1 = char*;
        slf_v18_t1& attackerAlias = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x8 + 0x8);
        static_assert(sizeof(slf_v18_t1) <= 0x8, "splitlocal_fix: attackerAlias overruns its retail slot");
        char handleBuf[24];  // src: GUESS (low) scratch buffer passed to the handle source
        if (apCombatController->cacheCount) {
            targetRef = (char*)apCombatController->cachedAttacker;
            refId = 0;
        } else {
            refId = apCombatController->attackerHandle;
            targetRef = 0;
        }
        attackerKey = refId;
        attackerAlias = targetRef;
        if (refId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&attackerKey, &resolvedAttacker);
            targetRef = resolvedAttacker;
            attackerPtr = resolvedAttacker;
        } else {
            attackerPtr = targetRef;
        }
        // vtable slot 0x50 on this yields the handle source for the threat lookup
        Struct_140835ac0_handleSrc* handleSrc /* src: GUESS (medium) */ = (Struct_140835ac0_handleSrc*)((char* (*)(char*, char*, char*))(*(const CombatMagicCasterStagger_vtbl**)(this))->GetMagicTarget)((char*)this, handleBuf, (char*)apCombatController);
        Actor* threatRef /* src: GUESS (medium) */;  // src: GUESS (confidence: low) (read off the code: threatRef -> Actor)
        if (handleSrc->targetHandle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handleSrc, &threatResolved);
            threatRef = (Actor*)threatResolved;
        } else {
            threatRef = (Actor*)handleSrc->threatRef;
        }
        threatPtr = (char*)threatRef;
        if (threatRef) {
            if (Actor_IsAttacking_cb920((char*)threatRef) || threatRef->IsBlocking() || threatRef->IsCasting(0)) {
                result = 1;
            } else {
                float baseDist /* src: GUESS (low) */ = fCombatMagicStaggerDistance_value;
                float distA /* src: GUESS (low) */ = CombatUtilities_GetAttackerTargetExtents(targetRef, (char*)threatRef);
                float limit /* src: GUESS (low) */ = CombatUtilities_CalculateDistanceSquared_6a730(targetRef, (char*)threatRef);
                float sumSq /* src: GUESS (low) */ = baseDist + distA;
                sumSq = sumSq * sumSq;
                if (limit < sumSq)
                    result = 1;
            }
        }
    }
    return result;
}

// sub_140835c90  name: CombatMagicCasterStagger::CheckStopCast  // src: COMMONLIB (vtable slot 0x7: bool CheckStopCast(CombatController* a_combatController) override)
unsigned int CombatMagicCasterStagger::CheckStopCast_140835c90(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140835c90);
    unsigned char result = 0;  // src: GUESS (high)
    char buf[32];
    Struct_140835c90_handleRef* handleRef = (Struct_140835c90_handleRef*)((char* (*)(void*, void*, void*))(*(const CombatMagicCasterStagger_vtbl**)(this))->GetMagicTarget)(this, buf, apCombatController);  // src: GUESS (medium)
    long long holder = 0;  // src: GUESS (medium)
    Struct_140835c90_target* target;  // src: GUESS (medium)
    if (handleRef->handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handleRef, (char**)&holder);
        target = (Struct_140835c90_target*)holder;
    } else {
        target = (Struct_140835c90_target*)handleRef->target;
    }
    RefHold hold;  // src: GUESS (medium)
    hold.p = holder;
    if (!target || (target->flags & 0x2000) != 0)
        result = 1;
    return (unsigned int)(unsigned char)(result);
}

// sub_14083ecb0  name: CombatMagicCasterStagger::~CombatMagicCasterStagger  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterStagger() override)
CombatMagicCasterStagger* CombatMagicCasterStagger::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14083ecb0);
    try {
        // Install this class's vtable before releasing members.
        *(void**)this = CombatMagicCaster_vftable;
        CombatInventoryItemMagic* ownedRef = this->inventoryItem;  // src: GUESS (medium)
        // Drop one reference; the last owner runs the object's release slot.
        if (ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->_refCount, -1) == 1)
            ((NiRefObject*)ownedRef)->DeleteThis();
        NiRefObject_dtor_54f30(this);  // src: GUESS (low)
        // Bit 0 set means the deleting variant: free the 0x20-byte block.
        if (freeFlags & 1)
            operator_delete_sized(this, 0x20);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_140850d70  name: CombatMagicCasterStagger::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterStagger@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
unsigned CombatMagicCasterStagger::GetObjectType_140850d70() {
    SKD_FN(140850d70);
    try {
        if (CombatMagicCasterStagger_GetObjectType_50d70_guard <= *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08))
            return CombatMagicCasterStagger_GetObjectType_50d70_static_int;
        crt_Init_thread_header(&CombatMagicCasterStagger_GetObjectType_50d70_guard);
        if (CombatMagicCasterStagger_GetObjectType_50d70_guard != -1)
            return CombatMagicCasterStagger_GetObjectType_50d70_static_int;
        CombatMagicCasterStagger_GetObjectType_50d70_static_int = BSCRC32_Hash("CombatMagicCasterStagger");
        crt_Init_thread_footer(&CombatMagicCasterStagger_GetObjectType_50d70_guard);
        return CombatMagicCasterStagger_GetObjectType_50d70_static_int;
    } catch (...) {
        throw;
    }
}
