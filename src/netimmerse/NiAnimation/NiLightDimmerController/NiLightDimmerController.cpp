// NiLightDimmerController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiLightDimmerController.h
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiInterpolator.h"
#include "types/NiFloatInterpController.h"
#include "types/NiLightDimmerController.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f7ef20_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f7ef20_owner {
    unsigned char _pad_0[0x134];
    float outTime;  // 134  src: GUESS (low)
};
static_assert(sizeof(Struct_140f7ef20_owner) == 0x138, "Struct_140f7ef20_owner layout");
}

namespace {
// Struct_140f7ef20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7ef20_node {
    unsigned char _pad_0[0x8];
    char* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7ef20_node) == 0x10, "Struct_140f7ef20_node layout");
}

namespace {
// Struct_140f7f040_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7f040_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f7f040_rtti) == 0x10, "Struct_140f7f040_rtti layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiFloatInterpController_CopyMembers();  // 140f97ed0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a59d88[];
namespace {
struct TagRestore {
    unsigned* p;
    unsigned v;
    ~TagRestore() { *p = v; }
};
}
extern "C" void NiFloatInterpController_RegisterStreamables();  // 140f97f00
extern "C" void NiFloatInterpController_IsEqual();  // 140f97f20
namespace {
struct RefRelease {
    char* obj;
    explicit RefRelease(char* o) : obj(o) {}
    ~RefRelease() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((NiRefObject*)obj)->DeleteThis();
    }
};
}
extern "C" float DAT_141a53190;
extern "C" char DAT_14331c660[];
extern "C" void operator_delete_sized();  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_140f7f0b0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7f0b0_tls {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140f7f0b0_tls) == 0x770, "Struct_140f7f0b0_tls layout");
}
// 140cde250
namespace {
struct TagScope_140f7f0b0 {
    unsigned* slot;
    unsigned old;
    ~TagScope_140f7f0b0() { *slot = old; }
};
}

// sub_140f7eca0  name: NiLightDimmerController::CreateClone  // src: FO4_PDB (NiLightDimmerController::CreateClone, vttail_end sim 0.67)
// sub_140f7eca0: TLS-tagged allocate of 0x50-byte NiLightDimmerController, set vtable, init via sub_140f97ed0.
NiLightDimmerController* NiLightDimmerController::Clone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f7eca0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = &tlsArray[tlsIndex]->memContext;  // src: GUESS (medium)
    unsigned oldTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x3F;
    TagRestore tagGuard = {tagSlot, oldTag};  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiLightDimmerController* allocation = (NiLightDimmerController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    NiLightDimmerController* result;  // src: GUESS (medium)
    if (allocation) {
        allocation->NiFloatInterpController::Construct();
        (*(void**)allocation) = NiLightDimmerController_vftable;  // vtable store at offset 0
        result = allocation;
    } else {
        result = nullptr;
    }
    ((void (*)(void*, void*, void*))NiFloatInterpController_CopyMembers)(this, result, kCloning);
    return result;
}

// sub_140f7eda0  name: NiLightDimmerController::RegisterStreamables  // src: FO4_PDB (NiLightDimmerController::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.835), agrees with candidate rank 1)
// sub_140f7eda0: returns (sub_140f97f00(...) != 0) as bool
bool NiLightDimmerController::IsValidTarget(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f7eda0);
    return ((char (*)(void*, NiStream*))NiFloatInterpController_RegisterStreamables)(this, kStream) != 0;
}

// sub_140f7edd0  name: NiLightDimmerController::IsEqual  // src: LE_MAP (?IsEqual@NiLightDimmerController@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140f7edd0: calls sub_140f97f20(a1,a2) and returns (result != 0) as a bool.
bool NiLightDimmerController::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f7edd0);
    NiObject* other = pkObject;
    return ((unsigned char (*)(__int64, __int64))NiFloatInterpController_IsEqual)((__int64)this, (__int64)other) != 0;
}

// sub_140f7eea0  name: NiLightDimmerController::NiLightDimmerController  // src: GUESS (confidence: high) (calls base ctor, then stores the class vtable into self, returns this)
// sub_140f7eea0: NiLightDimmerController ctor - base ctor, set vptr, return this
NiLightDimmerController* NiLightDimmerController::Construct() {
    SKD_FN(140f7eea0);
    this->NiFloatInterpController::Construct();
    (*(void**)this) = NiLightDimmerController_vftable;  // store NiLightDimmerController vtable after base ctor
    return this;  // return type is fixed as void**, so cast this back
}

// sub_140f7eed0  name: NiLightDimmerController::~NiLightDimmerController  // src: FO4_PDB (NiLightDimmerController::~NiLightDimmerController, obj order: same position between paired neighbours, sim 0.78)
NiLightDimmerController* NiLightDimmerController::Destruct() {
    SKD_FN(140f7eed0);
    // reset vtable to the base-class layout before releasing members
    *(char**)this = NiLightDimmerController_vftable;
    {
        RefRelease g((char*)this->interpolator);
    }
    this->dtor();
    return this;
}

