// CloakEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CloakEffect.h
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/Struct_140155440.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/CloakEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/EffectSetting.h"

namespace {
// Struct_p_a0_13: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_13 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405c41b0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c41b0_ref {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c41b0_ref) == 0xA8, "Struct_1405c41b0_ref layout");
}

namespace {
// Struct_1405c41b0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c41b0_target {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1405c41b0_target) == 0x1B, "Struct_1405c41b0_target layout");
}
struct ProcessLists;

// Opaque_1405c41b0_eff: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c41b0_eff;
extern "C" char DAT_1418f6678[];
extern "C" unsigned int CloakEffect_FindTargets(void* self, float t);  // 1405c41b0
namespace {
struct ScrapArray {
    void* unk00;
    void* data;
    uint32_t unk10;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}
extern "C" char* ActiveEffect_QEffectSetting(char* a);  // 1405bb090
extern "C" void MagicTarget_IPostCreationModification_dtor(void** a);  // 1405d1ac0
extern "C" void ProcessLists_GetActorsWithinRangeOfReference(Actor* self, __int64 actor, float a3, __int64 a4, char a5);  // 140787b80
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1418f6748[];
extern "C" float DAT_1418f6758;
extern "C" float DAT_141b5bffc;
extern "C" float DAT_1420b48d8;
extern "C" ProcessLists* DAT_14219e570;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x28);
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            char* base = p + 0x20;
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* r) : p(r) {
        if (r) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_13*)r)->unk28[0]);
        }
    }
    __forceinline ~RefPtr() {
        ReleaseRef(p);
    }
};

struct AllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrayScope {
    ScrapArray s;
    __forceinline ScrapArrayScope() {
        s.unk00 = 0;
        s.data = 0;
        s.unk10 = 0;
        BSTArrayBase_ctor((char*)&s.size);
        {
            AllocFunctor fn(&s);
            BSTArrayBase_InitialReserve(&s.size, (void***)&fn, 0x20, 8);
        }
    }
    __forceinline ~ScrapArrayScope() {
        char** d = (char**)s.data;
        if (d) {
            uint32_t n = s.size;
            if (n) {
                uintptr_t count = n;
                do {
                    ReleaseRef(*d);
                    ++d;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&s.size);
    }
};

struct CloakFunctor {
    void* vtbl;
    void* field8;
    void* field10;
    __forceinline CloakFunctor(void* vt, void* f10) : vtbl(vt), field8(0), field10(f10) {}
    __forceinline ~CloakFunctor() {
        MagicTarget_IPostCreationModification_dtor(&vtbl);
    }
};

struct CastData {
    void* caster;
    void* magicItem;
    void* effect;
    void* field18;
    void* callback;
    void* unk28;
    float f30;
    float f34;
    float f38;
    float magnitude;
    float f40;
    uint32_t f44;
    uint16_t f48;
};

struct EffectCheck {
    void* effect;
    uint32_t index;
    float power;
    uint8_t flag;
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}

// sub_1405c4030  name: CloakEffect::CloakEffect  // src: FO4_PDB (CloakEffect::CloakEffect, name bridge: our GUESS name, sim 0.91, call graph consistent)
// CloakEffect ctor: base ctor, zero +0x90, set vftable, return this.
CloakEffect* CloakEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c4030);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
    this->nextTargetCheck = 0;
    *(void**)this = CloakEffect_vftable;  // vftable pointer at +0 of the object
    return this;  // src: GUESS (low)
}

// sub_1405c4170  name: CloakEffect::Update  // src: COMMONLIB (vtable slot 0x4: virtual void Update(float a_delta) override)
void CloakEffect::Update(float a_delta /* src: GUESS (high) */) {
    SKD_FN(1405c4170);
    unsigned int tickNow = GetTickCount();  // src: GUESS (medium) (millisecond tick count)
    // Field at +0x90 is a 64-bit tick threshold; past it, defer to the expire path.
    if ((unsigned long long)tickNow >= this->nextTargetCheck)
        return (void)(CloakEffect_FindTargets(this, a_delta));
    return;  // src: GUESS (low)
}

