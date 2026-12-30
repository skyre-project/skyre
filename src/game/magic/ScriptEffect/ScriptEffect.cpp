// ScriptEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptEffect.h
#include "types/ScriptLocals.h"
#include "types/ScriptEffect.h"
#include <new>
#include "types/ActiveEffect.h"
#include "types/MagicTarget.h"
#include "types/TESObjectREFR.h"
#include "types/Script.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Effect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/SpellItem.h"
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* ActiveEffect_ctor(void* baseSelf /* src: GUESS (low) */, long long baseArg /* src: GUESS (low) */, char* name /* src: GUESS (low) */, void* owner /* src: GUESS (low) */);  // 1405baa30
extern "C" void* EffectItem_GetScript(void* owner /* src: GUESS (low) */);  // 140148a20
extern "C" void ActiveEffect_dtor_bccd0(void* baseSelf /* src: GUESS (low) */) throw(...);  // 1405bccd0
extern "C" char vtbl_1418fadd0[];
namespace {
struct BaseEffect {
    char pad[0x90];
    __forceinline BaseEffect(long long p2, char* p3, void* p4) {
        ActiveEffect_ctor(this, p2, p3, p4);
    }
    __forceinline ~BaseEffect() {
        ActiveEffect_dtor_bccd0(this);
    }
};

struct ScriptEffectObj : BaseEffect {
    void* f90;
    void* f98;
    __forceinline ScriptEffectObj(long long p2, char* p3, void* p4)
        : BaseEffect(p2, p3, p4) {
        *(void**)this = vtbl_1418fadd0;
        f90 = EffectItem_GetScript(p4);
        f98 = nullptr;
    }
};
}
extern "C" char DAT_1418fadd0[];
extern "C" void ActiveEffect_ClearTargetImpl();  // 1405bcc10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ScriptLocals_dtor(void*);  // 140341a10
extern "C" void Script_RunScriptEffectStart(Script*, void*, void*);  // 140343bb0
extern "C" void Script_RunScriptEffectUpdate(void* a, void* b, void* c, float d);  // 140343c90
extern "C" void ScriptLocals_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1403426b0
extern "C" char* ScriptLocals_ctor(char* a);  // 1403419f0
namespace {
struct Holder {
    char d[0x30];
    Holder() { ScriptLocals_ctor(d); }
    ~Holder() { ScriptLocals_dtor(d); }
};
}
struct Effect;
struct MemoryManager;
struct Script;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x5F; }
    ~TagScope() { *p = old; }
};
}

// sub_1405dd2c0  name: ScriptEffect::ScriptEffect  // src: FO4_PDB (ScriptEffect::ScriptEffect, name bridge: our GUESS name, sim 0.81, call graph consistent)
// Reconstructed ScriptEffect constructor (sub_1405dd2c0)
void* ScriptEffect::Construct(long long apCaster /* name src: FO4_PDB */, char* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405dd2c0);
    __assume(this != nullptr);
    return ::new ((void*)this) ScriptEffectObj(apCaster, apSpell, apEffect);
}

// sub_1405dd320  name: ScriptEffect::~ScriptEffect  // src: GUESS (confidence: high) (sets ScriptEffect vftable, calls base cleanup, tail-calls ActiveEffect::~ActiveEffect; SlowTimeEffec)
// ScriptEffect dtor thunk: set vftable, call base dtor, tail-call sub_1405bccd0.
void ScriptEffect::Destruct() {
    SKD_FN(1405dd320);
    try {
        (*(void**)this) = ScriptEffect_vftable;
        this->ClearTarget();
        return this->Destruct_1405bccd0();
    } catch (...) {
        throw;
    }
}

// sub_1405dd360  name: ScriptEffect::ClearTargetImpl  // src: COMMONLIB (vtable slot 0x12: virtual void ClearTargetImpl() override)
// sub_1405dd360: if (a1->+0x98) { sub_140341a10(p); sub_1415a743c(p, 0x28); } then tail-call sub_1405bcc10(a1).
void ScriptEffect::ClearTargetImpl() {
    SKD_FN(1405dd360);
    ScriptLocals* locals = this->effectLocals;  // src: GUESS (low)
    if (locals) {
        ScriptLocals_dtor(locals);  // src: GUESS (low)
        operator_delete_sized(locals, 0x28);
    }
    ActiveEffect_ClearTargetImpl();
}

// sub_1405dd4b0  name: ScriptEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405dd4b0: if this->+0x90 and this->+0x50 are set, cache sub_1403436e0(+0x90) at +0x98 and call sub_140343bb0 with the vtable result.
void ScriptEffect::Start() {
    SKD_FN(1405dd4b0);
    Script* script = this->script;
    if (script) {
        if (this->target) {
            ScriptLocals* locals = (ScriptLocals*)script->CloneLocals();  // src: GUESS (medium) (result cached into effectLocals)
            MagicTarget* target = this->target;
            this->effectLocals = locals;
            // vtable slot 0x10 on the target; result is passed on as the second argument
            TESObjectREFR* targetInfo = target->GetTargetStatsObject();  // src: GUESS (low) (only the call shape is known)
            // this->script is re-read after the virtual call, so keep the field access here
            Script_RunScriptEffectStart(this->script, targetInfo, locals);
        }
    }
}

