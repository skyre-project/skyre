// CombatBehaviorContextMagic: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextMagic.h
#include "types/CombatBehaviorContextMagic.h"
#include "types/MagicCaster.h"
#include "slot_call.h"
#include "types/Actor.h"
#include "types/BGSProjectile.h"
#include "types/CombatInventoryItemMagicT.h"
#include "types/Struct_1408b3f80.h"
#include "types/Struct_1408742a0.h"
#include "types/MemoryManager.h"
#include "types/CombatProjectileAimController.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/CombatMagicCaster.h"
#include "types/MagicItem.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/Struct_140877130.h"
#include "types/Struct_1408b4fc0.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/EffectSetting.h"
#include <windows.h>
#include "types/CombatController.h"
#include "types/ActorMagicCaster.h"
#include "types/TESObjectREFR.h"
#include "types/CombatAimController.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1408b4f40.h"
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_HRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HRef_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_assignRef_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assignRef_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1408b3f80_combat: the fields this code uses; src: SHAPE (17 accesses, class not known)
struct Struct_1408b3f80_combat {
    unsigned char _pad_0[0x8];
    long long magicItem;                    // 08  src: GUESS (medium)
    long long combatCaster;                    // 10  src: GUESS (medium)
    long long aimController;                    // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1408b3f80_unk158_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b3f80_unk158_b {
    unsigned char _pad_0[0x20];
    long long combatController;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408b3f80_combat_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408b3f80_combat_b {
    unsigned char _pad_0[0x10];
    long long magicCaster;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x88];
    float aimVariance;  // A0  src: GUESS (low) (field of CombatProjectileAimController)
};
}

namespace {
// Struct_1408b42d0_args: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b42d0_args {
    unsigned char _pad_0[0x30];
    unsigned int castState;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_1408b42d0_unk158: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1408b42d0_unk158 {
    unsigned char _pad_0[0x20];
    void* combatController;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_1408b4d00_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b4d00_unk158 {
    unsigned char _pad_0[0x20];
    char* threadContext;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1408b3f80_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b3f80_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408b3f80_unk158) == 0x28, "Struct_1408b3f80_unk158 layout");
}
namespace {
// Struct_1408b3f80_actorVtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b3f80_actorVtbl_2 {
    unsigned char _pad_0[0x2E0];
    void* getMagicCaster;  // 2E0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b3f80_actorVtbl_2) == 0x2E8, "Struct_1408b3f80_actorVtbl_2 layout");
}
namespace {
// Struct_1408b3f80_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b3f80_currentThread {
    unsigned char _pad_0[0x158];
    char* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b3f80_currentThread) == 0x160, "Struct_1408b3f80_currentThread layout");
}
namespace {
// Struct_1408b3f80_actorVtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b3f80_actorVtbl {
    unsigned char _pad_0[0x2E0];
    void* unk2E0;  // 2E0
};
static_assert(sizeof(Struct_1408b3f80_actorVtbl) == 0x2E8, "Struct_1408b3f80_actorVtbl layout");
}
namespace {
// Struct_1408b3f80_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b3f80_tls {
    unsigned char _pad_0[0x158];
    Struct_1408b3f80_unk158* behaviorContext;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b3f80_tls) == 0x160, "Struct_1408b3f80_tls layout");
}
namespace {
// Struct_1408b3f80_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b3f80_state {
    unsigned char _pad_0[0x3C];
    unsigned int ownerID;  // 3C  src: GUESS (low) (field of CombatProjectileAimController)
};
static_assert(sizeof(Struct_1408b3f80_state) == 0x40, "Struct_1408b3f80_state layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" float DAT_1420a2b18;
extern "C" float DAT_1420a2b00;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(int* src, long long* out);  // 1402676c0
extern "C" long long MagicSystem_GetMagicCastingSource(long long node);  // 1401536e0
extern "C" TESForm* MagicItem_GetAVEffect(long long a);  // 140150aa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
// 140cde250
template <class R, class... A>
static __forceinline R vcall(void* o, int off, A... a) {
    return ((R(*)(void*, A...))(*(void**)(*(char**)o + off)))(o, a...);
}
namespace {
struct HRef {
    long long p;
    ~HRef() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_HRef_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_HRef_p*)p)->unk20[0])->DeleteThis();
    }
};
__forceinline void assignRef(long long* slot, long long v) {
    volatile long* old = (volatile long*)*slot;
    if (old != (volatile long*)v) {
        if (v) _InterlockedIncrement((volatile long*)&((Struct_assignRef_a1*)v)->unk08[0]);
        *slot = v;
        if (old && _InterlockedExchangeAdd(old + 2, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
}
struct Actor;
struct CombatProjectileAimController;
struct MagicCaster;
struct MagicItem;
struct TESObjectREFR;
namespace {
// Struct_1408b42d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b42d0_unk00 {
    unsigned char _pad_0[0x158];
    void* unk158;  // 158
};
static_assert(sizeof(Struct_1408b42d0_unk00) == 0x160, "Struct_1408b42d0_unk00 layout");
}
namespace {
// Struct_1408b42d0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b42d0_tlsSlot {
    Struct_1408b42d0_unk00* combatThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b42d0_tlsSlot) == 0x8, "Struct_1408b42d0_tlsSlot layout");
}
namespace {
// Struct_1408b42d0_hostCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b42d0_hostCtx {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b42d0_hostCtx) == 0xD8, "Struct_1408b42d0_hostCtx layout");
}
extern "C" bool MagicCaster_CastSpell(MagicCaster* self, MagicItem* spell, Actor* target, unsigned char flags);  // 1405ca260
extern "C" unsigned char Actor_DualCastSpell(Actor* self, TESObjectREFR* a2);  // 1406d6930
extern "C" void CombatProjectileAimController_UpdateAimPoint(CombatProjectileAimController* self);  // 14080c230
namespace {

struct HandleOrPtr {
    unsigned handle;  // src: GUESS (low)
    void* ptr;  // src: GUESS (low)
};

struct RefGuard {
    char* ref;  // src: GUESS (medium)
    void* ptr;  // src: GUESS (medium)

    __forceinline RefGuard(HandleOrPtr& hp /* src: GUESS (medium) */) : ref(nullptr) {
        if (hp.handle) {
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hp.handle, &ref);
            ptr = ref;
        } else {
            ptr = hp.ptr;
        }
    }