// sub_140f7ef20  name: NiLightDimmerController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiLightDimmerController, by order between named slots)
// sub_140f7ef20: flag-gated float refresh at +0x30, then child-list lookup via vtable (0x148) and list scan.
char NiLightDimmerController::Update(float* time /* src: GUESS (high) */) {
    SKD_FN(140f7ef20);
    unsigned short flagWord = this->flags;  // src: GUESS (medium)
    unsigned char ret = (unsigned char)flagWord >> 5;  // src: GUESS (medium)
    float scaled;  // src: GUESS (medium)
    float outTime;  // src: GUESS (medium)
    NiObjectNET* targetObj;  // src: GUESS (medium)
    Struct_140f7ef20_node* node;  // src: GUESS (medium)
    unsigned char found;  // src: GUESS (medium)
    if (flagWord & 0x20) {
        this->scaledTime = kFloat_NegMax_copy3;
        goto L13;
    }
    ret = (unsigned char)flagWord >> 3;
    if (!(flagWord & 8)) goto L82;
    if (*time == this->lastTime) {
        ret = (unsigned char)flagWord >> 7;
        if (!(flagWord & 0x80)) goto L82;
    }
    ret = (unsigned char)flagWord >> 6;
    if (!(flagWord & 0x40)) goto L10;
    scaled = this->ComputeScaledTime(*time);  // retail: xmm1 = *time (the load shared with the compare above)
    if (scaled == this->scaledTime) {
        ret = *(unsigned char*)&this->flags >> 7;
        if (!(ret & 1)) goto L82;
    }
    flagWord = this->flags;
    this->scaledTime = scaled;
L10:
    ret = 0x7F;
    this->flags = flagWord & 0xFF7F;
    goto L13;
L82: {
    char* unk48Obj = (char*)this->interpolator;  // src: GUESS (low)
    if (!unk48Obj) return ret;
    ret = ((NiInterpolator*)unk48Obj)->AlwaysUpdate();
    if (!ret) return ret;
}
L13: {
    char* unk48Obj = (char*)this->interpolator;  // src: GUESS (low)
    if (!unk48Obj) return ret;
    ret = ((NiInterpolator*)unk48Obj)->Update5(this->scaledTime, this->target, &outTime);
    if (!ret) return ret;
}
    targetObj = this->target;
    if (!targetObj) return ret;
    node = (Struct_140f7ef20_node*)targetObj->GetRTTI();
    found = 0;
    if (node) {
        while ((char*)node != NiLight_ms_RTTI) {
            node = (Struct_140f7ef20_node*)node->parent;
            if (!node) break;
        }
        if (node) found = 1;
    }
    {
        Struct_140f7ef20_owner* owner = 0;  // src: GUESS (medium)
        if (found) owner = (Struct_140f7ef20_owner*)targetObj;
        owner->outTime = outTime;
        return (char)(unsigned long long)owner;
    }
}

// sub_140f7f040  name: NiLightDimmerController::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiLightDimmerController, by order between named slots)
char NiLightDimmerController::InterpTargetIsCorrectType(void* pkTarget /* name src: FO4_PDB */) {
    SKD_FN(140f7f040);
    if (!pkTarget)
        return 0;
    // slot 2 of the object's vtable (GetRTTI) gives its type info
    Struct_140f7f040_rtti* rtti = (Struct_140f7f040_rtti*)((NiObjectNET*)pkTarget)->GetRTTI();  // src: GUESS (medium)
    if (!rtti)
        return 0;
    // walk the RTTI parent chain (+0x8) looking for the expected type
    while ((char*)rtti != NiLight_ms_RTTI) {
        rtti = (Struct_140f7f040_rtti*)rtti->next;
        if (!rtti)
            return 0;
    }
    return 1;
}

// sub_140f7f160  name: NiLightDimmerController::`scalar deleting destructor'  // src: LE_MAP (??_GNiLightDimmerController@@UAEPAXI@Z, matched by vtable slot 0x0 of NiLightDimmerController; was: NiLightDimmerController::~NiLightDimmerController (src: FNV_XBOX_PDB))
NiLightDimmerController* NiLightDimmerController::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f7f160);
    typedef void (*del_fn)(void*, unsigned int);
    (*(void**)this) = NiLightDimmerController_vftable;
    // ref-counted object held at +0x48; drop our reference before base dtor
    NiInterpolator* refObj = this->interpolator;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    this->dtor();
    if ((freeMemory & 1) != 0)
        ((del_fn)operator_delete_sized)(this, 0x50u);
    return this;
}

// sub_140f7edf0  name: NiLightDimmerController::CreateObject  // src: FO4_PDB (NiLightDimmerController::CreateObject, name bridge: our GUESS name, sim 0.74, call graph consistent)
// sub_140f7edf0: TLS-tagged allocate+construct of NiLightDimmerController (0x50 bytes), returns object or null.
// static
NiLightDimmerController* NiLightDimmerController::CreateObject() {
    SKD_FN(140f7edf0);
    int* slot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
    TagScope tagScope(slot);  // src: GUESS (low) (RAII restore of TLS tag)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiLightDimmerController* obj = (NiLightDimmerController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) (0x50-byte allocation)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        (*(void**)obj) = NiLightDimmerController_vftable;
        return obj;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f7f0b0  name: NiLightDimmerController::Create  // src: GUESS (confidence: medium) (allocates 0x50-byte object via MemoryManager, runs constructor helper, installs class vftable, retur)
// sub_140f7f0b0: allocate+construct NiLightDimmerController under TLS tag 0x3F guard; returns object or null.
// static
NiLightDimmerController* NiLightDimmerController::Create() {
    SKD_FN(140f7f0b0);
    Struct_140f7f0b0_tls* tls = (Struct_140f7f0b0_tls*)*((char**)__readgsqword(0x58) + (*(unsigned*)&g_tls_index));
    // RAII guard restores the previous tag value on scope exit
    TagScope_140f7f0b0 tagGuard = {(unsigned*)&tls->memContext, tls->memContext};  // src: GUESS (medium)
    *tagGuard.slot = 0x3f;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiLightDimmerController* object = (NiLightDimmerController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (object) {
        object->NiFloatInterpController::Construct();  // src: GUESS (low)
        // install the class vftable at offset 0
        (*(void**)object) = NiLightDimmerController_vftable;
        return object;  // src: GUESS (low)
    }
    return nullptr;
}
