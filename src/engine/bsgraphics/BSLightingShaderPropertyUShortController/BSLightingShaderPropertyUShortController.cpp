// BSLightingShaderPropertyUShortController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderPropertyUShortController.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiInterpolator.h"
#include "types/BSLightingShaderPropertyUShortController.h"
#include "types/NiFloatInterpController.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
struct NiFloatInterpController;
struct NiStream;

namespace {
// Struct_14157b3f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157b3f0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157b3f0_node) == 0x10, "Struct_14157b3f0_node layout");
}
extern "C" void NiFloatInterpController_LoadBinary(NiFloatInterpController*, NiStream*);  // 140f97ee0
extern "C" void NiFloatInterpController_LinkObject(NiFloatInterpController* self, NiStream* stream) throw(...);  // 140f97ef0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" long long NiFloatInterpController_SaveBinary(NiFloatInterpController*, NiStream*);  // 140f97f10
extern "C" char DAT_141b4d098[];
extern "C" char DAT_1433d49d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141b4d098[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiFloatInterpController_CopyMembers(__int64 aw1, __int64 aw2, __int64 aw3);  // 140f97ed0
extern "C" void* NiFloatInterpController_ctor(void* self);  // 140f980c0
// 1415a743c
namespace {

struct TagScope_14157b090 {
    unsigned old;
    __forceinline TagScope_14157b090(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14157b090() {
        core1_tlsAllocTag = old;
    }
};

struct ControllerClone {
    void* vftbl;
    char pad[0x48];
    unsigned field50;
    unsigned pad54;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) { ((void (*)(void* p, size_t size))operator_delete_sized)(p, size); }

    __forceinline ControllerClone() {
        NiFloatInterpController_ctor(this);
        vftbl = vtbl_141b4d098;
    }
};

}
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope_14157b2e0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_14157b2e0(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope_14157b2e0() { *slot = old; }
};
}
namespace {
// Struct_14157b440_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157b440_p1 {
    unsigned char _pad_0[0x78];
    void* material;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157b440_p1) == 0x80, "Struct_14157b440_p1 layout");
}
extern "C" uint32_t DAT_143698c90[];
extern "C" int DAT_14369a278;
// 140cde250
namespace {
struct TagScope_14157b470 {
    volatile int* slot;
    int old;
    TagScope_14157b470(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14157b470() { *slot = old; }
};
}

// sub_14157b1a0  name: BSLightingShaderPropertyUShortController::LoadBinary  // src: FO4_PDB (BSLightingShaderPropertyUShortController::LoadBinary, vttail_end sim 0.89)
void BSLightingShaderPropertyUShortController::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157b1a0);
    NiFloatInterpController_LoadBinary(this, kStream);
    NiBinaryStream* obj = kStream->iStr;  // src: GUESS (low)
    int bufferSize = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, unsigned int, int*, int))obj->_readFn))(obj, &this->type, 4u, &bufferSize, 1);  // src: GUESS (low)
    *(int*)&obj->_absoluteCurrentPos += result;
    return;
}

// sub_14157b200  name: BSLightingShaderPropertyUShortController::LinkObject  // src: FO4_PDB (BSLightingShaderPropertyUShortController::LinkObject, vttail_end sim 0.86)
// sub_14157b200: cloned from sub_141518d70 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14157b200 -- BSLightingShaderProperty::PostLinkObject (vtable slot 0x1E, +0xF0).
// Runs the base PostLinkObject (sub_140f97ef0 -> sub_140eeb800) under the allocation-tag
// scope 0x1E (module TLS +0x768).
void BSLightingShaderPropertyUShortController::PostLinkObject(NiStream* stream) {
    SKD_FN(14157b200);
    TagScope tag(0x1e);
    NiFloatInterpController_LinkObject(this, stream);
}

// sub_14157b270  name: BSLightingShaderPropertyUShortController::SaveBinary  // src: FO4_PDB (order: between 14157b200 and 14157b390; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 62, here 79)
int BSLightingShaderPropertyUShortController::LoadBinary_14157b270(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(14157b270);
    NiFloatInterpController_SaveBinary(this, ctx);
    NiBinaryStream* helper = ctx->oStr;  // src: GUESS (low)
    int elemSize = 4;  // src: GUESS (low) passed by pointer as the size argument
    int count = (((int (*)(void*, void*, int, int*, int))helper->_writeFn))(helper, &this->type, 4, &elemSize, 1);  // src: GUESS (low)
    *(int*)&helper->_absoluteCurrentPos += count;
    return count;  // src: GUESS (low)
}

// sub_14157b390  name: BSLightingShaderPropertyUShortController::BSLightingShaderPropertyUShortController  // src: FO4_PDB (BSLightingShaderPropertyUShortController::BSLightingShaderPropertyUShortController, name bridge: our GUESS name, sim 0.95, call graph consistent)
// BSLightingShaderPropertyUShortController ctor: base ctor, set vtable, return this
BSLightingShaderPropertyUShortController* BSLightingShaderPropertyUShortController::Construct() {
    SKD_FN(14157b390);
    this->NiFloatInterpController::Construct();
    (*(void**)this) = BSLightingShaderPropertyUShortController_vftable;  // vtable pointer at offset 0
    return this;
}

