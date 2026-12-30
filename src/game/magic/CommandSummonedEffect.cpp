// CommandSummonedEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CommandSummonedEffect.h
#include "types/NiRefObject.h"
#include "types/ActiveEffect.h"
#include "types/CommandSummonedEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;

namespace {
// Struct_1405c4fb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c4fb0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405c4fb0_unk20) == 0x10, "Struct_1405c4fb0_unk20 layout");
}

namespace {
// Struct_1405c4fb0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c4fb0_held {
    unsigned char _pad_0[0x20];
    Struct_1405c4fb0_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c4fb0_held) == 0x30, "Struct_1405c4fb0_held layout");
}
extern "C" char DAT_1418f6a18[];
struct Obj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" long long Actor_TransferCommandedActor(Actor* a, void* b);  // 1406d8b50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
struct TagScope {
    int* slot;
    int saved;
    TagScope(int* s) : slot(s), saved(*s) { *s = 0x5F; }
    ~TagScope() { *slot = saved; }
};
}

// sub_1405c4ea0  name: CommandSummonedEffect::CommandSummonedEffect  // src: FO4_PDB (CommandSummonedEffect::CommandSummonedEffect, name bridge: our GUESS name, sim 1.00, call graph consistent)
// sub_1405c4ea0: CommandSummonedEffect constructor. Calls base ctor, sets vptr, returns this.
CommandSummonedEffect* CommandSummonedEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c4ea0);
    // Base constructor runs first, then the derived vtable pointer overwrites it.
    this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
    *(void**)this = CommandSummonedEffect_vftable;
    return this;  // src: GUESS (low)
}

// sub_1405c4fb0  name: CommandSummonedEffect::Start  // src: COMMONLIB (vtable slot 0x14: virtual void Start() override)
// sub_1405c4fb0: fetch handle via sub_1402676c0/sub_1405d26e0, call sub_1406d8b50, then release refcounted object at +0x20/+0x28.
void CommandSummonedEffect::Start() {
    SKD_FN(1405c4fb0);
    unsigned handle;  // src: GUESS (medium)
    Struct_1405c4fb0_held* refObj;  // src: GUESS (medium)
    long long ret;  // src: GUESS (low)
    try {
        handle = this->caster;
        refObj = 0;
        // BSPointerHandle::get: resolves the handle into a refcounted object.
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &refObj);
        Actor* target = MagicTarget_GetTargetAsActor(this->target);  // src: GUESS (medium)
        Struct_1405c4fb0_held* held = refObj;  // src: GUESS (medium)
        ret = Actor_TransferCommandedActor(target, refObj);  // src: GUESS (low)
        if (held) {
            // Release the refcounted object returned by the handle lookup.
            ret = (unsigned)_InterlockedDecrement((volatile long*)&held->refCount);
            if ((ret & 0x3FF) == 0)
                return (void)(((long long (*)(void*))(*(const NiRefObject_vtbl**)&held->handleRefObject)->DeleteThis)(&held->handleRefObject));
        }
    } catch (...) {
        throw;
    }
    return;  // src: GUESS (low)
}

// sub_1405c5100  name: CommandSummonedEffect::~CommandSummonedEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~CommandSummonedEffect())
// sub_1405c5100: scalar deleting destructor (dtor, then sized delete 0x90 if flags&1), returns this
CommandSummonedEffect* CommandSummonedEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405c5100);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90u);
    return this;
}

// sub_1405c4ed0  name: CommandSummonedEffect::Instantiate  // src: FO4_PDB (CommandSummonedEffect::Instantiate, obj order: same position between paired neighbours, sim 0.71)
// sub_1405c4ed0: allocate CommandSummonedEffect (0x90 bytes), init it, set vtable; TLS tag 0x768 saved/restored.
// static
CommandSummonedEffect* CommandSummonedEffect::Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c4ed0);
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBlock[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope tg(tagSlot);  // src: GUESS (medium) (RAII guard restoring the TLS tag on exit)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ActiveEffect* effect = (ActiveEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
    if (effect) {
        effect->Construct(apCaster, apSpell, (void*)apEffect);  // src: GUESS (low)
        *(void**)effect = CommandSummonedEffect_vftable;
        return (CommandSummonedEffect*)effect;  // src: GUESS (low)
    }
    return nullptr;
}