    // releases the ref-count on the resolved object when the guard goes out of scope
    __forceinline ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

}
namespace {
struct Struct_1408b47f0_moduleData;
struct Struct_1408b47f0_threadData;
}
// Opaque_1408b47f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b47f0_ctx;
namespace {
// Struct_1408b47f0_moduleData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b47f0_moduleData {
    unsigned char _pad_0[0x20];
    void* context;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b47f0_moduleData) == 0x28, "Struct_1408b47f0_moduleData layout");
}
namespace {
// Struct_1408b47f0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b47f0_threadData {
    unsigned char _pad_0[0x158];
    Struct_1408b47f0_moduleData* moduleData;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b47f0_threadData) == 0x160, "Struct_1408b47f0_threadData layout");
}
namespace {
// Struct_1408b47f0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b47f0_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_1408b47f0_threadData* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b47f0_tlsBlock) == 0x6A8, "Struct_1408b47f0_tlsBlock layout");
}
namespace {
// Struct_1408b4d00_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4d00_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4d00_currentThread) == 0x160, "Struct_1408b4d00_currentThread layout");
}
namespace {
// Struct_1408b4d00_directPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4d00_directPtr {
    unsigned char _pad_0[0x1D0];
    void* unk1D0;  // 1D0
};
static_assert(sizeof(Struct_1408b4d00_directPtr) == 0x1D8, "Struct_1408b4d00_directPtr layout");
}
// 1402676c0
namespace {
struct HandlePair {
    unsigned int handle;  // src: GUESS (medium) pointer-handle id
    unsigned int pad;  // src: GUESS (low) padding to 8-byte alignment
    char* ptr;  // src: GUESS (low) pointer paired with handle
};

struct RefGuard_1408b4d00 {
    char* ref;  // src: GUESS (medium) resolved ref, released on scope exit
    char* ptr;  // src: GUESS (low) mirror of the resolved pointer
    __forceinline ~RefGuard_1408b4d00() {
        if (ref) {
            char* rc = ref + 0x20;  // src: GUESS (medium) refcount block of the ref
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
struct TESForm;
namespace {
struct Struct_1408b4fc0_procCtx;
struct Struct_1408b4fc0_procSub;
}
namespace {
// Struct_1408b4fc0_procCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4fc0_procCtx {
    unsigned char _pad_0[0x158];
    Struct_1408b4fc0_procSub* procSub;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4fc0_procCtx) == 0x160, "Struct_1408b4fc0_procCtx layout");
}
namespace {
// Struct_1408b4fc0_procSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4fc0_procSub {
    unsigned char _pad_0[0x20];
    void* actorData;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4fc0_procSub) == 0x28, "Struct_1408b4fc0_procSub layout");
}
namespace {
// Struct_1408b4fc0_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4fc0_threadData {
    unsigned char _pad_0[0x6A0];
    Struct_1408b4fc0_procCtx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b4fc0_threadData) == 0x6A8, "Struct_1408b4fc0_threadData layout");
}
namespace {
// Struct_1408b4fc0_actorData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4fc0_actorData {
    unsigned char _pad_0[0x28];
    int actorFormId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    long long actorHandle;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4fc0_actorData) == 0xD8, "Struct_1408b4fc0_actorData layout");
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
namespace {
// Struct_1408b4710_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4710_unk158 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1408b4710_unk158) == 0x28, "Struct_1408b4710_unk158 layout");
}
namespace {
struct Struct_1408b4710_ctx;
}
// Opaque_1408b4710_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b4710_arg;
namespace {
// Struct_1408b4710_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4710_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408b4710_unk158* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4710_ctx) == 0x160, "Struct_1408b4710_ctx layout");
}
namespace {
// Struct_1408b4710_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4710_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408b4710_ctx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b4710_tls) == 0x6A8, "Struct_1408b4710_tls layout");
}
namespace {
// Struct_1408b4710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4710_self {
    void* magicCaster;  // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorContextMagic::pMagicCaster)
    unsigned char _pad_8[0x8];
    void* combatMagicCaster;                        // 10  src: GUESS (medium)
    void* aimController;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4710_self) == 0x20, "Struct_1408b4710_self layout");
}
extern "C" void MagicCaster_StartCast(MagicCaster* s);  // 1405cdc00
namespace {
// Struct_1408b4780_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4780_firstChild {
    unsigned char _pad_0[0x3C];
    unsigned int flags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4780_firstChild) == 0x40, "Struct_1408b4780_firstChild layout");
}
namespace {
struct Struct_1408b4780_data;
}
namespace {
// Struct_1408b4780_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4780_data {
    unsigned char _pad_0[0x20];
    void* combatController;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x130];
    Struct_1408b4780_data* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4780_data) == 0x160, "Struct_1408b4780_data layout");
}
namespace {
// Struct_1408b4780_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4780_threadData {
    unsigned char _pad_0[0x6A0];
    Struct_1408b4780_data* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4780_threadData) == 0x6A8, "Struct_1408b4780_threadData layout");
}
extern "C" void MagicCaster_InterruptCast(MagicCaster* self, bool depleteEnergy);  // 1405caae0
namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
namespace {
// Struct_1408b4860_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4860_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4860_unk158) == 0x28, "Struct_1408b4860_unk158 layout");
}
namespace {
// Struct_1408b4860_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4860_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408b4860_unk00) == 0x160, "Struct_1408b4860_unk00 layout");
}
namespace {
// Struct_1408b4860_threadSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4860_threadSlot {
    Struct_1408b4860_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4860_threadSlot) == 0x8, "Struct_1408b4860_threadSlot layout");
}
namespace {
// Struct_1408b4860_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4860_state {
    unsigned char _pad_0[0x28];
    unsigned int targetId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* targetPointer;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4860_state) == 0xD8, "Struct_1408b4860_state layout");
}
extern "C" char sub_1406cbc60(Actor* p, int v);
extern "C" bool Actor_GetIsDualCasting(Actor* p);  // 1406d6b30
// 1406d6b30
namespace {
struct RefGuard_1408b4860 {
    char* p;
    ~RefGuard_1408b4860() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
// Struct_1408b4a00_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4a00_unk158 {
    unsigned char _pad_0[0x20];
    char* context;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4a00_unk158) == 0x28, "Struct_1408b4a00_unk158 layout");
}
namespace {
// Struct_1408b4a00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4a00_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_1408b4a00_unk00) == 0x160, "Struct_1408b4a00_unk00 layout");
}
namespace {
// Struct_1408b4a00_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4a00_unk08 {
    unsigned char _pad_0[0x7];
    unsigned char unk07;  // 07
};
static_assert(sizeof(Struct_1408b4a00_unk08) == 0x8, "Struct_1408b4a00_unk08 layout");
}
namespace {
// Struct_1408b4a00_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4a00_tlsSlot {
    Struct_1408b4a00_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4a00_tlsSlot) == 0x8, "Struct_1408b4a00_tlsSlot layout");
}
namespace {
// Struct_1408b4a00_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4a00_cache {
    unsigned char _pad_0[0x8];
    Struct_1408b4a00_unk08* detectionState;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x1C];
    unsigned int expectedKey;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4a00_cache) == 0x30, "Struct_1408b4a00_cache layout");
}
// 1402676c0
namespace {
struct RefGuard_1408b4a00 {
    char* p;
    ~RefGuard_1408b4a00() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1);
            if ((((unsigned)old - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
struct Res {
    int ok;
    int pad;
    char* p;
};
}
namespace {
// Struct_1408b4b00_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b4b00_unk158 {
    unsigned char _pad_0[0x20];
    void* combatController;  // 20  src: GUESS (low) (field of CombatBehaviorController)
};
}
namespace {
// Struct_1408b4b00_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4b00_unk6A0 {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408b4b00_unk6A0) == 0x160, "Struct_1408b4b00_unk6A0 layout");
}
// Opaque_1408b4b00_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b4b00_arg;
namespace {
struct Handle {
    unsigned id;
    unsigned pad;
    void* ptr;
};
struct RelGuard {
    char* p;
    void* q;
    RelGuard() : p(0), q(0) {}
    ~RelGuard() {
        if (p) {
            char* refBlock = p + 0x20;  // src: GUESS (medium) refcounted control block at p+0x20
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refBlock)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)refBlock)->DeleteThis();
        }
    }
};
}
namespace {
struct Struct_1408b4c40_blk;
struct Struct_1408b4c40_sub;
}
// Opaque_1408b4c40_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b4c40_arg;
namespace {
// Struct_1408b4c40_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4c40_blk {
    unsigned char _pad_0[0x158];
    Struct_1408b4c40_sub* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4c40_blk) == 0x160, "Struct_1408b4c40_blk layout");
}
namespace {
// Struct_1408b4c40_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4c40_sub {
    unsigned char _pad_0[0x20];
    void* threadContext;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4c40_sub) == 0x28, "Struct_1408b4c40_sub layout");
}
namespace {
// Struct_1408b4c40_threadLocals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4c40_threadLocals {
    unsigned char _pad_0[0x6A0];
    Struct_1408b4c40_blk* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b4c40_threadLocals) == 0x6A8, "Struct_1408b4c40_threadLocals layout");
}
namespace {
// Struct_1408b4c40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4c40_self {
    void* magicCaster;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* combatMagicCaster;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4c40_self) == 0x18, "Struct_1408b4c40_self layout");
}
extern "C" float DAT_1420a2ad0;
namespace {
// Struct_1408b4dd0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4dd0_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b4dd0_unk00) == 0x68, "Struct_1408b4dd0_unk00 layout");
}
namespace {
// Struct_1408b4dd0_handleObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b4dd0_handleObj {
    unsigned char _pad_0[0xB8];
    char* actorValueOwner;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b4dd0_handleObj) == 0xC0, "Struct_1408b4dd0_handleObj layout");
}
namespace {
struct Struct_1408b4dd0_ctxA;
struct Struct_1408b4dd0_ctxB;
}
// Opaque_1408b4dd0_ctxArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b4dd0_ctxArg;
namespace {
// Struct_1408b4dd0_ctxA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4dd0_ctxA {
    unsigned char _pad_0[0x158];
    Struct_1408b4dd0_ctxB* ctxB;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4dd0_ctxA) == 0x160, "Struct_1408b4dd0_ctxA layout");
}
namespace {
struct Struct_1408b4dd0_ctxC;
}
namespace {
// Struct_1408b4dd0_ctxB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4dd0_ctxB {
    unsigned char _pad_0[0x20];
    Struct_1408b4dd0_ctxC* ctxC;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4dd0_ctxB) == 0x28, "Struct_1408b4dd0_ctxB layout");
}
namespace {
// Struct_1408b4dd0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b4dd0_tlsSlot {
    unsigned char _pad_0[0x6A0];
    Struct_1408b4dd0_ctxA* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b4dd0_tlsSlot) == 0x6A8, "Struct_1408b4dd0_tlsSlot layout");
}
namespace {
struct Struct_1408b4dd0_target;
}
namespace {
// Struct_1408b4dd0_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4dd0_args {
    Struct_1408b4dd0_target* caster;     // 00  src: GUESS (low)
    void* magic;                        // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorContextMagic::pMagic)
};
static_assert(sizeof(Struct_1408b4dd0_args) == 0x10, "Struct_1408b4dd0_args layout");
}
namespace {
// Struct_1408b4dd0_ctxC: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4dd0_ctxC {
    unsigned char _pad_0[0x28];
    unsigned int handleId;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    Struct_1408b4dd0_handleObj* handleObj;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b4dd0_ctxC) == 0xD8, "Struct_1408b4dd0_ctxC layout");
}
namespace {
// Struct_1408b4dd0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4dd0_target {
    Struct_1408b4dd0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* targetOwner;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    float score;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408b4dd0_target) == 0x40, "Struct_1408b4dd0_target layout");
}
extern "C" float MagicFormulas_CalcDualCastCost(char* obj /* src: GUESS (low) */, float score /* src: GUESS (low) */);  // 1404221c0
extern "C" int MagicUtilities_GetAssociatedResource(void* o /* src: GUESS (low) */, int flag /* src: GUESS (low) */);  // 1405d51c0
// 1405d51c0
namespace {
struct RefGuard_1408b4dd0 {
    char* p;
    RefGuard_1408b4dd0() : p(0) {}
    ~RefGuard_1408b4dd0() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
struct BGSSaveGameBuffer;
namespace {
// Struct_1408b4f40_saveFields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b4f40_saveFields {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1408b4f40_saveFields) == 0x20, "Struct_1408b4f40_saveFields layout");
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// sub_1408b3f80  name: CombatBehaviorContextMagic::CombatBehaviorContextMagic  // src: LE_MAP (??0CombatBehaviorContextMagic@@QAE@PAVCombatInventoryItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Combat object ctor-like initializer: resolves the actor handle from the thread's process-lists
// context, fetches vfunc data from the source object a2, builds a ref-counted 0xD0-byte state object
// (a1[3]) and wires its flags. a1[0..3] = {handle value, node, ref-counted a2 data, ref-counted state}.
long long* CombatBehaviorContextMagic::Construct_1408b3f80(CombatInventoryItemMagicT* srcObj /* src: GUESS (medium) */) {
    SKD_FN(1408b3f80);
    long long* combat /* src: GUESS (medium) */ = (long long*)this;
    long long stateRef = 0;  // src: GUESS (low)
    ((Struct_1408b3f80_combat*)combat)->combatCaster = 0;
    ((Struct_1408b3f80_combat*)combat)->aimController = 0;
    Struct_1408b3f80_tls* tls = (Struct_1408b3f80_tls*)tls_currentThread;  // src: GUESS (medium) thread-local base
    Struct_1408742a0* ctx = (Struct_1408742a0*)(tls->behaviorContext)->unk20;  // src: GUESS (medium) process-list context
    struct {
        int h;
        long long p;
    } src;  // src: GUESS (low) handle-or-pointer pair
    if (ctx->isAttackerCached) {
        src.p = (long long)ctx->cachedAttacker;
        src.h = 0;
    } else {
        src.h = ctx->attackerHandle;
        src.p = 0;
    }
    HRef ref;  // src: GUESS (low) ref-counted holder for resolved handle
    ref.p = 0;
    long long actor = src.p;  // src: GUESS (low)
    if (src.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&src.h, &ref.p);
        actor = ref.p;
    }
    Struct_1408b3f80_actorVtbl_2* actorVtbl = (Struct_1408b3f80_actorVtbl_2*)*(void**)actor;  // src: GUESS (medium)
    unsigned handedness = MagicSystem_GetMagicCastingSource((long long)(srcObj->itemSlot).unk00);  // src: GUESS (medium) (BGSEquipSlot::GetHandedness)
    combat[0] = ((long long (*)(long long, unsigned int))((const Actor_vtbl*)actorVtbl)->GetMagicCaster)(actor, handedness);  // class: RECORDED (receiver seen in the original game)
    ((Struct_1408b3f80_combat*)combat)->magicItem = CallSlot<long long>(&CombatInventoryItemMagicT_vtbl::GetMagic, srcObj);  // class: GUESS (confidence: medium) (read, not recorded)
    long long refData = CallSlot<long long>(&CombatInventoryItemMagicT_vtbl::CreateCaster, srcObj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    assignRef(&((Struct_1408b3f80_combat*)combat)->combatCaster, refData);
    int mode = CallSlot<int>(&MagicItem_vtbl::GetDelivery, (void*)((Struct_1408b3f80_combat*)combat)->magicItem);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    BGSProjectile* ctxObj;  // src: GUESS (low)
    if (mode == 2) {
        ctxObj = (BGSProjectile*)*(long long*)&((EffectSetting*)(MagicItem_GetAVEffect(((Struct_1408b3f80_combat*)combat)->magicItem)))->data.projectileBase;  // src: GUESS (low)
    } else if (mode == 3) {
        ctxObj = 0;
    } else {
        return combat;  // src: GUESS (low)
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatProjectileAimController* stateObj = (CombatProjectileAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD0, 0, 0);  // src: GUESS (medium)
    if (stateObj) {
        // retail +0x17f: rcx = thread (TLS +0x6A0); rdx = [rcx+0x158]; rdi = [rdx+0x20] = the combat controller
        // (2026-11-17: one dereference too many here -> a garbage controller -> c0000005 in sub_140562800 <- sub_140809ee0)
        long long controller = ((Struct_1408b3f80_unk158_b*)(((Struct_1408b3f80_currentThread*)tls_currentThread)->behaviorContext))->combatController;  // src: GUESS (medium)
        long long handle = combat[0];  // src: GUESS (medium) actor handle value
        float f = CallSlot<float>(&CombatInventoryItemMagicT_vtbl::GetMaxRange, srcObj);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        long long handleInfo = CallSlot<long long>(&MagicCaster_vtbl::GetMagicNode, (void*)handle);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        stateRef = (long long)stateObj->Construct((void*)controller, ctxObj, (SpellItem*)((Struct_1408b3f80_combat*)combat)->magicItem, (void*)handleInfo, f, 4);  // src: GUESS (low)
    }
    assignRef(&((Struct_1408b3f80_combat*)combat)->aimController, stateRef);
    ((Struct_1408b3f80_combat_b*)((Struct_1408b3f80_combat*)combat)->aimController)->magicCaster = combat[0];
    Struct_1408b3f80_state* state = (Struct_1408b3f80_state*)((Struct_1408b3f80_combat*)combat)->aimController;  // src: GUESS (medium) ref-counted state object
    if (CallSlot<unsigned>(&CombatInventoryItemMagicT_vtbl::GetCategory, srcObj))  // class: GUESS (confidence: medium) (read, not recorded)
        state->ownerID &= ~4u;
    else
        state->ownerID |= 4u;
    Struct_1408b3f80_state* state2 = (Struct_1408b3f80_state*)((Struct_1408b3f80_combat*)combat)->aimController;  // src: GUESS (low) same state object, reloaded
    if (CallSlot<unsigned>(&MagicItem_vtbl::GetCastingType, (void*)((Struct_1408b3f80_combat*)combat)->magicItem) == 2)  // class: GUESS (confidence: medium) (read, not recorded)
        state2->ownerID |= 0x400u;
    else
        state2->ownerID &= ~0x400u;
    float scale = (CallSlot<unsigned>(&MagicItem_vtbl::GetCastingType, (void*)((Struct_1408b3f80_combat*)combat)->magicItem) == 2) ? fCombatMagicConcentrationAimVariance : fCombatMagicImmediateAimVariance;  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    ((Struct_1408b3f80_combat_b*)((Struct_1408b3f80_combat*)combat)->aimController)->aimVariance = scale;
    // retail +0x271: rdx = a1[3] (loaded for the +0xa0 store, still live): the callee (e.g. sub_140837b70) takes it
    CallSlot<void>(&CombatMagicCaster_vtbl::SetupAimController, (void*)((Struct_1408b3f80_combat*)combat)->combatCaster, (void*)((Struct_1408b3f80_combat*)combat)->aimController);  // class: GUESS (confidence: medium) (read, not recorded)
    CallSlot<void>(&CombatProjectileAimController_vtbl::Update, (void*)((Struct_1408b3f80_combat*)combat)->aimController);  // class: GUESS (confidence: medium) (read, not recorded)
    return combat;  // src: GUESS (low)
}

// sub_1408b42d0  name: CombatBehaviorContextMagic::CastSpell  // src: LE_MAP (?CastSpell@CombatBehaviorContextMagic@@QBE_N_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408b42d0: resolves target/caster handle pairs and triggers effect/condition check
bool CombatBehaviorContextMagic::CastSpell(bool checkCondition /* src: GUESS (medium) */) {
    SKD_FN(1408b42d0);
    CombatBehaviorTreeNodeObjectBase* args /* src: GUESS (medium) */ = (CombatBehaviorTreeNodeObjectBase*)this;
    // bail out if the first object has its flag word set
    if (((Struct_1408b42d0_args*)(((void**)args)[0]))->castState != 0)
        return false;

    Struct_1408b42d0_tlsSlot* tlsSlot = (Struct_1408b42d0_tlsSlot*)&tls_currentThread;  // src: GUESS (medium)
    Struct_1408b42d0_hostCtx* tlsCtx = (Struct_1408b42d0_hostCtx*)((Struct_1408b42d0_unk158*)((tlsSlot->combatThread)->unk158))->combatController;  // src: GUESS (low)

    HandleOrPtr targetHP;  // src: GUESS (medium)
    ((CombatMagicCaster*)args->parent)->GetMagicTarget((char*)&targetHP, (char*)tlsCtx);

    RefGuard targetRef(targetHP);  // src: GUESS (medium)
    bool result;  // src: GUESS (medium)

    if (checkCondition) {
        Struct_1408b42d0_hostCtx* casterData = (Struct_1408b42d0_hostCtx*)*(char**)&((Struct_1408b42d0_unk158*)((tlsSlot->combatThread)->unk158))->combatController;  // src: GUESS (low)
        HandleOrPtr casterHP;  // src: GUESS (medium)
        if (casterData->cacheCount != 0) {
            casterHP.ptr = casterData->cachedAttacker;
            casterHP.handle = 0;
        } else {
            casterHP.handle = casterData->attackerHandle;
            casterHP.ptr = nullptr;
        }
        RefGuard casterRef(casterHP);  // src: GUESS (medium)
        result = Actor_DualCastSpell((Actor*)casterRef.ptr, (TESObjectREFR*)targetRef.ptr) != 0;
    } else {
        result = MagicCaster_CastSpell((MagicCaster*)((void**)args)[0], (MagicItem*)args->name.data, (Actor*)targetRef.ptr, 0);
    }

    if (result) {
        if ((unsigned)((MagicItem*)args->name.data)->GetCastingType() == 2) {
            Struct_1408b42d0_hostCtx* hostCtx = (Struct_1408b42d0_hostCtx*)((Struct_1408b42d0_unk158*)((tlsSlot->combatThread)->unk158))->combatController;  // src: GUESS (low)
            ((CombatMagicCaster*)args->parent)->NotifyStartCast((CombatController*)hostCtx);  // class: GUESS (confidence: medium) (read, not recorded)
            if (args->children)
                CombatProjectileAimController_UpdateAimPoint((CombatProjectileAimController*)args->children);
        }
    }

    return result;
}

// sub_1408b47f0  name: CombatBehaviorContextMagic::GetTarget  // src: LE_MAP (?GetTarget@CombatBehaviorContextMagic@@QBE?AVCombatActorPtrProxy@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 CombatBehaviorContextMagic::GetTarget(__int64 value /* src: GUESS (low) */) {
    SKD_FN(1408b47f0);
    CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (medium) */ = (CombatBehaviorTreeNodeObjectBase*)this;
    CombatBehaviorTreeNode* target = self->parent;  // src: GUESS (medium) object at self+0x10
    unsigned int tlsIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium) TLS slot index
    Struct_1408b47f0_tlsBlock* tlsBlock = (Struct_1408b47f0_tlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)tlsIndex * 8);  // src: GUESS (medium) per-thread block
    Struct_1408b47f0_threadData* threadData = tlsBlock->currentThread;  // src: GUESS (low)
    Struct_1408b47f0_moduleData* moduleData = threadData->moduleData;  // src: GUESS (low)
    Opaque_1408b47f0_ctx* ctx = (Opaque_1408b47f0_ctx*)moduleData->context;  // src: GUESS (low) TLS module pointer passed as arg
    ((CombatMagicCaster*)target)->GetMagicTarget((char*)value, (char*)ctx);
    return value;  // src: GUESS (low) returned unchanged
}

// sub_1408b4d00  name: CombatBehaviorContextMagic::CheckDualCastSpells  // src: LE_MAP (?CheckDualCastSpells@CombatBehaviorContextMagic@@QBE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408b4d00: compares resolved TLS context object's +0x1D0 field with *(a1 + 8)
bool CombatBehaviorContextMagic::CheckDualCastSpells() {
    SKD_FN(1408b4d00);
    CombatBehaviorTreeNode* other /* src: GUESS (low) */ = (CombatBehaviorTreeNode*)this;
    Struct_140877130* ctx = (Struct_140877130*)((Struct_1408b4d00_unk158*)(((Struct_1408b4d00_currentThread*)tls_currentThread)->controller))->threadContext;  // src: GUESS (medium) TLS context object
    Struct_1408b4d00_directPtr* directPtr;  // src: GUESS (medium) direct object pointer when no handle
    unsigned int handle;  // src: GUESS (medium) pointer-handle id
    if (ctx->cacheCount != 0) {
        directPtr = (Struct_1408b4d00_directPtr*)ctx->cachedAttacker;
        handle = 0;
    } else {
        handle = ctx->attackerHandle;
        directPtr = nullptr;
    }

    HandlePair hp;  // src: GUESS (medium) handle/pointer pair passed to the resolver
    hp.handle = handle;
    hp.ptr = (char*)directPtr;

    RefGuard_1408b4d00 guard;  // src: GUESS (medium) releases the resolved ref on scope exit
    guard.ref = nullptr;
    if (handle != 0) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hp.handle, &guard.ref);
        directPtr = (Struct_1408b4d00_directPtr*)guard.ref;
        guard.ptr = guard.ref;
    } else {
        guard.ptr = (char*)directPtr;
    }

    return directPtr->unk1D0 == (void*)other->name.data;
}

