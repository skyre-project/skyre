// BSLightingShaderPropertyColorController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderPropertyColorController.h
#include "types/NiObjectNET.h"
#include "types/MemoryManager.h"
#include "types/NiInterpolator.h"
#include "types/NiPoint3InterpController.h"
#include "types/BSLightingShaderPropertyColorController.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_14157b890_slotBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14157b890_slotBase {
    unsigned char _pad_0[0x8];
    int blue;  // 08  src: GUESS (medium)
};
}

namespace {
struct Struct_14157b890_slotPtr;
}
namespace {
// Struct_14157b890_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157b890_target {
    unsigned char _pad_0[0x78];
    char* material;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x70];
    Struct_14157b890_slotPtr* emissiveColor;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_14157b890_target) == 0xF8, "Struct_14157b890_target layout");
}

namespace {
struct Struct_14157b9e0_node;
}

// Opaque_14157b5b0_cloning: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14157b5b0_cloning;

namespace {
// Struct_14157b9e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14157b9e0_node {
    unsigned char _pad_0[0x8];
    Struct_14157b9e0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157b9e0_node) == 0x10, "Struct_14157b9e0_node layout");
}

namespace {
// Struct_14157b890_slotPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14157b890_slotPtr {
    double packed;                       // 00  src: GUESS (low)
    int blue;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14157b890_slotPtr) == 0x10, "Struct_14157b890_slotPtr layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b4d330[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPoint3InterpController_CopyMembers(char* src /* src: GUESS (high) */, char* dst /* src: GUESS (high) */, char* arg2 /* src: GUESS (low) */);  // 140f97bc0
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) saved previous alloc tag
    explicit TagScope(unsigned v /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" void NiPoint3InterpController_LoadBinary(char*, char*);  // 140f97bd0
extern "C" void NiPoint3InterpController_SaveBinary(char*, char*);  // 140f97c00
struct Out {
    long long v;
    int k;
};
extern "C" float DAT_141a53190;
extern "C" unsigned DAT_143698ca8[];
extern "C" char DAT_1433d49d8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" int DAT_14369a278;
// module TLS +0x768
namespace {
struct TagScope_14157b7b0 {
    unsigned* slot;
    unsigned old;
    TagScope_14157b7b0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14157b7b0() { *slot = old; }
};
}
namespace {
// Struct_14157ba30_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14157ba30_target {
    unsigned char _pad_0[0x78];
    char* material;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_14157ba30_target) == 0x80, "Struct_14157ba30_target layout");
}
namespace {
struct Vec3 {
    unsigned int x;
    unsigned int y;
    unsigned int z;
};
}

// sub_14157b5b0  name: BSLightingShaderPropertyColorController::CreateClone  // src: FO4_PDB (BSLightingShaderPropertyColorController::CreateClone, vttail_end sim 0.69)
// sub_14157b5b0 -- clone: with alloc tag 0x3d, allocate+construct a BSLightingShaderPropertyColorController (0x58 bytes),
// copy-init from a1 via sub_140f97bc0(a1, new, a2), copy the dword at +0x50. Returns the new object.
// (If the allocation fails retail still calls on / writes through null; kept.)
NiObject* BSLightingShaderPropertyColorController::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157b5b0);
    Opaque_14157b5b0_cloning* cloning = (Opaque_14157b5b0_cloning*)kCloning;
    TagScope g(0x3d);  // src: GUESS (low) RAII guard restoring the alloc tag on exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLightingShaderPropertyColorController* allocated = (BSLightingShaderPropertyColorController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (medium) raw allocation
    BSLightingShaderPropertyColorController* result;  // src: GUESS (high) new object or null on failure
    if (allocated) {
        allocated->NiPoint3InterpController::Construct();
        *(void**)allocated = BSLightingShaderPropertyColorController_vftable;
        result = allocated;
    } else {
        result = 0;
    }
    NiPoint3InterpController_CopyMembers((char*)this, (char*)result, (char*)cloning);
    result->type = this->type;  // copy the +0x50 dword
    return result;
}

