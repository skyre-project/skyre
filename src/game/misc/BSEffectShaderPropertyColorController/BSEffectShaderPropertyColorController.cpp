// BSEffectShaderPropertyColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderPropertyColorController.h
#include "types/BSShaderProperty.h"
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/NiPoint3InterpController.h"
#include "types/BSEffectShaderPropertyColorController.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "types/NiBlendPoint3Interpolator.h"
#include <intrin.h>
#include "types/NiObjectNET.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_BSShaderProperty_material: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_BSShaderProperty_material {
    unsigned char _pad_0[0x48];
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
};
}

namespace {
// Struct_14157c6b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157c6b0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157c6b0_node) == 0x10, "Struct_14157c6b0_node layout");
}

// Opaque_14157c260_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157c260_ctx;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPoint3InterpController_CopyMembers(void* self, void* dst, void* ctx);  // 140f97bc0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b4d888[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiPoint3InterpController_LoadBinary();  // 140f97bd0
extern "C" void NiPoint3InterpController_SaveBinary(char*, char*);  // 140f97c00
extern "C" float DAT_141a53190;
extern "C" uint32_t DAT_143698cf8[];
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
extern "C" char DAT_1433d4dc0[];
extern "C" void operator_delete_sized();  // 1415a743c
struct MemoryManager;
namespace {
// Struct_14157c460_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157c460_base {
    unsigned char _pad_0[0x768];
    int allocTag;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157c460_base) == 0x76C, "Struct_14157c460_base layout");
}
extern "C" int DAT_14369a278;
namespace {
struct TagScope_14157c460 {
    int* p;
    int old;
    explicit TagScope_14157c460(int* q) : p(q), old(*q) { *q = 0x3d; }
    ~TagScope_14157c460() { *p = old; }
};
}

// sub_14157c260  name: BSEffectShaderPropertyColorController::CreateClone  // src: FO4_PDB (BSEffectShaderPropertyColorController::CreateClone, vttail_end sim 0.69)
// sub_14157c260: Clone for BSEffectShaderPropertyColorController. Allocates 0x58 bytes under TLS alloc tag 0x3D,
// constructs the base + vtable, runs the base clone copy (this, newObj, ctx), copies dword +0x50, restores the tag.
BSEffectShaderPropertyColorController* BSEffectShaderPropertyColorController::CreateClone(Opaque_14157c260_ctx* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157c260);
    TagScope guard(0x3D);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSEffectShaderPropertyColorController* obj =  // src: GUESS (medium)
        (BSEffectShaderPropertyColorController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->NiPoint3InterpController::Construct();
        (*(void**)obj) = BSEffectShaderPropertyColorController_vftable;
    }
    NiPoint3InterpController_CopyMembers(this, obj, kCloning);
    obj->type = this->type;
    return obj;
}