// sub_1408b4fc0  name: CombatBehaviorContextMagic::LoadGame  // src: LE_MAP (?LoadGame@CombatBehaviorContextMagic@@QAEXPAVBGSLoadFormBuffer@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1408b4fc0: resolves TLS/actor data, updates two refcounted slots in a1 from a2 stream, returns result.
long long CombatBehaviorContextMagic::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b4fc0);
    Struct_1408b4fc0* outSlots /* src: GUESS (medium) */ = (Struct_1408b4fc0*)this;
    Struct_1408b4fc0_threadData* threadData = (Struct_1408b4fc0_threadData*)*(char**)(__readgsqword(0x58) + 8ull * (unsigned long long)(*(unsigned int*)&g_tls_index));  // src: GUESS (medium)
    Struct_1408b4fc0_procCtx* procCtx = threadData->currentThread;  // src: GUESS (low)
    Struct_1408b4fc0_procSub* procSub = procCtx->procSub;  // src: GUESS (low)
    Struct_1408b4fc0_actorData* actorData = (Struct_1408b4fc0_actorData*)procSub->actorData;  // src: GUESS (low)
    long long actorHandle;  // src: GUESS (medium)
    int actorFormId;  // src: GUESS (medium)
    if (actorData->cacheCount) {
        actorHandle = actorData->actorHandle;
        actorFormId = 0;
    } else {
        actorFormId = actorData->actorFormId;
        actorHandle = 0;
    }
    int handleKey = actorFormId;  // src: GUESS (medium)
    long long handleTmp = actorHandle;  // src: GUESS (low)
    long long spattacker[2] /* name src: FO4_PDB */;  // name was: handleOut (GUESS medium)
    spattacker[0] = 0;
    if (actorFormId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleKey, spattacker);
        actorHandle = spattacker[0];
    }
    spattacker[1] = actorHandle;
    unsigned esource /* name src: FO4_PDB */ = 4;  // name was: sizeBuf (GUESS medium)
    stream->LoadDataEndian(&esource, 4u);
    outSlots->unk00 = (*(long long (**)(char*, unsigned))(*(char**)actorHandle + 0x2e0))((char*)actorHandle, esource);
    unsigned keyVal = 0;  // src: GUESS (medium)
    stream->ReadTag3((int*)&keyVal);
    TESForm* form = TESForm_GetFormByNumericID(keyVal);  // src: GUESS (medium)
    *(int64_t*)&outSlots->unk08 = (long long)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba60, 0);
    CombatProjectileAimController* ptrNew = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* ptrOld = (NiRefObject*)outSlots->unk10;  // src: GUESS (medium)
    if ((volatile long*)ptrOld != (volatile long*)ptrNew) {
        if (ptrNew)
            _InterlockedIncrement((volatile long*)(&ptrNew->_refCount));
        outSlots->unk10 = (long long)ptrNew;
        if (ptrOld && _InterlockedExchangeAdd((volatile long*)&ptrOld->_refCount, -1) == 1)
            ptrOld->DeleteThis();
    }
    long long ret = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* ptrOldB = (volatile long*)outSlots->unk18;  // src: GUESS (medium)
    if (ptrOldB != (volatile long*)ret) {
        if (ret)
            _InterlockedIncrement((volatile long*)(ret + 8));
        outSlots->unk18 = ret;
        if (ptrOldB) {
            ret = (unsigned int)_InterlockedExchangeAdd(ptrOldB + 2, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)ptrOldB)->DeleteThis)((void*)ptrOldB);
        }
    }
    CombatProjectileAimController* slot3 = (CombatProjectileAimController*)outSlots->unk18;  // src: GUESS (low)
    if (slot3) {
        ret = outSlots->unk00;
        *(long long*)&slot3->unk10 = outSlots->unk00;
    }
    if (spattacker[0]) {
        char* refcountBase = (char*)spattacker[0] + 0x20;  // src: GUESS (medium)
        // Last ref drop: release the object through its vtable slot 1.
        if ((_InterlockedDecrement((volatile long*)((char*)spattacker[0] + 0x28)) & 0x3FF) == 0)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)refcountBase)->DeleteThis)(refcountBase);
    }
    return ret;  // src: GUESS (low)
}

