// BSFrustumFOVController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFrustumFOVController.h
#include "types/NiObjectNET.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSFrustumFOVController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiFloatInterpController.h"
#include "types/NiFloatInterpolator.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f8d6f0_targetBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8d6f0_targetBase_2 {
    unsigned char _pad_0[0x150];
    float viewFrustum;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8d6f0_targetBase_2) == 0x154, "Struct_140f8d6f0_targetBase_2 layout");
}

namespace {
// Struct_140f8d6f0_targetBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8d6f0_targetBase {
    unsigned char _pad_0[0x160];
    unsigned long long frustumDepth;          // 160  src: GUESS (low)
    unsigned int frustumFlags;                // 168  src: GUESS (low)
    unsigned char _pad_16C[0x4];
};
static_assert(sizeof(Struct_140f8d6f0_targetBase) == 0x170, "Struct_140f8d6f0_targetBase layout");
}

namespace {
// Struct_140f8d890_targetBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8d890_targetBytes {
    unsigned char _pad_0[0x154];
    float halfWidth;  // 154  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8d890_targetBytes) == 0x158, "Struct_140f8d890_targetBytes layout");
}

namespace {
// Struct_140f8d840_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8d840_entry {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8d840_entry) == 0x10, "Struct_140f8d840_entry layout");
}

// Opaque_140f8d4e0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8d4e0_cloning;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a5d070[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiFloatInterpController_CopyMembers();  // 140f97ed0
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* p) : slot(p), old(*p) { *p = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
extern "C" float DAT_141a53190;
extern "C" float DAT_14182d624;
extern "C" float DAT_141a5d260;
extern "C" __m128 DAT_141b5c730;
extern "C" void NiCamera_SetViewFrustum(char* self, const char* src);  // 140eefae0
namespace {
struct StackTransform {
    float f0;
    float f1;
    float f2;
    float f3;
    uint64_t q10;
    uint32_t d18;
};
}
extern "C" char DAT_14331c690[];
extern "C" float atanf_a9936(float x);  // 1415a9936
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f8d610 {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope_140f8d610(unsigned int* s) : slot(s), old(*s) { *s = 0x3F; }
    __forceinline ~TagScope_140f8d610() { *slot = old; }
};
}

// sub_140f8d4e0  name: BSFrustumFOVController::CreateClone  // src: FO4_PDB (BSFrustumFOVController::CreateClone, vttail_end sim 0.67)
// sub_140f8d4e0: cloned from sub_140f8a130 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates an NiVisController (0x50 bytes) under a TLS tag scope, runs sub_140f97ed0 on it, and returns it.
BSFrustumFOVController* BSFrustumFOVController::CreateClone(Opaque_140f8d4e0_cloning* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f8d4e0);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsSlots[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope tag(tagSlot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatInterpController* niVis = (NiFloatInterpController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50ull, 0u, false);  // src: GUESS (medium)
    if (niVis) {
        niVis->Construct();  // src: GUESS (low)
        *(void**)niVis = BSFrustumFOVController_vftable;
    } else {
        niVis = nullptr;
    }
    ((void (*)(void*, void*, void*))NiFloatInterpController_CopyMembers)(this, niVis, kCloning);
    return (BSFrustumFOVController*)(niVis);  // src: GUESS (low)
}

// sub_140f8d6c0  name: BSFrustumFOVController::BSFrustumFOVController  // src: FO4_PDB (BSFrustumFOVController::BSFrustumFOVController, name bridge: our GUESS name, sim 1.00, call graph consistent)
// BSFrustumFOVController ctor: base ctor call, set vptr, return this
BSFrustumFOVController* BSFrustumFOVController::Construct() {
    SKD_FN(140f8d6c0);
    ((NiFloatInterpController*)this)->Construct();
    (*(void**)this) = BSFrustumFOVController_vftable;  // vtable pointer lives at offset 0
    return this;
}

// sub_140f8d6f0  name: BSFrustumFOVController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of BSFrustumFOVController, by order between named slots)
// sub_140f8d6f0: Controller update and transform apply
void BSFrustumFOVController::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(140f8d6f0);
    uint16_t flags = this->flags;  // src: GUESS (medium)
    if (((uint8_t)flags >> 5) & 1) {
        this->scaledTime = kFloat_NegMax_copy3;
    } else {
        if (!(((uint8_t)flags >> 3) & 1))
            goto check_interp;
        if (*time == this->lastTime) {
            if (!(((uint8_t)flags >> 7) & 1))
                goto check_interp;
        }
        if (((uint8_t)flags >> 6) & 1) {
            float newScaledTime = this->ComputeScaledTime(*time);  // src: GUESS (medium)   // retail: xmm1 = *time (the load shared with the compare above)
            if (newScaledTime == this->scaledTime && !((*(uint8_t*)&this->flags >> 7) & 1)) {
            check_interp:
                NiFloatInterpolator* interp = (NiFloatInterpolator*)(this->interpolator);  // src: GUESS (medium)
                if (!interp)
                    return;
                if (!interp->AlwaysUpdate())
                    return;
                goto do_update;
            }
            flags = this->flags;
            this->scaledTime = newScaledTime;
        }
        this->flags = flags & 0xFF7F;
    }

do_update:
    NiFloatInterpolator* updInterp = (NiFloatInterpolator*)(this->interpolator);  // src: GUESS (medium)
    if (!updInterp)
        return;

    float updated;  // src: GUESS (medium)
    if (!updInterp->Update5(this->scaledTime, this->target, &updated))
        return;

    Struct_140f8d6f0_targetBase* targetBase = (Struct_140f8d6f0_targetBase*)this->target;  // src: GUESS (medium)
    StackTransform xform;  // src: GUESS (medium)
    _mm_storeu_ps(&xform.f0, _mm_loadu_ps(&((Struct_140f8d6f0_targetBase_2*)targetBase)->viewFrustum));
    xform.q10 = targetBase->frustumDepth;
    xform.d18 = targetBase->frustumFlags;

    float value = updated;  // src: GUESS (low)
    float negValue = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(value), kMask_AllS_copy3));  // src: GUESS (low)
    float mul1 = value * kFloat_0p75;  // src: GUESS (low)
    xform.f1 = value;
    float mul2 = value * kFloat_Neg0p75;  // src: GUESS (low)
    xform.f2 = mul1;
    xform.f0 = negValue;
    xform.f3 = mul2;

    NiCamera_SetViewFrustum((char*)targetBase, (const char*)&xform);
}

