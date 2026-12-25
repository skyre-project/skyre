// EtherealizationEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EtherealizationEffect.h
#include "types/ActiveEffect.h"
#include "types/EtherealizationEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
extern "C" char DAT_1418f7560[];
struct Obj;
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x5F; }
    ~TagScope() { *slot = old; }
};
}

// sub_1405c6ce0  name: EtherealizationEffect::EtherealizationEffect  // src: FO4_PDB (EtherealizationEffect::EtherealizationEffect, name bridge: our GUESS name, sim 1.00, call graph consistent)
// EtherealizationEffect ctor: base ctor call, then vftable store, returns this.
EtherealizationEffect* EtherealizationEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c6ce0);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
    // Install the EtherealizationEffect vftable over the base's.
    *(void**)this = EtherealizationEffect_vftable;
    return this;  // src: GUESS (low)
}

// sub_1405c6e00  name: EtherealizationEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// Loads obj->+0x50; if set, resolves via sub_1405d26e0 and forwards non-null result to sub_140675770(p, true).
void EtherealizationEffect::Start() {
    SKD_FN(1405c6e00);
    Obj* target = (Obj*)this->target;  // src: GUESS (medium) field at +0x50 is not in the Actor header
    if (target) {
        Actor* resolved = MagicTarget_GetTargetAsActor((MagicTarget*)target);  // src: GUESS (medium)
        if (resolved)
            resolved->SetGhost(true);
    }
}

// sub_1405c6e30  name: EtherealizationEffect::Finish  // src: COMMONLIB (vtable slot 0x15: virtual void Finish() override)
void EtherealizationEffect::Finish() {
    SKD_FN(1405c6e30);
    Obj* target = (Obj*)this->target;  // src: GUESS (medium) (loaded handle at +0x50, passed to lookup)
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)target);  // src: GUESS (medium) (MagicTarget::AsActor: lookup result is the actor)
        if (actor)
            actor->SetGhost(0);  // Actor::SetGhost(actor, false)
    }
}

// sub_1405c6e60  name: EtherealizationEffect::~EtherealizationEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~EtherealizationEffect())
// Scalar deleting destructor wrapper: runs dtor, frees 0x90-byte object when flags&1, returns this.
EtherealizationEffect* EtherealizationEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405c6e60);
    this->Destruct_1405bccd0();
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1405c6d10  name: EtherealizationEffect::Instantiate  // src: FO4_PDB (EtherealizationEffect::Instantiate, grow rv6 G3)
// static
EtherealizationEffect* EtherealizationEffect::Instantiate(TESObjectREFR* param1 /* src: GUESS (low) */, MagicItem* param2 /* src: GUESS (low) */, Struct_1405baa30* param3 /* src: GUESS (low) */) {
    SKD_FN(1405c6d10);
    // Scoped tag written to the thread-local slot for the duration of the call.
    TagScope tag((int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
    EtherealizationEffect* effect;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    EtherealizationEffect* alloc = (EtherealizationEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
    effect = alloc;
    if (alloc) {
        alloc->ActiveEffect::Construct(param1, param2, param3);
        *(void**)effect = EtherealizationEffect_vftable;
    } else {
        effect = nullptr;
    }
    return effect;  // src: GUESS (low)
}