// sub_1405c41b0  name: CloakEffect::FindTargets  // src: LE_MAP (?FindTargets@CloakEffect@@IAEXM@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405c41b0: CloakEffect update and area target magic application
void CloakEffect::ApplyAreaEffects(float afSecondsElapsed /* name src: FO4_PDB */) {
    SKD_FN(1405c41b0);
    if (afSecondsElapsed <= 0.0f) {
        return;
    }

    MagicItem* item = 0;
    if (ActiveEffect_QEffectSetting(((char*)this))) {
        item = (MagicItem*)*(char**)&((EffectSetting*)(ActiveEffect_QEffectSetting(((char*)this))))->data.associatedForm;
    }
    if (!item || item->formType != 0x16) {
        item = 0;
    }

    MagicTarget* owner = (MagicTarget*)*(char**)&this->target;  // src: GUESS (medium)
    TESObjectREFR* target = 0;
    if (owner && (target = owner->GetTargetStatsObject()) != 0 && !target->IsDead(true) && item) {
        Actor* caster = 0;
        if (target->formType == 0x3E) {
            caster = (Actor*)target;
        }

        ScrapArrayScope arr;

        Actor* mgr = (Actor*)ProcessLists_pInstance;
        float radius = this->GetMagnitude() * kFloat_21p33333;
        ProcessLists_GetActorsWithinRangeOfReference(mgr, (__int64)target, radius, (__int64)&arr.s, 0);

        for (uint32_t i = 0; i < arr.s.size; ++i) {
            Struct_1405c41b0_ref* ref = (Struct_1405c41b0_ref*)((char**)arr.s.data)[i];
            RefPtr refGuard(((char*)ref));
            if (ref && (char*)ref != (char*)caster) {
                Struct_140155440* costliestEffect = (Struct_140155440*)item->GetCostliestEffectItem(5, 0);
                CloakFunctor cb(vtbl_1418f6748, (void*)costliestEffect);
                uint32_t count = item->effects.size;
                if (count) {
                    MagicTarget* magicTarget = (MagicTarget*)&ref->magicTarget;
                    uint32_t idx = 0;
                    do {
                        void** effects = (void**)item->effects.data;
                        cb.field8 = effects[idx];
                        TESBoundObject* boundObject = (TESBoundObject*)*(void**)&this->source;
                        Opaque_1405c41b0_eff* eff = (Opaque_1405c41b0_eff*)effects[idx];

                        CastData cd;
                        cd.caster = caster;
                        cd.magicItem = item;
                        cd.effect = eff;
                        cd.field18 = boundObject;
                        cd.callback = 0;
                        cd.unk28 = 0;
                        cd.f30 = NiPoint3_ZERO;
                        cd.f34 = g_HighProcessData_ctor_float;
                        cd.f38 = g_HighProcessData_ctor_float_2;
                        cd.magnitude = 1.0f;
                        cd.f40 = 1.0f;
                        cd.f44 = 3;
                        cd.f48 = 0;
                        cd.magnitude = this->GetMagnitude();
                        cd.callback = &cb;

                        if (magicTarget->AddTarget((void**)&cd)) {
                            EffectCheck ec;
                            ec.effect = ((void**)item->effects.data)[idx];
                            ec.index = 0xFFFFFFFF;
                            ec.power = 0.0f;
                            ec.flag = 0;
                            if (item->GetSkillUsageData(&ec)) {
                                ((void (*)(char*, unsigned int, float, char*, unsigned int))(*(const Actor_vtbl**)caster)->UseSkill)((char*)caster, ec.index, ec.power * afSecondsElapsed, (char*)item, 0);
                            }
                        }
                        ++idx;
                    } while (idx < item->effects.size);
                }
            }
        }

        uint32_t ticks = GetTickCount();
        int64_t addTicks = (int64_t)(fCloakEffectUpdateInterval_General * kFloat_1000);
        this->nextTargetCheck = (uint32_t)(ticks + (uint32_t)addTicks);
    } else {
        // no valid target or item: mark the timer as inactive
        this->nextTargetCheck = 0xFFFFFFFFULL;
    }
}

// sub_1405c4620  name: CloakEffect::~CloakEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~CloakEffect())
// Scalar deleting destructor: base dtor, optional sized free (0x98) when flags&1, returns this.
CloakEffect* CloakEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405c4620);
    this->Destruct_1405bccd0();
    if (flags & 1)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_1405c4070  name: CloakEffect::Instantiate  // src: FO4_PDB (order: between 1405c4030 and 1405c4170; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 196, here 219)
// CloakEffect factory: TLS-tagged MM allocation of 0x98 bytes, base ctor, vtable set, returns object or null.
// static
CloakEffect* CloakEffect::Instantiate(TESObjectREFR* initArg1 /* src: GUESS (low) */, MagicItem* initArg2 /* src: GUESS (low) */, long long initArg3 /* src: GUESS (low) */) {
    SKD_FN(1405c4070);
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&threadLocals[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope tagGuard(tagSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CloakEffect* obj = (CloakEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (high)
    if (obj) {
        obj->ActiveEffect::Construct(initArg1, initArg2, (void*)initArg3);  // src: GUESS (low)
        *(void**)obj = CloakEffect_vftable;
        obj->nextTargetCheck = 0;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}