// sub_1408b4710  name: CombatBehaviorContextMagic::ReleaseCast  // src: FO4_PDB (order: between 1408b3ef0 and 1408b4780; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 93)
// sub_1408b4710: release a1->[0x10] via vtable slot 0x58 with TLS-derived ctx, then tail-call sub_14080c230 on a1->[0x18] if set.
void CombatBehaviorContextMagic::ReleaseCast() {
    SKD_FN(1408b4710);
    Struct_1408b4710_self* self /* src: GUESS (medium) */ = (Struct_1408b4710_self*)this;
    MagicCaster_StartCast((MagicCaster*)self->magicCaster);
    char* obj = (char*)self->combatMagicCaster;  // src: GUESS (medium) member at +0x10 whose vtable slot 0x58 is called
    Struct_1408b4710_tls* tls = (Struct_1408b4710_tls*)*(char**)(__readgsqword(0x58) + g_tls_index * 8);  // src: GUESS (low) per-thread slot lookup
    Struct_1408b4710_ctx* ctx = tls->currentThread;  // src: GUESS (low) thread-local context object
    Opaque_1408b4710_arg* arg = (Opaque_1408b4710_arg*)(ctx->controller)->unk20;  // src: GUESS (low) argument passed to the teardown call
    (*(void (**)(void*, void*))(*(char**)obj + 0x58))(obj, arg);
    CombatProjectileAimController* owned = (CombatProjectileAimController*)self->aimController;  // src: GUESS (medium) optional owned object, released by tail call
    if (owned)
        CombatProjectileAimController_UpdateAimPoint(owned);
}