// sub_14157b6c0  name: BSLightingShaderPropertyColorController::LoadBinary  // src: FO4_PDB (BSLightingShaderPropertyColorController::LoadBinary, vttail_end sim 0.89)
// sub_14157b6c0: forwards to sub_140f97bd0, calls obj->fn(+0x10) on a2->[0x298] and accumulates result into obj->[+8]
void BSLightingShaderPropertyColorController::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157b6c0);
    NiPoint3InterpController_LoadBinary((char*)this, (char*)kStream);
    NiBinaryStream* iStr = kStream->iStr;
    int count = 4;  // src: GUESS (low)
    // _readFn sits at +0x10 of the stream; call it through the raw slot
    int processed = ((int (*)(void*, void*, int, int*, int))iStr->_readFn)(iStr, &this->type, 4, &count, 1);  // src: GUESS (low)
    *(int*)&iStr->_absoluteCurrentPos += processed;
    return;  // src: GUESS (low)
}

// sub_14157b740  name: BSLightingShaderPropertyColorController::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_14157b740: calls sub_140f97c00, then forwards a 4-byte request via obj->fn+0x18 and accumulates the result into obj+8.
void BSLightingShaderPropertyColorController::SaveBinary(NiStream* request__p /* src: GUESS (low) */) {
    SKD_FN(14157b740);
    NiStream* request = request__p;
    NiPoint3InterpController_SaveBinary((char*)this, (char*)request);
    NiBinaryStream* handler = request->oStr;  // src: GUESS (low)
    int requestSize = 4;  // src: GUESS (medium)
    // Pass the object's unk50 field by address; the callee writes the 4-byte value here.
    int written = ((int (*)(void*, void*, int, int*, int))(handler->_writeFn))(handler, &this->type, 4, &requestSize, 1);  // src: GUESS (medium)
    *(int*)&handler->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_14157b860  name: BSLightingShaderPropertyColorController::BSLightingShaderPropertyColorController  // src: FO4_PDB (BSLightingShaderPropertyColorController::BSLightingShaderPropertyColorController, name bridge: our GUESS name, sim 0.95, call graph consistent)
BSLightingShaderPropertyColorController* BSLightingShaderPropertyColorController::Construct() {
    SKD_FN(14157b860);
    this->NiPoint3InterpController::Construct();
    *(void**)this = BSLightingShaderPropertyColorController_vftable;
    return this;
}

// sub_14157b890  name: BSLightingShaderPropertyColorController::Update  // src: FO4_PDB (order: between 14157b860 and 14157bba0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 245, here 288)
// BSLightingShaderPropertyColorController: update float and write color to material slot.
char BSLightingShaderPropertyColorController::Update(float* time /* src: GUESS (medium) */) {
    SKD_FN(14157b890);
    unsigned short flags;  // src: GUESS (high) (copy of this->flags)
    char result;
    float scaledValue;  // src: GUESS (medium) (ComputeScaledTime result)
    NiInterpolator* interp;  // src: GUESS (medium) (unk48 object, vtbl+0x1B8 / +0x138)
    NiInterpolator* interpFx;  // src: GUESS (medium) (same unk48 object, second use)
    NiObjectNET* targetObj;  // src: GUESS (medium) (this->target passed to the callee)
    Out out;  // src: GUESS (medium) (result struct filled by the callee)
    double packed;  // src: GUESS (low) (8 bytes copied from out.v)
    unsigned slotOffset;  // src: GUESS (medium) (offset from DAT_143698ca8 table)
    char* slotBase;  // src: GUESS (medium) (target sub-object base)
    unsigned slotIndex;  // src: GUESS (high) (index taken from this->unk50)
    Struct_14157b890_slotPtr* slotPtr;  // src: GUESS (medium) (target sub-object pointer for index 1)

    flags = this->flags;
    result = (unsigned char)flags >> 5;
    if (flags & 0x20) {
        this->scaledTime = kFloat_NegMax_copy3;
        goto LABEL_13;
    }
    result = (unsigned char)flags >> 3;
    if (flags & 8) {
        if (*time != this->lastTime || (result = (unsigned char)flags >> 7, (flags & 0x80))) {
            if (!(flags & 0x40)) goto LABEL_10;
            scaledValue = this->ComputeScaledTime(*time);  // retail: xmm1 = *time (the load shared with the compare above)
            if (scaledValue != this->scaledTime || (result = *(unsigned char*)&this->flags >> 7, *(signed char*)&this->flags < 0)) {
                flags = this->flags;
                this->scaledTime = scaledValue;
                goto LABEL_10;
            }
        }
    }
    interp = this->interpolator;
    if (!interp) return result;
    result = interp->AlwaysUpdate();
    if (!result) return result;
    goto LABEL_13;
LABEL_10:
    result = 0x7F;
    this->flags = flags & 0xFF7F;
LABEL_13:
    interpFx = this->interpolator;
    if (interpFx) {
        targetObj = this->target;
        out.v = 0;
        out.k = 0;
        result = interpFx->Update3(this->scaledTime, targetObj, &out);
        if (result) {
            packed = *(double*)&out.v;
            slotIndex = this->type;
            if (slotIndex == 1) {
                slotPtr = ((Struct_14157b890_target*)this->target)->emissiveColor;
                slotPtr->packed = packed;
                result = out.k;
                slotPtr->blue = out.k;
            } else {
                slotOffset = BSLightingShaderPropertyColorController_uiOffsetTableA[slotIndex];
                slotBase = ((Struct_14157b890_target*)this->target)->material;
                *(double*)(slotBase + slotOffset) = packed;
                result = out.k;
                ((Struct_14157b890_slotBase*)((char*)slotBase + slotOffset))->blue = out.k;
            }
        }
    }
    return result;
}

// sub_14157b9e0  name: BSLightingShaderPropertyColorController::InterpTargetIsCorrectType  // src: FO4_PDB (order: between 14157b860 and 14157bba0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 60)
// sub_14157b9e0: returns 1 if the list from a2->vt[+0x10]() reaches sentinel DAT_1433d49d8, else 0
char BSLightingShaderPropertyColorController::InterpTargetIsCorrectType(void* source /* src: GUESS (low) */) {
    SKD_FN(14157b9e0);
    Struct_14157b9e0_node* node;  // src: GUESS (medium)
    if (!source)
        return 0;
    // slot 0x10 of the source object's vtable yields the head of the list
    node = (Struct_14157b9e0_node*)((NiObjectNET*)source)->GetRTTI();
    if (!node)
        return 0;
    while ((char*)node != BSLightingShaderProperty_ms_RTTI) {
        node = node->next;
        if (!node)
            return 0;
    }
    return 1;
}

// sub_14157bb10  name: BSLightingShaderPropertyColorController::`scalar deleting destructor'  // src: FO4_PDB (BSLightingShaderPropertyColorController::`scalar deleting destructor', vtinherit sim 0.67)
BSLightingShaderPropertyColorController* BSLightingShaderPropertyColorController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14157bb10);
    NiInterpolator* refCount = this->interpolator;  // src: GUESS (medium) (refcount at +8 of the held object)
    if (refCount && _InterlockedExchangeAdd((volatile long*)refCount + 2, -1) == 1)
        refCount->DeleteThis();
    this->dtor();
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_14157b7b0  name: BSLightingShaderPropertyColorController::CreateObject  // src: FO4_PDB (order: between 14157b6c0 and 14157b860; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 172, here 170)
// sub_14157b7b0: allocate 0x58-byte BSLightingShaderPropertyColorController under TLS tag 0x3D guard.
// static
BSLightingShaderPropertyColorController* BSLightingShaderPropertyColorController::CreateObject() {
    SKD_FN(14157b7b0);
    unsigned idx = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium)
    unsigned* tag = &base->memContext;  // src: GUESS (medium)
    TagScope_14157b7b0 guard(tag, 0x3D);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    // allocate the 0x58-byte object from the memory manager
    BSLightingShaderPropertyColorController* obj =  // src: GUESS (low)
        (BSLightingShaderPropertyColorController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (high)
    BSLightingShaderPropertyColorController* r = obj;  // src: GUESS (high)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        // install the class vtable
        (*(const BSLightingShaderPropertyColorController_vtbl**)(obj)) = (const BSLightingShaderPropertyColorController_vtbl*)BSLightingShaderPropertyColorController_vftable;
    } else {
        r = nullptr;
    }
    return r;
}

// sub_14157ba30  name: BSLightingShaderPropertyColorController::GetTargetPoint3Value  // src: FO4_PDB (order: between 14157b860 and 14157bba0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 42, here 42)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14157ba30: copies a 12-byte entry from a table-indexed offset into out
void BSLightingShaderPropertyColorController::GetTargetPoint3Value_14157ba30(void* a2__p) {
    SKD_FN(14157ba30);
    Vec3* outPoint = (Vec3*)a2__p;
    unsigned int off = ((unsigned int*)BSLightingShaderPropertyColorController_uiOffsetTableA)[this->type];
    char* base = ((Struct_14157ba30_target*)this->target)->material;
    *outPoint = *(Vec3*)(base + off);
}