// sub_14157b3f0  name: BSLightingShaderPropertyUShortController::InterpTargetIsCorrectType  // src: FO4_PDB (order: between 14157b390 and 14157b520; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// sub_14157b3f0: walks linked list from a2->vfunc[0x10]() via +8 links; returns 1 if it reaches DAT_1433d49d8, else 0.
char BSLightingShaderPropertyUShortController::InterpTargetIsCorrectType(void* obj /* src: GUESS (low) */) {
    SKD_FN(14157b3f0);
    (void)((long long)this);
    if (!obj) return 0;
    Struct_14157b3f0_node* node = (Struct_14157b3f0_node*)((char* (*)(void*))(*(NiBinaryStream_vtbl**)obj)->seek)(obj);  // src: GUESS (medium) first node from obj's slot 2 call
    if (!node) return 0;
    while ((char*)node != BSLightingShaderProperty_ms_RTTI) {
        node = (Struct_14157b3f0_node*)node->next;  // next link is at +8
        if (!node) return 0;
    }
    return 1;
}

// sub_14157b520  name: BSLightingShaderPropertyUShortController::`scalar deleting destructor'  // src: FO4_PDB (BSLightingShaderPropertyUShortController::`scalar deleting destructor', vtinherit sim 0.67)
BSLightingShaderPropertyUShortController* BSLightingShaderPropertyUShortController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14157b520);
    NiInterpolator* refObj = this->interpolator;  // src: GUESS (medium) unk48 holds a refcounted object
    if (refObj && _InterlockedExchangeAdd((volatile long*)refObj + 2, -1) == 1)
        refObj->DeleteThis();
    this->dtor();  // NiTimeController::dtor (base teardown)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_14157b090  name: BSLightingShaderPropertyUShortController::CreateClone  // src: FO4_PDB (BSLightingShaderPropertyUShortController::CreateClone, vttail_end sim 0.69)
// sub_14157b090: BSLightingShaderPropertyUShortController::CreateClone
void* BSLightingShaderPropertyUShortController::CreateClone_14157b090(__int64 cloningProcess) {
    SKD_FN(14157b090);
    ControllerClone* self = (ControllerClone*)this;
    TagScope_14157b090 tag(0x3D);
    ControllerClone* clone = new ControllerClone();
    NiFloatInterpController_CopyMembers((__int64)self, (__int64)clone, cloningProcess);
    clone->field50 = self->field50;
    return clone;
}

// sub_14157b2e0  name: BSLightingShaderPropertyUShortController::CreateObject  // src: FO4_PDB (order: between 14157b200 and 14157b390; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 172, here 170)
// sub_14157b2e0: TLS-tagged lazy alloc of a 0x58-byte BSLightingShaderPropertyUShortController; returns it or null.
// static
BSLightingShaderPropertyUShortController* BSLightingShaderPropertyUShortController::CreateObject() {
    SKD_FN(14157b2e0);
    TagScope_14157b2e0 tag(0x3D);
    BSLightingShaderPropertyUShortController* obj;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    BSLightingShaderPropertyUShortController* alloc = (BSLightingShaderPropertyUShortController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58u, 0, 0);  // src: GUESS (high)
    obj = alloc;
    if (alloc) {
        // runs NiFloatInterpController::NiFloatInterpController on the new block
        alloc->Construct();
        // install the class vtable at offset 0
        (*(void**)obj) = BSLightingShaderPropertyUShortController_vftable;
    } else {
        obj = 0;
    }
    return obj;
}

// sub_14157b440  name: BSLightingShaderPropertyUShortController::GetTargetFloatValue  // src: FO4_PDB (order: between 14157b390 and 14157b520; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 39, here 39)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14157b440: lookup uint16 via index table DAT_143698c90 and store as float
void BSLightingShaderPropertyUShortController::GetTargetFloatValue_14157b440(float* out) {
    SKD_FN(14157b440);
    uint32_t idx = this->type;
    uint32_t mapped = g_BSLightingShaderPropertyUShortController_GetTargetFloatValue_data[idx];
    Struct_14157b440_p1* targetHolder = (Struct_14157b440_p1*)this->target;
    uint16_t* arr = (uint16_t*)targetHolder->material;
    *out = arr[mapped];
}

// sub_14157b470  name: BSLightingShaderPropertyUShortController::Create  // src: GUESS (confidence: medium) (allocates 0x58 bytes via MemoryManager, sets vtable at offset 0, returns object; called from Registe)
// sub_14157b470: TLS-tagged allocation of 0x58-byte BSLightingShaderPropertyUShortController with vtable set
// static
BSLightingShaderPropertyUShortController* BSLightingShaderPropertyUShortController::Create() {
    SKD_FN(14157b470);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    volatile int* tagSlot = (volatile int*)(*(char**)(tlsBase + (unsigned)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    BSLightingShaderPropertyUShortController* result;  // src: GUESS (high)
    {
        TagScope_14157b470 g(tagSlot, 0x3d);
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BSLightingShaderPropertyUShortController* alloc = (BSLightingShaderPropertyUShortController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
        result = alloc;
        if (alloc) {
            alloc->NiFloatInterpController::Construct();
            // Store the vtable pointer at offset 0 of the new object.
            BSLightingShaderPropertyUShortController* obj = alloc;  // src: GUESS (medium)
            (*(void**)obj) = BSLightingShaderPropertyUShortController_vftable;
        } else {
            result = nullptr;
        }
    }
    return result;
}
