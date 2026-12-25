// AbsorbEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AbsorbEffect.h
#include "types/NiRefObject.h"
#include "types/ValueModifierEffect.h"
#include "types/AbsorbEffect.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418f5270[];
extern "C" __m128 DAT_141b5c730;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
namespace {
struct RefGuard {
    char* ptr;  // src: GUESS (medium) resolved ref released on destruction
    ~RefGuard() {
        char* p = ptr;  // src: GUESS (low) local alias of guard pointer
        if (p) {
            char* refObj = p + 0x20;  // src: GUESS (medium) refcounted object sits at +0x20
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct HandleRelease {
    char* p;
    ~HandleRelease() {
        if (p) {
            if (((unsigned)(_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0) {
                char* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) {
        old = *s;
        *s = 0x5F;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_1405b9d60  name: AbsorbEffect::AbsorbEffect  // src: FO4_PDB (AbsorbEffect::AbsorbEffect, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_1405b9d60: AbsorbEffect constructor -- base ctor call, set vftable, return this.
AbsorbEffect* AbsorbEffect::Construct(Actor* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, void* apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405b9d60);
    this->ValueModifierEffect::Construct(apCaster, apSpell, (long long)apEffect);
    *(void**)this = AbsorbEffect_vftable;
    return this;
}

// sub_1405b9e70  name: AbsorbEffect::ModifyOnStart  // src: COMMONLIB (vtable slot 0x1b: void ModifyOnStart() override)
// Resolves target handle, negates magnitude, calls vfunc +0x100, and dec-refs target.
void AbsorbEffect::ModifyOnStart() {
    SKD_FN(1405b9e70);
    AbsorbEffect* self /* src: GUESS (high) ActiveEffect being started */ = this;
    self->ValueModifierEffect::ModifyOnStart();
    unsigned int handle = self->caster;  // src: GUESS (medium) handle taken from caster field
    char* targetRef = nullptr;  // src: GUESS (medium) out-parameter of handle resolve
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &targetRef);
    RefGuard guard{targetRef};  // src: GUESS (medium) releases resolved ref on scope exit

    // vtable slot 0x100 is past the header's vtbl struct, so it stays a raw offset call
    uint64_t vtbl = *(uint64_t*)self;  // src: GUESS (medium) vtable pointer, kept as integer for offset call
    float magnitude = ((ActiveEffect*)self)->GetMagnitude();  // src: GUESS (medium) value from GetMagnitude
    __m128 negVal = _mm_xor_ps(_mm_set_ss(magnitude), kMask_AllS_copy3);  // src: GUESS (medium) sign-flip via xor mask
    float negatedMagnitude = _mm_cvtss_f32(negVal);  // src: GUESS (medium) negated magnitude argument

    char* target = targetRef;  // src: GUESS (medium) same resolved ref, passed to vfunc
    guard.ptr = target;
    ((void (*)(char*, char*, float, unsigned int))((const AbsorbEffect_vtbl*)vtbl)->ModifyActorValue)((char*)self, target, negatedMagnitude, 0xFFFFFFFFu);
}

// sub_1405b9f10  name: AbsorbEffect::ModifyOnUpdate  // src: COMMONLIB (vtable slot 0x1d: void ModifyOnUpdate(float a_delta) override)
// sub_1405b9f10: scaled virtual dispatch on self (vtbl+0x100) with refcounted release of the handle object after the call
void* AbsorbEffect::ModifyOnUpdate(float scale) {
    SKD_FN(1405b9f10);
    AbsorbEffect* self = this;
    self->ValueModifierEffect::ModifyOnUpdate(scale);
    unsigned handleId = self->caster;  // src: GUESS (medium)
    char* handleObj = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &handleObj);
    char* vtblPtr = *(char**)self;  // src: GUESS (high)
    float magnitude = ((ActiveEffect*)self)->GetMagnitude();  // src: GUESS (high)
    // release the handle object when this scope exits, after the virtual call
    HandleRelease releaser = {handleObj};  // src: GUESS (high)
    return (void*)((*(long long (**)(char*, char*, float, int, long long))(vtblPtr + 0x100))(
        (char*)self, handleObj, -(magnitude * scale), -1, -2));
}

// sub_1405b9fc0  name: AbsorbEffect::ModifyOnFinish  // src: COMMONLIB (vtable slot 0x1f: void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value) override)
// sub_1405b9fc0: calls sub_1405e7430(a1, (Actor*)a2, (Actor*)a3, a4), then tail-calls it with a2/a3 swapped and a4 negated.
void AbsorbEffect::ModifyOnFinish(Actor* caster /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(1405b9fc0);
    this->ValueModifierEffect::ModifyOnFinish(caster, target, value);
    this->ValueModifierEffect::ModifyOnFinish(target, caster, -value);
}

// sub_1405ba020  name: AbsorbEffect::~AbsorbEffect  // src: COMMONLIB (vtable slot 0x13: ~AbsorbEffect() override)
// Calls sub_1405bccd0(self); if (flags & 1) calls sub_1415a743c(self, 0x98) (sized delete); returns self.
AbsorbEffect* AbsorbEffect::DeletingDtor(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(1405ba020);
    this->Destruct_1405bccd0();
    // bit 0 set: free the object after the base destructor (sized delete, 0x98 bytes)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x98);
    return this;
}

// sub_1405b9d90  name: AbsorbEffect::Instantiate  // src: FO4_PDB (AbsorbEffect::Instantiate, grow rv6 G3)
// AbsorbEffect factory: TLS-tagged MM alloc of 0x98 bytes, in-place ctor, sets vptr; returns object or null.
// static
AbsorbEffect* AbsorbEffect::Instantiate_1405b9d90(Actor* ctorArg1 /* src: GUESS (low) */, MagicItem* ctorArg2 /* src: GUESS (low) */, Struct_1405baa30* ctorArg3 /* src: GUESS (low) */) {
    SKD_FN(1405b9d90);
    unsigned idx = g_tls_index;  // src: GUESS (medium)
    unsigned* slot = (unsigned*)(*((char**)__readgsqword(0x58) + idx) + 0x768);  // src: GUESS (medium)
    TagScope tag(slot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ValueModifierEffect* obj = (ValueModifierEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct(ctorArg1, ctorArg2, (long long)ctorArg3);
        *(void**)obj = AbsorbEffect_vftable;
        return (AbsorbEffect*)obj;
    }
    return nullptr;
}