// sub_1405dd510  name: ScriptEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
// Teardown of object fields at +0x90/+0x98: conditional notify via vcall, then free +0x98 (size 0x28) and null it.
void ScriptEffect::Finish() {
    SKD_FN(1405dd510);
    if (this->script) {
        MagicTarget* target = this->target;
        if (target) {
            ScriptLocals* locals = this->effectLocals;  // src: GUESS (low)
            // slot 0x10 of the target's vtable; MagicTarget header has no matching slot
            TESForm* const statsObject = ((TESForm * (*)(void*))(*(const MagicTarget_vtbl**)(target))->GetTargetStatsObject)(target);  // src: GUESS (low)
            this->script->RunScriptEffectFinish(statsObject, locals);  // src: GUESS (low)
        }
    }
    ScriptLocals* freeLocals = this->effectLocals;  // src: GUESS (medium)
    if (freeLocals) {
        ScriptLocals_dtor(freeLocals);
        operator_delete_sized(freeLocals, 0x28);
        this->effectLocals = nullptr;
    }
}

// sub_1405dd590  name: ScriptEffect::Update  // src: COMMONLIB (vtable slot 0x4: virtual void Update(float a_delta) override)
// sub_1405dd590: if (self->+0x90) { obj = self->+0x50; if (obj) sub_140343c90(self->+0x90, obj->vfn[2](obj), self->+0x98, a2); }
void ScriptEffect::Update(float delta /* src: GUESS (high) */) {
    SKD_FN(1405dd590);
    if (this->script) {
        MagicTarget* target = this->target;
        if (target) {
            // MagicTarget has no header here; slot 2 (+0x10) is called through a raw cast.
            TESObjectREFR* result = target->GetTargetStatsObject();  // src: GUESS (low)
            Script_RunScriptEffectUpdate(this->script, result, this->effectLocals, delta);
        }
    }
}

// sub_1405dd5f0  name: ScriptEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: virtual void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1405dd5f0: calls sub_1405bb9d0, caches (obj->0x98 != 0) as bool, then conditionally calls sub_1403424e0 on obj->0x98.
long long ScriptEffect::SaveGame_1405dd5f0(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405dd5f0);
    bool hasEffectLocals;  // src: GUESS (medium)
    this->ActiveEffect::SaveGame(buf);
    hasEffectLocals = this->effectLocals != nullptr;
    buf->SaveDataEndian(&hasEffectLocals, 1);
    if (hasEffectLocals) {
        this->effectLocals->SaveGame(buf);
    }
    return 0;
}

// sub_1405dd660  name: ScriptEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: virtual void LoadGame(BGSLoadFormBuffer* a_buf) override)
// Guarded dispatch: flag check, lazily cached object at +0x98, else RAII-held temp.
void ScriptEffect::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405dd660);
    this->ActiveEffect::LoadGame(buf);
    // flag read from the load buffer; gates the whole script-locals load
    char bhasLocals /* name src: FO4_PDB */ = 0;
    buf->LoadDataEndian(&bhasLocals, 1);
    if (bhasLocals) {
        ScriptLocals* locals /* src: GUESS (medium) */ = this->effectLocals;
        if (!locals) {
            // lazily create and cache the locals object on first load
            locals = (ScriptLocals*)this->script->CloneLocals();
            this->effectLocals = locals;
        }
        if (locals) {
            ScriptLocals_LoadGame(locals, buf);
        } else {
            Holder h;
            ScriptLocals_LoadGame(h.d, buf);
        }
    }
}

namespace {
// the ActiveEffect destructor, the last part of the chain
struct DtorBase_1405dda80 {
    ~DtorBase_1405dda80() {
        ActiveEffect_dtor_bccd0(this);
    }
};
// the ScriptEffect part: vtable reset, then ClearTarget; the base part runs when this ends
struct DtorBody_1405dda80 : DtorBase_1405dda80 {
    ~DtorBody_1405dda80() {
        *(void**)this = ScriptEffect_vftable;
        ((ScriptEffect*)this)->ClearTarget();
    }
};
}

// sub_1405dda80  name: ScriptEffect::~ScriptEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~ScriptEffect())
// sub_1405dda80: ScriptEffect scalar deleting dtor (vtbl store, base dtors, optional sized delete 0xa0)
// body: MUDCRAB (leaves/EventFactoryDeletingDtor.cpp)
ScriptEffect* ScriptEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 1 = free memory) */) noexcept {
    SKD_FN(1405dda80);
    ((DtorBody_1405dda80*)this)->~DtorBody_1405dda80();
    if (flags & 1)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_1405dd3b0  name: ScriptEffect::Instantiate  // src: FO4_PDB (ScriptEffect::Instantiate, obj order: same position between paired neighbours, sim 0.70)
// sub_1405dd3b0: ScriptEffect factory (TLS tag scope, MM alloc 0xA0, init, vtable, two fields)
// static
ScriptEffect* ScriptEffect::Instantiate(Actor* apCaster /* name src: FO4_PDB */, SpellItem* apSpell /* name src: FO4_PDB */, Effect* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405dd3b0);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsArr[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope guard(tagSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScriptEffect* allocated = (ScriptEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium)
    ScriptEffect* effect = allocated;  // src: GUESS (medium)
    if (allocated) {
        // base init (ActiveEffect ctor) on the fresh 0xA0 block
        allocated->ActiveEffect::Construct(apCaster, apSpell, apEffect);
        (*(void**)effect) = ScriptEffect_vftable;
        // script link is resolved from the factory argument
        effect->script = ((Script * (*)(Effect * p)) EffectItem_GetScript)(apEffect);  // src: GUESS (low)
        effect->effectLocals = nullptr;
    } else {
        effect = nullptr;
    }
    return effect;
}
