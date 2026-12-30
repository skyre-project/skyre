// BSEffectShaderPropertyFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderPropertyFloatController.h
#include "types/NiObjectNET.h"
#include "types/BSShaderProperty.h"
#include "types/MemoryManager.h"
#include "types/NiFloatInterpController.h"
#include "types/BSEffectShaderPropertyFloatController.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include "types/NiBlendFloatInterpolator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14157bed0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157bed0_target {
    unsigned char _pad_0[0x78];
    void* material;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157bed0_target) == 0x80, "Struct_14157bed0_target layout");
}

namespace {
// Struct_14157c0a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157c0a0_node {
    unsigned char _pad_0[0x8];
    Struct_14157c0a0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157c0a0_node) == 0x10, "Struct_14157c0a0_node layout");
}

// Opaque_14157bba0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157bba0_ctx;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiFloatInterpController_CopyMembers(void* self, void* dst, void* ctx);  // 140f97ed0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b4d5f0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
// RAII guard: sets the TLS alloc tag and restores it on scope exit
struct TagScope {  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiFloatInterpController_LoadBinary(char*, char*);  // 140f97ee0
extern "C" void NiFloatInterpController_LinkObject(void*, void*);  // 140f97ef0
extern "C" unsigned int DAT_14369a278;
extern "C" void NiFloatInterpController_SaveBinary(char*, char*);  // 140f97f10
extern "C" float DAT_141a53190;
extern "C" float DAT_1418121c8;
extern "C" uint32_t DAT_1420d69d0;
extern "C" uint32_t DAT_1420d69d4;
extern "C" uint32_t DAT_143698cc0[];
namespace {

__forceinline bool test_bit(uint8_t v, int bit) {
    return ((v >> bit) & 1) != 0;
}

}
extern "C" char DAT_1433d4dc0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_14157bdf0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_14157bdf0(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope_14157bdf0() { *slot = old; }
};
}

// sub_14157bba0  name: BSEffectShaderPropertyFloatController::CreateClone  // src: FO4_PDB (BSEffectShaderPropertyFloatController::CreateClone, vttail_end sim 0.69)
// sub_14157bba0: Clone for BSEffectShaderPropertyFloatController. Allocates 0x58 bytes under TLS alloc tag 0x3D,
// constructs the base + vtable, runs the base clone copy (this, newObj, ctx), copies dword +0x50, restores the tag.
BSEffectShaderPropertyFloatController* BSEffectShaderPropertyFloatController::CreateClone(Opaque_14157bba0_ctx* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157bba0);
    TagScope guard(0x3D);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSEffectShaderPropertyFloatController* newObj = (BSEffectShaderPropertyFloatController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (newObj) {
        newObj->NiFloatInterpController::Construct();  // base constructor
        (*(void**)newObj) = BSEffectShaderPropertyFloatController_vftable;  // set derived vtable after base ctor
    }
    NiFloatInterpController_CopyMembers(this, newObj, kCloning);  // base clone copy
    newObj->type = this->type;  // copy the int32 field at +0x50
    return newObj;
}

// sub_14157bcb0  name: BSEffectShaderPropertyFloatController::LoadBinary  // src: FO4_PDB (BSEffectShaderPropertyFloatController::LoadBinary, vttail_end sim 0.89)
// sub_14157bcb0: calls sub_140f97ee0, then dispatches a function pointer at (a2->0x298)+0x10 and accumulates its result into +8.
int BSEffectShaderPropertyFloatController::LoadBinary_14157bcb0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157bcb0);
    NiFloatInterpController_LoadBinary((char*)this, (char*)kStream);
    NiBinaryStream* ioStream = kStream->iStr;  // src: GUESS (low) NiBinaryStream* from stream+0x298
    int byteCount = 4;  // src: GUESS (low) byte count passed by pointer to the callee
    int bytesRead = ((int (*)(NiBinaryStream*, char*, int, int*, int))ioStream->_readFn)(ioStream, (char*)&this->type, 4, &byteCount, 1);  // src: GUESS (low) result of indirect call via _readFn
    *(int*)&ioStream->_absoluteCurrentPos += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

// sub_14157bd10  name: BSEffectShaderPropertyFloatController::LinkObject  // src: FO4_PDB (BSEffectShaderPropertyFloatController::LinkObject, vttail_end sim 0.86)
// Sets TLS tag 0x1E at TLS+0x768 around sub_140f97ef0, restores it, forwards nothing.
void BSEffectShaderPropertyFloatController::LinkObject(BSStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157bd10);
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    try {
        slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x1E;
        NiFloatInterpController_LinkObject(this, kStream);
    } catch (...) {
        throw;
    }
    *slot = old;
}

// sub_14157bd80  name: BSEffectShaderPropertyFloatController::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14157bd80: calls sub_140f97f10, dispatches via *(a2+0x2a0)+0x18 with (a1+0x50,4,&v,1), adds result into obj+8, returns it.
int BSEffectShaderPropertyFloatController::BSEffectShaderPropertyFloatController::LoadBinary_14157bd80(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(14157bd80);
    NiFloatInterpController_SaveBinary((char*)this, (char*)stream);
    NiBinaryStream* owner = stream->oStr;  // src: GUESS (low) object loaded from stream+0x2a0
    int elemSize = 4;  // src: GUESS (low) passed by pointer as the size argument
    int delta = ((int (*)(void*, void*, int, int*, int))(owner->_writeFn))(owner, &this->type, 4, &elemSize, 1);  // src: GUESS (low) return value added into owner+8
    *(int*)&owner->_absoluteCurrentPos += delta;
    return delta;  // src: GUESS (low)
}

