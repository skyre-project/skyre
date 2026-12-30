// NiVisController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiVisController.h
#include "types/NiObjectNET.h"
#include "types/NiAVObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiInterpolator.h"
#include "types/MemoryManager.h"
#include "types/NiBoolInterpController.h"
#include "types/NiVisController.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiBoolInterpolator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f8a340_timeAndFlags: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8a340_timeAndFlags {
    unsigned char _pad_0[0x4];
    unsigned int flags;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8a340_timeAndFlags) == 0x8, "Struct_140f8a340_timeAndFlags layout");
}

namespace {
// Struct_140f8a460_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8a460_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8a460_node) == 0x10, "Struct_140f8a460_node layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a5c0e0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiBoolInterpController_CopyMembers();  // 140f98760
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* p) : slot(p), old(*p) { *p = 0x3F; }
    ~TagScope() { *slot = old; }
};
}
extern "C" float DAT_141a53190;
extern "C" char DAT_14331c4a8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
// Sets the per-thread allocation tag to 0x3F for the scope and restores the previous tag on exit.
struct TagScope_140f8a260 {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (high)
    TagScope_140f8a260() {
        slot = (int*)(((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = 0x3F;
    }
    ~TagScope_140f8a260() { *slot = old; }
};
}

// sub_140f8a130  name: NiVisController::CreateClone  // src: FO4_PDB (NiVisController::CreateClone, vttail_end sim 0.67)
// Allocates an NiVisController (0x50 bytes) under a TLS tag scope, runs sub_140f98760 on it, and returns it.
NiVisController* NiVisController::Clone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f8a130);
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    int* tagSlot = (int*)&tlsBase[g_tls_index]->memContext;  // src: GUESS (medium) per-thread tag word
    TagScope tag(tagSlot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiVisController* ctlr = (NiVisController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50ull, 0u, false);  // src: GUESS (medium) allocated controller
    if (ctlr) {
        ctlr->Construct();  // src: GUESS (low)
        *(void**)ctlr = NiVisController_vftable;
    } else {
        ctlr = nullptr;
    }
    ((void (*)(void*, void*, void*))NiBoolInterpController_CopyMembers)(this, ctlr, kCloning);
    return ctlr;  // src: GUESS (low)
}

// sub_140f8a310  name: NiVisController::NiVisController  // src: FO4_PDB (NiVisController::NiVisController, name bridge: our GUESS name, sim 1.00, call graph consistent)
// NiVisController ctor: base init, set vptr, return this
NiVisController* NiVisController::Construct_140f8a310() {
    SKD_FN(140f8a310);
    this->Construct();
    *(void**)this = NiVisController_vftable;
    return this;
}

// sub_140f8a340  name: NiVisController::Update  // src: FNV_XBOX_PDB (vtable slot 0x27 of NiVisController, by order between named slots)
// sub_140f8a340: flag-word driven float update at +0x30, then child dispatch via +0x48 with out-flag
char NiVisController::Update(char* timeAndFlags /* src: GUESS (low) */) {
    SKD_FN(140f8a340);
    uint16_t flagWord;  // src: GUESS (medium)
    unsigned char resultByte;  // src: GUESS (low)
    float newScaledTime;  // src: GUESS (high)
    NiInterpolator* interp;  // src: GUESS (medium)
    NiInterpolator* interpAfter;  // src: GUESS (medium)
    NiAVObject* targetRaw;  // src: GUESS (medium)
    char out;  // src: GUESS (medium)
    unsigned targetFlagsOld, resultFlags;  // src: GUESS (low)
    unsigned char prevTargetFlagByte;  // src: GUESS (low)
    flagWord = this->flags;
    resultByte = (unsigned char)flagWord >> 5;
    if (resultByte & 1) {
        this->scaledTime = kFloat_NegMax_copy3;
        goto L13;
    }
    resultByte = (unsigned char)flagWord >> 3;
    if (resultByte & 1) {
        if (*(float*)timeAndFlags != this->lastTime || ((resultByte = (unsigned char)flagWord >> 7) & 1)) {
            if (!((resultByte = (unsigned char)flagWord >> 6) & 1))
                goto L10;
            newScaledTime = this->ComputeScaledTime(*(float*)timeAndFlags);  // retail: xmm1 = *time (the load shared with the compare above)
            if (newScaledTime != this->scaledTime) goto L72;
            resultByte = *(unsigned char*)&this->flags >> 7;
            if (!(resultByte & 1)) goto Lchild;
            goto L72;
        }
    }
Lchild:
    interp = this->interpolator;
    if (!interp)
        return resultByte;
    resultByte = (char)interp->AlwaysUpdate();
    if (!resultByte)
        return resultByte;
    goto L13;
L72:
    flagWord = this->flags;
    this->scaledTime = newScaledTime;
L10:
    resultByte = 0x7F;
    this->flags = flagWord & 0xFF7F;
L13:
    interpAfter = this->interpolator;
    if (!interpAfter)
        return resultByte;
    resultByte = (char)interpAfter->Update6(this->scaledTime, this->target, &out);
    if (!resultByte)
        return resultByte;
    targetRaw = (NiAVObject*)this->target;
    targetFlagsOld = targetRaw->flags;
    prevTargetFlagByte = *(unsigned char*)&targetRaw->flags;
    resultFlags = targetFlagsOld | 1;
    targetFlagsOld &= 0xFFFFFFFEu;
    if (!out)
        targetFlagsOld = resultFlags;
    targetRaw->flags = targetFlagsOld;
    resultByte = resultFlags;
    if ((prevTargetFlagByte & 1) && out)
        ((Struct_140f8a340_timeAndFlags*)timeAndFlags)->flags |= 0x1000u;
    return resultByte;
}

// sub_140f8a460  name: NiVisController::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiVisController, by order between named slots)
// sub_140f8a460: null-safe list walk from a2->vfunc[2]() until sentinel DAT_14331c4a8 is found.
char NiVisController::InterpTargetIsCorrectType(char* pkTarget /* name src: FO4_PDB */) {
    SKD_FN(140f8a460);
    if (!pkTarget)
        return 0;
    // vfunc slot 2 returns the head of the node chain
    Struct_140f8a460_node* node = (Struct_140f8a460_node*)(char*)((NiObjectNET*)pkTarget)->GetRTTI();  // src: GUESS (medium)
    if (!node)
        return 0;
    while ((char*)node != NiAVObject_ms_RTTI) {
        // next pointer lives at +8 in each node
        node = (Struct_140f8a460_node*)node->next;
        if (!node)
            return 0;
    }
    return 1;
}

namespace {
struct ControllerBase140f8a580 {
    ~ControllerBase140f8a580() { ((NiVisController*)this)->dtor(); }
};
struct InterpolatorRef140f8a580 {
    NiBoolInterpolator* object;
    ~InterpolatorRef140f8a580() {
        NiBoolInterpolator* p = object;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, 0xFFFFFFFF) == 1)
            p->DeleteThis();
    }
};
struct VisController140f8a580 : ControllerBase140f8a580 {
    unsigned char unk00[0x48];
    InterpolatorRef140f8a580 interpolator;
    ~VisController140f8a580() {}
};
}

// sub_140f8a580  name: NiVisController::~NiVisController  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiVisController, by order between named slots)
// sub_140f8a580: refcounted-member release + base dtor + conditional scalar delete (size 0x50); returns this
// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
NiVisController* NiVisController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140f8a580);
    ((VisController140f8a580*)this)->~VisController140f8a580();
    // bit 0 set: this object was heap-allocated and must be freed (size 0x50)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140f8a260  name: NiVisController::CreateObject  // src: FO4_PDB (order: between 140f8a130 and 140f8a310; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140f8a260: cloned from sub_140f69680 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f8a260: allocate and construct NiTransformController (0x50 bytes) under TLS tag 0x3F
// static
NiVisController* NiVisController::CreateObject() {
    SKD_FN(140f8a260);
    TagScope_140f8a260 tag;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiBoolInterpController* controller = (NiBoolInterpController*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x50ull, 0u, false);  // src: GUESS (medium)
    if (controller) {
        controller->Construct();  // src: GUESS (low)
        *(void**)controller = NiVisController_vftable;
        return (NiVisController*)controller;  // src: GUESS (low)
    }
    return nullptr;
}