// sub_140f8d840  name: BSFrustumFOVController::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of BSFrustumFOVController, by order between named slots)
// sub_140f8d840: walks a2's vtable[+0x10] result linked list (+8 next) looking for DAT_14331c690; returns 1 if found, else 0.
char BSFrustumFOVController::InterpTargetIsCorrectType(void* pkTarget /* name src: FO4_PDB */) {
    SKD_FN(140f8d840);
    Struct_140f8d840_entry* entry;  // src: GUESS (low)
    (void)((void*)this);
    if (!pkTarget)
        return 0;
    entry = (Struct_140f8d840_entry*)((NiObjectNET*)pkTarget)->GetRTTI();
    if (!entry)
        return 0;
    while ((char*)entry != NiCamera_ms_RTTI) {
        entry = (Struct_140f8d840_entry*)entry->next;
        if (!entry)
            return 0;
    }
    return 1;
}

// sub_140f8d890  name: BSFrustumFOVController::GetTargetFloatValue  // src: FNV_XBOX_PDB (vtable slot 0x3d of BSFrustumFOVController, by order between named slots)
#pragma float_control(precise, on, push)  // the original adds here, which /fp:fast turns into a multiplication
void BSFrustumFOVController::GetTargetFloatValue(float* fValue /* name src: FO4_PDB */) {
    SKD_FN(140f8d890);
    // target's bytes at +0x154 are not in a shown header, so the field is read through a char*
    Struct_140f8d890_targetBytes* targetBytes = (Struct_140f8d890_targetBytes*)this->target;  // src: GUESS (medium)
    float atanResult = atanf_a9936(targetBytes->halfWidth);  // src: GUESS (medium)
    *fValue = atanResult + atanResult;
}
#pragma float_control(pop)

// sub_140f8d970  name: BSFrustumFOVController::~BSFrustumFOVController  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSFrustumFOVController, by order between named slots)
BSFrustumFOVController* BSFrustumFOVController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f8d970);
    NiFloatInterpolator* rc = (NiFloatInterpolator*)(this->interpolator);  // src: GUESS (medium) (refcounted object at +0x48, released first)
    if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
        ((NiRefObject*)rc)->DeleteThis();
    this->dtor();
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140f8d610  name: BSFrustumFOVController::CreateObject  // src: FO4_PDB (order: between 140f8d4e0 and 140f8d6c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140f8d610: TLS-tag-guarded allocate + construct BSFrustumFOVController (0x50 bytes); returns ptr or null.
// static
BSFrustumFOVController* BSFrustumFOVController::CreateObject() {
    SKD_FN(140f8d610);
    unsigned int* tag = (unsigned int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low) TLS tag slot
    TagScope_140f8d610 guard(tag);
    BSFrustumFOVController* obj;  // src: GUESS (medium) returned instance
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSFrustumFOVController* mem = (BSFrustumFOVController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50ull, 0u, false);  // src: GUESS (medium) raw allocation
    obj = mem;
    if (mem) {
        mem->Construct();
        (*(void**)mem) = BSFrustumFOVController_vftable;  // install BSFrustumFOVController vtable
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}
