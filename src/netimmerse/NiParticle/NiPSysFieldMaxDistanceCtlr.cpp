// NiPSysFieldMaxDistanceCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldMaxDistanceCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysFieldMaxDistanceCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"

namespace {
// Struct_140fb0220_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb0220_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fb0220_unk00) == 0x18, "Struct_140fb0220_unk00 layout");
}

namespace {
// Struct_140fb0220_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb0220_cur {
    unsigned char _pad_0[0x8];
    Struct_140fb0220_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb0220_cur) == 0x10, "Struct_140fb0220_cur layout");
}

namespace {
struct Struct_140fb0220_node;
}

namespace {
struct Struct_140fb0220_candidate;
}
namespace {
// Struct_140fb0220_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb0220_node {
    Struct_140fb0220_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb0220_candidate* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb0220_node) == 0x18, "Struct_140fb0220_node layout");
}

namespace {
// Struct_140fb0220_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb0220_owner {
    unsigned char _pad_0[0x168];
    Struct_140fb0220_node* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb0220_owner) == 0x170, "Struct_140fb0220_owner layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140fb0220_candidate: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb0220_candidate {
    Struct_140fb0220_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb0220_candidate) == 0x18, "Struct_140fb0220_candidate layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void** NiPSysModifierFloatCtlr_ctor(void** self /* src: GUESS (low) */);  // 140fc0d30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141a646d0[];
namespace {
struct TagScope {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    explicit TagScope(int* q /* src: GUESS (low) */) : p(q), old(*q) { *p = 0x42; }
    ~TagScope() { *p = old; }
};
}
extern "C" char DAT_14331f530[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope_140fb0110 {
    unsigned* slot;
    unsigned old;
    TagScope_140fb0110() {
        slot = &tls_memContext;
        old = *slot;
        *slot = 0x42;
    }
    ~TagScope_140fb0110() { *slot = old; }
};
}

// sub_140faffe0  name: NiPSysFieldMaxDistanceCtlr::CreateClone  // src: FO4_PDB (NiPSysFieldMaxDistanceCtlr::CreateClone, vttail_end sim 0.67)
// sub_140faffe0: TLS-tagged once-guarded alloc of 0x60-byte object (vtbl 141a646d0), init, then sub_140fc0920(a1, obj, a2).
void** NiPSysFieldMaxDistanceCtlr::CreateClone(NiCloningProcess* initData /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faffe0);
    unsigned slotIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[slotIndex];  // src: GUESS (medium)
    int* tag = (int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagScope tagGuard(tag);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** allocated;  // src: GUESS (medium)
    void** alloc = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    allocated = alloc;
    if (alloc) {
        ::NiPSysModifierFloatCtlr_ctor(alloc);
        *allocated = NiPSysFieldMaxDistanceCtlr_vftable;
    } else {
        allocated = nullptr;
    }
    ((void (*)(void*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)(this, allocated, initData);
    return allocated;  // src: GUESS (low)
}

// sub_140fb01c0  name: NiPSysFieldMaxDistanceCtlr::NiPSysFieldMaxDistanceCtlr  // src: FO4_PDB (order: between 140faffe0 and 140fb0220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb01c0: NiPSysFieldMaxDistanceCtlr ctor -- base ctor, set vptr, return this
NiPSysFieldMaxDistanceCtlr* NiPSysFieldMaxDistanceCtlr::Construct_140fb01c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb01c0);
    this->ctor(name);
    (*(void**)this) = NiPSysFieldMaxDistanceCtlr_vftable;  // set the controller's vtable pointer after the base ctor
    return this;
}

// sub_140fb01f0  name: NiPSysFieldMaxDistanceCtlr::NiPSysFieldMaxDistanceCtlr  // src: FO4_PDB (order: between 140faffe0 and 140fb0220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
NiPSysFieldMaxDistanceCtlr* NiPSysFieldMaxDistanceCtlr::Construct_140fb01f0() {
    SKD_FN(140fb01f0);
    this->Construct();
    *((void**)this) = NiPSysFieldMaxDistanceCtlr_vftable;
    return this;
}

// sub_140fb0220  name: NiPSysFieldMaxDistanceCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysFieldMaxDistanceCtlr, by order between named slots)
// sub_140fb0220: checks helper sub_140fa0d30, walks list at a2+0x168 for entry keyed by a1+0x50, then scans chain for sentinel DAT_14331f530.
bool NiPSysFieldMaxDistanceCtlr::InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb0220);
    Struct_140fb0220_owner* owner = (Struct_140fb0220_owner*)owner__p;
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)owner))
        return 0;
    Struct_140fb0220_node* node = owner->modifierList;  // list head at +0x168 (src: GUESS (low))
    if (!node)
        return 0;
    Struct_140fb0220_candidate* candidate;  // src: GUESS (low)
    for (;;) {
        candidate = node->modifier;
        node = node->next;
        if (candidate) {
            if ((char*)candidate->name == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!node)
            return 0;
    }
    Struct_140fb0220_cur* cur = (Struct_140fb0220_cur*)(*(void* (**)(void*))(candidate->vtbl)->unk10)(candidate);  // src: GUESS (low)
    if (!cur)
        return 0;
    while ((char*)cur != NiPSysFieldModifier_ms_RTTI) {
        cur = cur->next;
        if (!cur)
            return 0;
    }
    return 1;
}

// sub_140fb03a0  name: NiPSysFieldMaxDistanceCtlr::~NiPSysFieldMaxDistanceCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysFieldMaxDistanceCtlr, by order between named slots)
// sub_140fb03a0: calls sub_140fa0ab0(this); if (flag & 1) releases this with size 0x60; returns this.
NiPSysFieldMaxDistanceCtlr* NiPSysFieldMaxDistanceCtlr::DeletingDtor(unsigned int flag) {
    SKD_FN(140fb03a0);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x60u);
    return this;
}

// sub_140fb0110  name: NiPSysFieldMaxDistanceCtlr::CreateObject  // src: FO4_PDB (order: between 140faffe0 and 140fb0220; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fb0110: allocate 0x60-byte NiPSysFieldMaxDistanceCtlr under TLS alloc-tag scope, construct, set vtable.
// static
NiPSysFieldMaxDistanceCtlr* NiPSysFieldMaxDistanceCtlr::CreateObject() {
    SKD_FN(140fb0110);
    TagScope_140fb0110 tag;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) (allocated 0x60-byte NiPSysFieldMaxDistanceCtlr)
    if (ctlr) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysFieldMaxDistanceCtlr_vftable;  // vtable pointer
        return (NiPSysFieldMaxDistanceCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}