// sub_1408b4780  name: CombatBehaviorContextMagic::StopCast  // src: FO4_PDB (CombatBehaviorContextMagic::StopCast, Diaphora partial match (Same MD Index and constants, ratio 0.848), agrees with candidate rank 1)
// sub_1408b4780: calls sub_1405caae0 on *a1, vcalls obj[0x10]->vt[0x60] with TLS-derived arg, clears bit 0x140 in *(a1+0x18).
void* CombatBehaviorContextMagic::StopCast() {
    SKD_FN(1408b4780);
    CombatBehaviorTreeNode* self /* src: GUESS (medium) */ = (CombatBehaviorTreeNode*)this;
    // Interrupt the current cast on the first owned object before continuing.
    MagicCaster_InterruptCast((MagicCaster*)*(char**)self, false);
    CombatBehaviorTreeNode* target = self->parent;  // src: GUESS (medium)
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (low)
    Struct_1408b4780_threadData* threadData = (Struct_1408b4780_threadData*)((char**)tlsBlock)[(unsigned long long)g_tls_index];  // src: GUESS (low)
    Struct_1408b4780_data* data = threadData->currentThread;  // src: GUESS (low)
    data = data->controller;
    CombatController* arg = (CombatController*)data->combatController;  // src: GUESS (low)
    ((CombatMagicCaster*)target)->NotifyStopCast(arg);
    Struct_1408b4780_firstChild* firstChild = (Struct_1408b4780_firstChild*)self->children;  // src: GUESS (medium)
    if (firstChild)
        // Clear flag bits 0x140 on the child node.
        firstChild->flags &= 0xFFFFFEBFu;
    return firstChild;  // src: GUESS (low)
}

