// DispelEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DispelEffect.h
#include "types/NiRefObject.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/DispelEffect.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418f72b8[];
extern "C" char DAT_1418f7388[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 1402676c0
namespace {
struct HandleRef {
    char* p;  // src: GUESS (low)
    ~HandleRef() {
        if (p) {
            char* refCountObj = p + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)refCountObj)->DeleteThis();
        }
    }
};
struct DispelVisitor {
    void* vtable;  // src: GUESS (low)
    DispelEffect* self;  // src: GUESS (medium)
    char* handle;  // src: GUESS (medium)
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    int* p;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* q /* src: GUESS (medium) */) : p(q), old(*q) { *p = 0x5F; }
    ~TagScope() { *p = old; }
};
}

// sub_1405c64f0  name: DispelEffect::DispelEffect  // src: FO4_PDB (DispelEffect::DispelEffect, name bridge: our GUESS name, sim 1.00, call graph consistent)
// DispelEffect-style ctor: base ctor call, set vptr, return this
DispelEffect* DispelEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c64f0);
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
    // Overwrite the vptr set by the base ctor with this class's vtable.
    (*(void**)this) = DispelEffect_vftable;
    return this;  // src: GUESS (low)
}

// sub_1405c6600  name: DispelEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405c6600: fetch handle via sub_1402676c0, release it, dispatch DispelAppropriateEffectsVisitor on this+0x50
void DispelEffect::Start() {
    SKD_FN(1405c6600);
    char* handle = 0;  // src: GUESS (medium)
    EffectSetting* effectCore = this->effect->baseEffect;  // src: GUESS (low)
    if (effectCore && (effectCore->data).delivery == 0) {
        unsigned casterId = this->caster;  // src: GUESS (high)
        HandleRef handleRef;  // src: GUESS (medium)
        handleRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterId, &handleRef.p);
        handle = handleRef.p;
    }
    DispelVisitor visitor;  // src: GUESS (medium)
    visitor.vtable = DispelAppropriateEffectsVisitor_vftable;
    visitor.self = this;
    visitor.handle = handle;
    this->target->VisitEffects((SkyrimVM__EffectEventRelayFunctor*)&visitor);
}

// sub_1405c67e0  name: DispelEffect::~DispelEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~DispelEffect())
// Scalar deleting destructor: run dtor, optionally free 0x90-byte object, return this.
DispelEffect* DispelEffect::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405c67e0);
    this->Destruct_1405bccd0();
    // bit 0 set: the caller asked for the object to be freed (0x90 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1405c6520  name: DispelEffect::Instantiate  // src: FO4_PDB (DispelEffect::Instantiate, grow rv6 G3)
// sub_1405c6520: TLS-tagged allocate-and-construct of a 0x90-byte DispelEffect object (null on alloc failure).
// static
DispelEffect* DispelEffect::Instantiate(TESObjectREFR* initA /* src: GUESS (low) */, MagicItem* initB /* src: GUESS (low) */, long long initC /* src: GUESS (low) */) {
    SKD_FN(1405c6520);
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&threadLocals[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope scope(tagSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ActiveEffect* obj = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct(initA, initB, (void*)initC);  // src: GUESS (low)
        *(void**)obj = DispelEffect_vftable;
        return (DispelEffect*)obj;
    }
    return nullptr;
}