// sub_14157bea0  name: BSEffectShaderPropertyFloatController::BSEffectShaderPropertyFloatController  // src: FO4_PDB (BSEffectShaderPropertyFloatController::BSEffectShaderPropertyFloatController, name bridge: our GUESS name, sim 0.95, call graph consistent)
BSEffectShaderPropertyFloatController* BSEffectShaderPropertyFloatController::Construct() {
    SKD_FN(14157bea0);
    ((NiFloatInterpController*)this)->Construct();
    (*(void**)this) = BSEffectShaderPropertyFloatController_vftable;
    return this;
}

// sub_14157bed0  name: BSEffectShaderPropertyFloatController::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x27 of NiTimeController; 14 of 14 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSLightingShaderPropertyFloatController::Update (sub_14157bed0)
void BSEffectShaderPropertyFloatController::Update(float* time /* src: GUESS (high) */) {
    SKD_FN(14157bed0);
    uint16_t flags = this->flags;
    if (test_bit(flags, 5)) {
        this->scaledTime = kFloat_NegMax_copy3;
    } else {
        if (test_bit(flags, 3) && (*time != this->lastTime || test_bit(flags, 7))) {
            if (!test_bit(flags, 6)) {
                this->flags = flags & 0xFF7F;
                goto do_interp;
            }
            float t = this->ComputeScaledTime(*time);  // src: GUESS (medium)   // retail: xmm1 = *time (the load shared with the compare above)
            if (t != this->scaledTime || test_bit(this->flags, 7)) {
                uint16_t savedFlags = this->flags;  // src: GUESS (low)
                this->scaledTime = t;
                this->flags = savedFlags & 0xFF7F;
                goto do_interp;
            }
        }
        NiBlendFloatInterpolator* interp0 = (NiBlendFloatInterpolator*)(this->interpolator);
        if (!interp0)
            return;
        if (!interp0->AlwaysUpdate())
            return;
    }

do_interp:
    NiBlendFloatInterpolator* interp = (NiBlendFloatInterpolator*)(this->interpolator);
    if (interp) {
        float val;  // src: GUESS (medium)
        if (interp->Update5(this->scaledTime, this->target, (void*)&val)) {
            uint32_t idx = this->type;
            if (idx == 5) {
                // target is the NiObjectNET; its vtable slot 0x188 is called directly
                NiObjectNET* target = this->target;
                ((void (*)(void*, float))(*(const BSShaderProperty_vtbl**)target)->SetMaterialAlpha)(target, val);
            } else {
                float v = val;  // src: GUESS (medium)
                uint64_t offset_idx;  // src: GUESS (medium)
                if (idx >= 6) {
                    uint32_t xor_val = g_Main_OnIdle_index ^ g_Inventory3DManager_Render_int;  // src: GUESS (low)
                    offset_idx = (uint64_t)BSEffectShaderPropertyFloatController_uiFloatOffsetTableA[idx] + (uint64_t)(xor_val * 2);
                } else {
                    if (idx - 1 <= 1) {
                        v = cosf(v * kFloat_0p01745329);
                    }
                    offset_idx = BSEffectShaderPropertyFloatController_uiFloatOffsetTableA[idx];
                }
                float* base = (float*)((Struct_14157bed0_target*)this->target)->material;  // src: GUESS (low)
                base[offset_idx] = v;
            }
        }
    }
}

// sub_14157c0a0  name: BSEffectShaderPropertyFloatController::InterpTargetIsCorrectType  // src: FO4_PDB (order: between 14157bea0 and 14157c260; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// sub_14157c0a0: returns 1 if the list from a2->vfunc[2]() reaches DAT_1433d4dc0, else 0.
char BSEffectShaderPropertyFloatController::InterpTargetIsCorrectType(void* source /* src: GUESS (medium) */) {
    SKD_FN(14157c0a0);
    if (!source)
        return 0;
    Struct_14157c0a0_node* node = (Struct_14157c0a0_node*)((NiObjectNET*)source)->GetRTTI();  // src: GUESS (medium)
    if (!node)
        return 0;
    while ((char*)node != BSEffectShaderProperty_ms_RTTI) {
        node = node->next;
        if (!node)
            return 0;
    }
    return 1;
}

// sub_14157c1d0  name: BSEffectShaderPropertyFloatController::`scalar deleting destructor'  // src: FO4_PDB (BSEffectShaderPropertyFloatController::`scalar deleting destructor', vtinherit sim 0.67)
BSEffectShaderPropertyFloatController* BSEffectShaderPropertyFloatController::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14157c1d0);
    NiBlendFloatInterpolator* interp = (NiBlendFloatInterpolator*)(this->interpolator);  // src: GUESS (medium)
    if (interp && _InterlockedExchangeAdd((volatile long*)interp + 2, -1) == 1)
        interp->DeleteThis();
    this->dtor();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_14157bdf0  name: BSEffectShaderPropertyFloatController::CreateObject  // src: FO4_PDB (order: between 14157bcb0 and 14157bea0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 172, here 170)
// sub_14157bdf0: cloned from sub_14157b2e0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14157bdf0: TLS-tagged lazy alloc of a 0x58-byte BSLightingShaderPropertyUShortController; returns it or null.
// static
BSEffectShaderPropertyFloatController* BSEffectShaderPropertyFloatController::CreateObject() {
    SKD_FN(14157bdf0);
    TagScope_14157bdf0 tag(0x3D);  // src: GUESS (medium)
    BSEffectShaderPropertyFloatController* result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiFloatInterpController* allocated = (NiFloatInterpController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58u, 0, 0);  // src: GUESS (medium)
    result = (BSEffectShaderPropertyFloatController*)allocated;
    if (allocated) {
        // base constructor (NiFloatInterpController), then install this class's vtable
        allocated->Construct();
        (*(void**)result) = BSEffectShaderPropertyFloatController_vftable;
    } else {
        result = 0;
    }
    return result;
}