// sub_1408b4860  name: CombatBehaviorContextMagic::CheckStartCast  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatBehaviorContextMagic::CheckStartCast: gets the target and asks the caster and the magic item if the cast can start; the behaviours that drink or cast wait for it)
// Per-thread gated virtual dispatch with refcounted helper release (sub_1408b4860).
unsigned char CombatBehaviorContextMagic::CheckStartCast() {
    SKD_FN(1408b4860);
    CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (low) */ = (CombatBehaviorTreeNodeObjectBase*)this;
    RefGuard_1408b4860 guard;  // src: GUESS (medium) releases the BSPointerHandle ref on exit
    guard.p = 0;
    char** threadLocals = (char**)__readgsqword(0x58);  // src: GUESS (medium) TLS block
    Struct_1408b4860_threadSlot* threadSlot = (Struct_1408b4860_threadSlot*)(threadLocals[g_tls_index] + 0x6A0);  // src: GUESS (medium) per-thread slot
    Struct_1408b4860_state* state = (Struct_1408b4860_state*)((Struct_1408b4860_unk158*)threadSlot->thread->unk158)->context;  // src: GUESS (low) state object
    Actor* target;  // src: GUESS (medium) object resolved from state [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    unsigned targetId;  // src: GUESS (medium) handle id when no direct target
    if (state->useActorPointers) {
        target = (Actor*)state->targetPointer;
        targetId = 0;
    } else {
        targetId = state->targetId;
        target = 0;
    }
    unsigned handleId = targetId;  // src: GUESS (low) handle passed by address
    Actor* unusedTarget = target;  // src: GUESS (low) copy kept from original, never read
    char* resolved = 0;  // src: GUESS (medium) out-param of BSPointerHandle::get
    if (targetId) {
        // Resolve the target handle (BSPointerHandle::get).
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleId, &resolved);
        guard.p = resolved;
        target = (Actor*)resolved;
    }
    unsigned char result = 0;  // src: GUESS (medium) dispatch result
    ActorMagicCaster* obj = (ActorMagicCaster*)*((char**)self);  // src: GUESS (medium) first owner object [retyped obj -> ActorMagicCaster: GUESS (confidence: medium), read off the code]
    int kind = ((int (*)(void*))(*(ActorMagicCaster_vtbl**)obj)->GetCastingSource)(obj);  // src: GUESS (low) virtual query result
    // Gate: no blocking state, Actor::CanPerformVoiceAction passes, and kind 1 excludes the sub_1406d6b30 case.
    if (!obj->currentSpell && sub_1406cbc60(target, kind) && (kind != 1 || !Actor_GetIsDualCasting(target)))
        result = ((CombatMagicCaster*)(self->parent))->CheckStartCast((CombatController*)(((Struct_1408b4860_unk158*)threadSlot->thread->unk158)->context));
    return result;
}

