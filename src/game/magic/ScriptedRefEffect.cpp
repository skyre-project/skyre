// ScriptedRefEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptedRefEffect.h
#include "types/ActiveEffect.h"
#include "types/ScriptedRefEffect.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Effect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/ScriptEffect.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418fadd0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1405ddae0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ddae0_smartPtr {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ddae0_smartPtr) == 0x2C, "Struct_1405ddae0_smartPtr layout");
}
namespace {
// Struct_1405ddae0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ddae0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ddae0_unk20) == 0x10, "Struct_1405ddae0_unk20 layout");
}
namespace {
// Struct_1405ddae0_checkedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ddae0_checkedObj {
    unsigned char _pad_0[0x20];
    char* refBase;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ddae0_checkedObj) == 0x30, "Struct_1405ddae0_checkedObj layout");
}
namespace {
// Struct_1405ddae0_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ddae0_outObj {
    unsigned char _pad_0[0x20];
    Struct_1405ddae0_unk20* refBase;      // 20  src: GUESS (low)
    unsigned char refCount[0xD8];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int innerHandle;                // 100  src: GUESS (low)
    unsigned char _pad_104[0x4];
};
static_assert(sizeof(Struct_1405ddae0_outObj) == 0x108, "Struct_1405ddae0_outObj layout");
}
namespace {
// Struct_1405ddae0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ddae0_owner {
    unsigned char _pad_0[0xD0];
    void* searchKey;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ddae0_owner) == 0xD8, "Struct_1405ddae0_owner layout");
}
namespace {
// Struct_1405ddae0_self_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405ddae0_self::unk18; class not known)
struct Struct_1405ddae0_self_unk18 {
    unsigned char _pad_0[0xD0];
    char* unkD0;  // D0
};
static_assert(sizeof(Struct_1405ddae0_self_unk18) == 0xD8, "Struct_1405ddae0_self_unk18 layout");
}
namespace {
// Struct_1405ddae0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ddae0_self {
    void* target;                        // 00  src: GUESS (low)
    void* caster;                       // 08  // src: FO4_PDB (confidence: medium) (ActiveEffectFactory::CheckTargetArgs::pCaster)
    unsigned char _pad_10[0x8];
    Struct_1405ddae0_self_unk18* effect;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ddae0_self) == 0x20, "Struct_1405ddae0_self layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned int FindExplosionFunctor_call(char* list, long long* match);  // 1405dd770
extern "C" char* DAT_143211948;
extern "C" unsigned int DAT_14219e55c;
namespace {
struct RefHold {
    char* p;
    ~RefHold() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418fab20[];
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long EffectItem_GetScript(long long);  // 140148a20
// 140148a20
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1405dd710  name: ScriptedRefEffect::~ScriptedRefEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~ScriptedRefEffect())
ScriptedRefEffect* ScriptedRefEffect::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1405dd710);
    *(void**)this = ScriptEffect_vftable;
    this->ClearTarget();
    this->Destruct_1405bccd0();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_1405ddae0  name: ScriptedRefEffect::CheckTarget  // src: FO4_PDB (?CheckTarget@ScriptedRefEffect@@SA_NAEAUCheckTargetArgs@ActiveEffectFactory@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 11.2)