// sub_14157c370  name: BSEffectShaderPropertyColorController::LoadBinary  // src: FO4_PDB (BSEffectShaderPropertyColorController::LoadBinary, vttail_end sim 0.89)
// sub_14157c370: forwards to sub_140f97bd0, then calls obj->vfunc[+0x10](obj, a1+0x50, 4, &v, 1) and adds the result into obj->+8.
int BSEffectShaderPropertyColorController::SaveBinary_14157c370(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157c370);
    ((void (*)(char*, char*))NiPoint3InterpController_LoadBinary)((char*)this, (char*)kStream);
    NiBinaryStream* stream = kStream->iStr;  // src: GUESS (medium) iStr at +0x298, vfunc+0x10 is the write hook
    int elemSize = 4;  // src: GUESS (low) passed by pointer as the element size
    int written = ((int (*)(void*, char*, int, int*, int))stream->_readFn)(stream, (char*)&this->type, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_14157c3f0  name: BSEffectShaderPropertyColorController::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14157c3f0: calls sub_140f97c00, then invokes obj->fn(obj, a1+0x50, 4, &len, 1) and accumulates the result into obj->+8.
int BSEffectShaderPropertyColorController::LoadBinary_14157c3f0(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(14157c3f0);
    NiPoint3InterpController_SaveBinary((char*)this, (char*)ctx);
    NiBinaryStream* owner = ctx->oStr;  // src: GUESS (low) object at ctx+0x2a0, class unknown
    int len = 4;  // src: GUESS (medium) element count passed by pointer
    int result = (((int (*)(void*, void*, int, int*, int))owner->_writeFn))(owner, &this->type, 4, &len, 1);  // src: GUESS (medium) call result
    *(int*)&owner->_absoluteCurrentPos += result;  // accumulate into owner
    return result;
}

// sub_14157c510  name: BSEffectShaderPropertyColorController::BSEffectShaderPropertyColorController  // src: FO4_PDB (BSEffectShaderPropertyColorController::BSEffectShaderPropertyColorController, name bridge: our GUESS name, sim 0.95, call graph consistent)
// sub_14157c510: BSEffectShaderPropertyColorController ctor (base ctor call, set vptr, return this)
BSEffectShaderPropertyColorController* BSEffectShaderPropertyColorController::Construct() {
    SKD_FN(14157c510);
    this->NiPoint3InterpController::Construct();
    (*(void**)this) = BSEffectShaderPropertyColorController_vftable;  // set vptr to this class's vtable
    return this;
}

// sub_14157c540  name: BSEffectShaderPropertyColorController::Update  // src: FO4_PDB (order: between 14157c510 and 14157c700; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 320, here 318)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14157c540: controller update. Picks the evaluation time (sentinel / cached / virtual +0x158), asks the
// interpolator (+0x138) for a Vec3 and stores it into the target's translate or an offset from a table.
void BSEffectShaderPropertyColorController::Update(float* time /* src: GUESS (high) */) {
    SKD_FN(14157c540);
    uint16_t flags = this->flags;
    bool evaluate = false;  // src: GUESS (high) (set on every path that proceeds to the store)

    if (flags & 0x20) {
        this->scaledTime = kFloat_NegMax_copy3;
        evaluate = true;
    } else {
        if ((flags & 0x08) && (*time != this->lastTime || (flags & 0x80))) {
            if (!(flags & 0x40)) {
                this->flags = flags & 0xFF7F;
                evaluate = true;
            } else {
                // retail: xmm1 = *time (the load shared with the compare above)
                float val = this->ComputeScaledTime(*time);  // src: GUESS (medium) (new scaled time from the virtual call)
                if (val != this->scaledTime || (*(uint8_t*)&this->flags & 0x80)) {
                    uint16_t savedFlags = this->flags;  // src: GUESS (low) (flags snapshot before clearing bit 0x80)
                    this->scaledTime = val;
                    this->flags = savedFlags & 0xFF7F;
                    evaluate = true;
                }
            }
        }
        if (!evaluate) {
            char* interp = (char*)this->interpolator;  // src: GUESS (medium) (interpolator called through its vtable)
            if (!interp)
                return;
            char* ivtbl = *(char**)interp;  // src: GUESS (high) (interpolator's vtable pointer)
            if (!((bool(__fastcall*)(char*))((const NiInterpolator_vtbl*)ivtbl)->AlwaysUpdate)(interp))  // class: GUESS (confidence: medium) (read, not recorded)
                return;
        }
    }

    char* interp = (char*)this->interpolator;  // src: GUESS (medium) (interpolator called through its vtable)
    if (!interp)
        return;
    NiObjectNET* target = this->target;  // src: GUESS (medium) (object that receives the evaluated vector)
    Vec3 pt;  // src: GUESS (medium) (output vector filled by the interpolator)
    pt.x = 0.0f;
    pt.y = 0.0f;
    pt.z = 0.0f;
    float t = this->scaledTime;  // src: GUESS (low) (evaluation time passed to the interpolator)
    char* ivtbl = *(char**)interp;  // src: GUESS (high) (interpolator's vtable pointer)
    if (!((bool(__fastcall*)(char*, float, char*, Vec3*))((const NiInterpolator_vtbl*)ivtbl)->Update3)(interp, t, (char*)target, &pt))  // class: GUESS (confidence: medium) (read, not recorded)
        return;

    uint32_t idx = this->type;  // src: GUESS (medium) (index into the offset table, 0 = direct translate)
    if (idx == 0) {
        char* targetObject = (char*)this->target;  // src: GUESS (low) (target object, reloaded before the stores)
        *(float*)&((Struct_BSShaderProperty_material*)(((BSShaderProperty*)targetObject)->material))->unk48 = pt.x;
        *(float*)&((Struct_BSShaderProperty_material*)(((BSShaderProperty*)targetObject)->material))->unk4C = pt.y;
        *(float*)&((Struct_BSShaderProperty_material*)(((BSShaderProperty*)targetObject)->material))->unk50 = pt.z;
    } else {
        uint32_t off = BSEffectShaderPropertyColorController_uiOffsetTableA[idx];  // src: GUESS (medium) (byte offset into the target for this index)
        char* targetObject = (char*)this->target;  // src: GUESS (low) (target object, reloaded before the store)
        *(Vec3*)(targetObject + off) = pt;
    }
}

// sub_14157c6b0  name: BSEffectShaderPropertyColorController::InterpTargetIsCorrectType  // src: FO4_PDB (order: between 14157c510 and 14157c700; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// sub_14157c6b0: returns 1 if the list from a2->vfunc[+0x10] reaches sentinel DAT_1433d4dc0, else 0
char BSEffectShaderPropertyColorController::InterpTargetIsCorrectType(char* list /* src: GUESS (medium) */) {
    SKD_FN(14157c6b0);
    Struct_14157c6b0_node* node;  // src: GUESS (medium)
    if (!list)
        return 0;
    node = (Struct_14157c6b0_node*)(char*)((NiObjectNET*)list)->GetRTTI();
    if (!node)
        return 0;
    // follow the next-links until the sentinel node is reached
    while ((char*)node != BSEffectShaderProperty_ms_RTTI) {
        node = (Struct_14157c6b0_node*)node->next;
        if (!node)
            return 0;
    }
    return 1;
}

// sub_14157c7e0  name: BSEffectShaderPropertyColorController::`scalar deleting destructor'  // src: FO4_PDB (BSEffectShaderPropertyColorController::`scalar deleting destructor', vtinherit sim 0.67)
// Scalar deleting dtor: release member at +0x48, base dtor, optional delete(this, 0x58).
BSEffectShaderPropertyColorController* BSEffectShaderPropertyColorController::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14157c7e0);
    try {
        NiBlendPoint3Interpolator* interp = (NiBlendPoint3Interpolator*)(this->interpolator);  // src: GUESS (medium) (member at +0x48)
        // drop our reference on the interpolator; destroy it when the count hits zero
        if (interp && _InterlockedExchangeAdd((volatile long*)&interp->_refCount, -1) == 1)
            interp->DeleteThis();
        this->dtor();
        if (freeMemory & 1) {
            typedef void (*DelFn)(void*, unsigned int);
            DelFn f = (DelFn)(void*)operator_delete_sized;
            f(this, 0x58);
        }
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14157c460  name: BSEffectShaderPropertyColorController::CreateObject  // src: FO4_PDB (order: between 14157c340 and 14157c510; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 172, here 170)
// Allocates a BSEffectShaderPropertyColorController (0x58 bytes) under a TLS tag scope; returns it or null.
// static
BSEffectShaderPropertyColorController* BSEffectShaderPropertyColorController::CreateObject() {
    SKD_FN(14157c460);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    int idx = g_tls_index;  // src: GUESS (medium)
    Struct_14157c460_base* base = (Struct_14157c460_base*)*(char**)(tls + (long long)idx * 8);  // src: GUESS (medium)
    int* p = &base->allocTag;  // src: GUESS (medium)
    TagScope_14157c460 scope(p);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSEffectShaderPropertyColorController* mem = (BSEffectShaderPropertyColorController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium)
    BSEffectShaderPropertyColorController* obj = mem;  // src: GUESS (medium)
    if (mem) {
        mem->Construct();
        (*(void**)obj) = BSEffectShaderPropertyColorController_vftable;  // vtable pointer is the first qword
    } else {
        obj = nullptr;
    }
    return obj;
}

// sub_14157c700  name: BSEffectShaderPropertyColorController::GetTargetPoint3Value  // src: FO4_PDB (BSEffectShaderPropertyColorController::GetTargetPoint3Value, exact hash of the masked bytes, unique on both sides)
// sub_14157c700: copies 3 dwords from (base + offset_table[index]) into out
void BSEffectShaderPropertyColorController::GetTargetPoint3Value_14157c700(uint32_t* out) {
    SKD_FN(14157c700);
    uint32_t idx = this->type;
    const uint32_t* src = (const uint32_t*)((const char* const)this->target + BSEffectShaderPropertyColorController_uiOffsetTableA[idx]);
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
}