// sub_1408b4a00  name: CombatBehaviorContextMagic::CheckDetection  // src: FO4_PDB (order: between 1408b4780 and 1408b4fc0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 231, here 243)
// Resolves a TLS-cached object's pending handle and returns the matched-type flag byte.
unsigned char CombatBehaviorContextMagic::CheckDetection() {
    SKD_FN(1408b4a00);
    CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (medium) */ = (CombatBehaviorTreeNodeObjectBase*)this;
    unsigned char matched = 1;  // src: GUESS (medium) return flag, starts true
    Struct_1408b4a00_tlsSlot* tlsSlot = (Struct_1408b4a00_tlsSlot*)&tls_currentThread;  // src: GUESS (medium) TLS-cached root pointer
    Res pending;  // src: GUESS (medium) holds ok flag and resolved pointer
    pending.ok = 0;
    pending.p = 0;
    // parent is a CombatBehaviorTreeNode whose vtable slot 0x50 is queried
    ((CombatMagicCaster*)self->parent)->GetMagicTarget((char*)&pending.ok, ((Struct_1408b4a00_unk158*)tlsSlot->thread->unk158)->context);
    char* handleOut[2];  // src: GUESS (medium) out slots for resolved handle
    char* guardRef = 0;  // src: GUESS (medium) object owned by RefGuard_1408b4a00
    TESObjectREFR* ref;  // src: GUESS (medium) resolved reference [retyped ref -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    handleOut[0] = 0;
    if (pending.ok) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&pending.ok, &handleOut[0]);
        guardRef = handleOut[0];
        ref = (TESObjectREFR*)handleOut[0];
    } else {
        ref = (TESObjectREFR*)pending.p;
    }
    handleOut[1] = (char*)ref;
    RefGuard_1408b4a00 g = {guardRef};
    Struct_1408b4a00_cache* cache = (Struct_1408b4a00_cache*)((Struct_1408b4a00_unk158*)tlsSlot->thread->unk158)->context;  // src: GUESS (medium) cached object
    if (ref) {
        unsigned expectedKey = cache->expectedKey;  // src: GUESS (medium) key stored in cache
        unsigned key;  // src: GUESS (medium) key of the resolved reference
        if (*ref->GetHandle(&key) == expectedKey)
            matched = cache->detectionState->unk07;
    }
    return matched;  // src: GUESS (low)
}

// sub_1408b4b00  name: CombatBehaviorContextMagic::CheckAim  // src: FO4_PDB (order: between 1408b4780 and 1408b4fc0; position, no other candidate close, 2 direct neighbours paired; FO4 size 202, here 237)
// sub_1408b4b00: forward a float to the object at +0x18 (vfunc 0x38) after resolving a handle via obj@+0x10 (vfunc 0x50); returns its bool.
char CombatBehaviorContextMagic::CheckAim(float value /* src: GUESS (medium) float forwarded to the +0x18 object */) {
    SKD_FN(1408b4b00);
    CombatBehaviorTreeNode* self /* src: GUESS (high) object whose +0x18 and +0x10 fields are used */ = (CombatBehaviorTreeNode*)this;
    if (self->children) {
        Handle resolved;  // src: GUESS (medium) handle filled by the +0x10 object's vfunc
        {
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            Opaque_1408b4b00_arg* arg = (Opaque_1408b4b00_arg*)((Struct_1408b4b00_unk158*)(((Struct_1408b4b00_unk6A0*)tls->currentThread)->controller))->combatController;  // src: GUESS (low)
            CombatBehaviorTreeNode* resolver = self->parent;  // src: GUESS (medium) object that resolves the handle
            // vfunc 0x50 on resolver fills `resolved` with the handle
            ((CombatMagicCaster*)resolver)->GetMagicTarget((char*)&resolved, (char*)arg);
        }
        RelGuard guard;  // src: GUESS (medium) releases the resolved ref on scope exit
        if (resolved.id) {
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&resolved, &guard.p);  // BSPointerHandle::get
            guard.q = guard.p;
        } else {
            guard.q = resolved.ptr;
        }
        char* target = (char*)self->children;  // src: GUESS (medium) object that receives the float
        // vfunc 0x38 on target forwards the float and returns a bool
        return ((CombatAimController*)target)->CheckAim_7(value);
    }
    return 1;
}