// static
bool ScriptedRefEffect::CheckTarget(void* self__p) {
    SKD_FN(1405ddae0);
    Struct_1405ddae0_self* self = (Struct_1405ddae0_self*)self__p;
    RefHold g;
    g.p = 0;
    bool result = false;  // src: GUESS (high) (returned at end)
    Struct_1405ddae0_owner* owner = (Struct_1405ddae0_owner*)self->effect;  // src: GUESS (medium) (holds the 0xD0 filter table)
    if (owner && owner->searchKey) {
        TESObjectREFR* refObj = (TESObjectREFR*)self->caster;  // src: GUESS (low) (optional object used for handle lookup)
        unsigned int handleId;  // src: GUESS (medium) (handle value, from lookup or global default)
        unsigned lookupOut;  // src: GUESS (low) (scratch out-param of sub_140687400)
        if (refObj)
            handleId = *(unsigned*)((Actor*)refObj)->GetActorHandle(&lookupOut);
        else
            handleId = BSUntypedPointerHandle_16_10_hNull;
        unsigned handle = handleId;  // src: GUESS (medium) (handle passed to GetSmartPointer)
        Struct_1405ddae0_smartPtr* smartPtr = 0;  // src: GUESS (medium) (pointer obtained from the handle)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&smartPtr);
        g.p = (char*)smartPtr;
        // ONE 0x18 record {v12; v13 @+8; v14 @+0x10} (retail rsp0-0x48): sub_1405dd770 reads +8 and writes +0x10
        struct {
            long long filterKey;
            char* heldRef;
            long long outRef;
        } callArgs;  // src: GUESS (low) (argument block for sub_1405dd770)
        long long& filterKey = callArgs.filterKey;
        char*& heldRef = callArgs.heldRef;
        long long& outRef = callArgs.outRef;
        filterKey = (long long)self->effect->unkD0;
        heldRef = (char*)smartPtr;
        if (smartPtr)
            _InterlockedIncrement((volatile long*)&smartPtr->refCount);
        outRef = 0;
        FindExplosionFunctor_call(Explosion_Manager_pInstance + 8, &callArgs.filterKey);
        Struct_1405ddae0_outObj* outObj = (Struct_1405ddae0_outObj*)outRef;  // src: GUESS (medium) (object returned by sub_1405dd770)
        if (outObj) {
            unsigned innerHandle = outObj->innerHandle;  // src: GUESS (medium) (handle stored at +0x100)
            char* innerPtr = 0;  // src: GUESS (low) (out-param of GetSmartPointer)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&innerHandle, &innerPtr);
            Struct_1405ddae0_checkedObj* checkedObj = (Struct_1405ddae0_checkedObj*)innerPtr;  // src: GUESS (medium) (object whose virtual check decides result)
            result = checkedObj && (*(char* (**)(char*))(*(char**)checkedObj + 0x2E8))((char*)checkedObj) == (char*)self->target;
            if (checkedObj) {
                if ((_InterlockedDecrement((volatile long*)&checkedObj->refCount) & 0x3FF) == 0)
                    ((NiRefObject*)&checkedObj->refBase)->DeleteThis();
                outObj = (Struct_1405ddae0_outObj*)outRef;
            }
        }
        if (outObj && (_InterlockedDecrement((volatile long*)&outObj->refCount) & 0x3FF) == 0)
            ((NiRefObject*)&outObj->refBase)->DeleteThis();
        if (heldRef) {
            char* refBase = heldRef + 0x20;  // src: GUESS (medium) (embedded refcount base)
            if ((_InterlockedDecrement((volatile long*)(heldRef + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)refBase)->DeleteThis();
        }
    }
    return result;
}

// sub_1405dddc0  name: ScriptedRefEffect::Instantiate  // src: FO4_PDB (?Instantiate@ScriptedRefEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 9.7 above the next one)
// sub_1405dddc0: TLS-tagged alloc of a 0xA0-byte ScriptedRefEffect, construct via sub_1405baa30, set vtables.
// static
ScriptedRefEffect* ScriptedRefEffect::Instantiate_1405dddc0(TESObjectREFR* initArg /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (low) */, Effect* extra /* src: GUESS (low) */) {
    SKD_FN(1405dddc0);
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    volatile int* tagSlot = (volatile int*)&threadLocals[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x5F);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScriptEffect* effect = (ScriptedRefEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium)
    if (effect) {
        effect->ActiveEffect::Construct(initArg, owner, extra);  // base ctor (src: GUESS (low))
        *(void**)effect = ScriptEffect_vftable;
        *(long long*)&effect->script = EffectItem_GetScript((long long)extra);  // src: GUESS (low)
        effect->effectLocals = 0;
        *(void**)effect = ScriptedRefEffect_vftable;  // final vtable
        return (ScriptedRefEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