// sub_1408b4c40  name: CombatBehaviorContextMagic::CalcDualCastMagicChance  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatBehaviorContextMagic::CalcDualCastMagicChance: 0 if the other hand has another source, else the caster's chance to cast with both hands; stands behind CalcCastMagicChance)
float CombatBehaviorContextMagic::CalcDualCastMagicChance() {
    SKD_FN(1408b4c40);
    Struct_1408b4c40_self* self /* src: GUESS (medium) */ = (Struct_1408b4c40_self*)this;
    ActorMagicCaster* inner = (ActorMagicCaster*)self->magicCaster;  // src: GUESS (low) [retyped inner -> ActorMagicCaster: GUESS (confidence: medium), read off the code]
    // Early out when the inner object's virtual check reports true.
    if (((unsigned (*)(void*))(*(ActorMagicCaster_vtbl**)inner)->GetCastingSource)(inner))
        return 0.0f;
    float scale = fCombatMagicDualCastChance;  // src: GUESS (medium)
    CombatMagicCaster* obj = (CombatMagicCaster*)self->combatMagicCaster;  // src: GUESS (low)
    Struct_1408b4c40_threadLocals* threadLocals = (Struct_1408b4c40_threadLocals*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    Struct_1408b4c40_blk* blk = threadLocals->currentThread;  // src: GUESS (low)
    Struct_1408b4c40_sub* sub = blk->controller;  // src: GUESS (low)
    Opaque_1408b4c40_arg* arg = (Opaque_1408b4c40_arg*)sub->threadContext;  // src: GUESS (low)
    float queryValue = obj->CalcCastMagicChance(arg);  // src: GUESS (low)
    return queryValue * scale;
}

// sub_1408b4dd0  name: CombatBehaviorContextMagic::CheckDualCastCost  // src: FO4_PDB (order: between 1408b4780 and 1408b4fc0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 302, here 348)
// Resolves a TLS-rooted ref-counted handle, compares a float score against a threshold, releases the handle, returns bool.
bool CombatBehaviorContextMagic::CheckDualCastCost() {
    SKD_FN(1408b4dd0);
    Struct_1408b4dd0_args* args /* src: GUESS (low) (two-entry pointer array, args[1] used as object) */ = (Struct_1408b4dd0_args*)this;
    RefGuard_1408b4dd0 guard;  // src: GUESS (medium) (releases the handle on return)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS base read from gs:[58])
    Struct_1408b4dd0_tlsSlot* tlsSlot = (Struct_1408b4dd0_tlsSlot*)tlsBlock[g_tls_index];  // src: GUESS (low) (per-thread slot)
    Struct_1408b4dd0_ctxA* ctxA = tlsSlot->currentThread;  // src: GUESS (low)
    Struct_1408b4dd0_ctxB* ctxB = ctxA->ctxB;  // src: GUESS (low)
    Struct_1408b4dd0_ctxC* ctxC = ctxB->ctxC;  // src: GUESS (low)

    unsigned int handleId;  // src: GUESS (medium) (handle id half)
    Struct_1408b4dd0_handleObj* handleObj;  // src: GUESS (medium) (handle object half)
    if (ctxC->useActorPointers) {
        handleObj = ctxC->handleObj;
        handleId = 0;
    } else {
        handleId = ctxC->handleId;
        handleObj = 0;
    }
    struct {
        unsigned int v;
        void* w;
    } handle;  // src: GUESS (medium) (ref handle passed to resolver)
    handle.v = handleId;
    handle.w = handleObj;

    char* resolved = 0;  // src: GUESS (medium) (resolved object, owned by guard)
    char* outPair[2];  // src: GUESS (low) (out array for the resolver)
    outPair[0] = 0;
    if (handleId) {
        ((bool (*)(unsigned* handle /* src: GUESS (low) */, char** out /* src: GUESS (low) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle.v, outPair);
        resolved = outPair[0];
        handleObj = (Struct_1408b4dd0_handleObj*)outPair[0];
    }
    outPair[1] = (char*)handleObj;
    guard.p = resolved;

    Struct_1408b4dd0_target* target = args->caster;  // src: GUESS (low)
    MagicItem* targetOwner = (MagicItem*)target->targetOwner;  // src: GUESS (low)
    float score = target->score;  // src: GUESS (medium) (compared against 1.0f)
    if (targetOwner) {
        if (score == 1.0f) {
            Opaque_1408b4dd0_ctxArg* ctxArg = (Opaque_1408b4dd0_ctxArg*)(*(void* (**)(void*))(target->vtbl)->unk60)(target);  // src: GUESS (low)
            score = targetOwner->CalculateTotalGoldValue(ctxArg);  // MagicItem::CalculateTotalGoldValue
        }
    } else {
        score = ((MagicItem*)args->magic)->CalculateTotalGoldValue(handleObj);  // MagicItem::CalculateTotalGoldValue
    }

    char* resultBase = (char*)&handleObj->actorValueOwner;  // src: GUESS (low)
    if (!handleObj)
        resultBase = 0;
    float threshold = MagicFormulas_CalcDualCastCost(resultBase, score);  // src: GUESS (medium)
    int resourceIdx = MagicUtilities_GetAssociatedResource(args->magic, 0);  // MagicUtilities::GetAssociatedResource (src: GUESS (medium))
    bool result = resourceIdx == -1 || (*(float (**)(void*, int))(handleObj->actorValueOwner + 8))(&handleObj->actorValueOwner, resourceIdx) >= threshold;  // src: GUESS (medium)
    return result;
}

extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned size, unsigned flag);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* buf, unsigned long long other, int flag);  // 140639b00

// sub_1408b4f40  name: CombatBehaviorContextMagic::SaveGame  // src: FO4_PDB (order: between 1408b4780 and 1408b4fc0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 117, here 112)
// sub_1408b4f40: vtable+0xA8 int query -> sub_140639f00 store, then 3 object-forwarding calls
// body: MUDCRAB (unmapped/support/Obj8b4f40.cpp)
void CombatBehaviorContextMagic::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408b4f40);
    Struct_1408b4f40* saveFields /* src: GUESS (medium) */ = (Struct_1408b4f40*)this;
    void* owner = (void*)saveFields->unk00;  // src: GUESS (medium)
    // vtable slot 0xA8 returns an int state value, which is then stored into buf
    int queryResult = (*(int (**)(void*))(*(char**)owner + 0xA8))(owner);  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveDataEndian(buf, &queryResult, 4, 4, 0);
    BGSSaveGameBuffer_SaveFormID_39b00(buf, saveFields->unk08, 0);
    CombatObject_Save(buf, (VObj*)saveFields->unk10);
    CombatObject_Save(buf, (VObj*)saveFields->unk18);
}
