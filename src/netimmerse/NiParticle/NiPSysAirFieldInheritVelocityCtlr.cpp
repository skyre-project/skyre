// NiPSysAirFieldInheritVelocityCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldInheritVelocityCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysAirFieldInheritVelocityCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>
#include "types/NiPSysAirFieldModifier.h"

namespace {
struct Struct_140fa47d0_listNode;
}
namespace {
// Struct_140fa47d0_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa47d0_candidate {
    unsigned char _pad_0[0x168];
    Struct_140fa47d0_listNode* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa47d0_candidate) == 0x170, "Struct_140fa47d0_candidate layout");
}

namespace {
// Struct_140fa47d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa47d0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fa47d0_unk00) == 0x18, "Struct_140fa47d0_unk00 layout");
}

namespace {
// Struct_140fa47d0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa47d0_chain {
    unsigned char _pad_0[0x8];
    Struct_140fa47d0_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa47d0_chain) == 0x10, "Struct_140fa47d0_chain layout");
}

namespace {
struct Struct_140fa47d0_listNode;
}

namespace {
struct Struct_140fa47d0_entry;
}
namespace {
// Struct_140fa47d0_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa47d0_listNode {
    Struct_140fa47d0_listNode* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fa47d0_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa47d0_listNode) == 0x18, "Struct_140fa47d0_listNode layout");
}

namespace {
// Struct_140fa47d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa47d0_entry {
    Struct_140fa47d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa47d0_entry) == 0x18, "Struct_140fa47d0_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a614a8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* slot, unsigned v) : p(slot), old(*slot) { *slot = v; }
    __forceinline ~TagScope() { *p = old; }
};
}
extern "C" char DAT_14331f228[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" unsigned int DAT_14369a278;
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self /* src: GUESS (medium) */);  // 140fc0d30
namespace {
struct TagScope_140fa46c0 {
    unsigned int* slot;
    unsigned int old;
    TagScope_140fa46c0(unsigned int* s /* src: GUESS (medium) */, unsigned int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fa46c0() { *slot = old; }
};
}

// sub_140fa4590  name: NiPSysAirFieldInheritVelocityCtlr::CreateClone  // src: FO4_PDB (NiPSysAirFieldInheritVelocityCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fa4590: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fa4590: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysAirFieldInheritVelocityCtlr::CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa4590);
    TagScope g(&core1_tlsAllocTag, 0x42);  // src: GUESS (low) (RAII restore of TLS alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysModifierFloatCtlr* obj = (NiPSysModifierFloatCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium) [retyped obj -> NiPSysModifierFloatCtlr: GUESS (confidence: medium), read off the code]
    void** result;  // src: GUESS (medium)
    if (obj) {
        obj->Construct();
        *(void**)obj = NiPSysAirFieldInheritVelocityCtlr_vftable;
        result = (void**)obj;
    } else {
        result = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, result, extra);
    return result;
}

// sub_140fa4770  name: NiPSysAirFieldInheritVelocityCtlr::NiPSysAirFieldInheritVelocityCtlr  // src: FO4_PDB (order: between 140fa4590 and 140fa47d0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fa4770: NiPSysAirFieldInheritVelocityCtlr ctor -- base ctor, then set vptr, return this
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::Construct_140fa4770(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fa4770);
    this->ctor(name);
    (*(void**)this) = NiPSysAirFieldInheritVelocityCtlr_vftable;
    return this;
}

// sub_140fa47a0  name: NiPSysAirFieldInheritVelocityCtlr::NiPSysAirFieldInheritVelocityCtlr  // src: FO4_PDB (order: between 140fa4590 and 140fa47d0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// NiPSysAirFieldInheritVelocityCtlr ctor: base ctor, set vtable, return this
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::Construct_140fa47a0() {
    SKD_FN(140fa47a0);
    this->Construct();
    *((void**)this) = NiPSysAirFieldInheritVelocityCtlr_vftable;
    return this;
}

// sub_140fa47d0  name: NiPSysAirFieldInheritVelocityCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysAirFieldInheritVelocityCtlr, by order between named slots)
// sub_140fa47d0: guarded list lookup over a2+0x168 keyed on a1+0x50; returns bool membership in DAT_14331f228 chain
bool NiPSysAirFieldInheritVelocityCtlr::InterpTargetIsCorrectType(NiObjectNET* candidate /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa47d0);
    Struct_140fa47d0_listNode* listNode;  // src: GUESS (medium)
    Struct_140fa47d0_entry* entry;  // src: GUESS (medium)
    Struct_140fa47d0_chain* chain;  // src: GUESS (low)
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)candidate)) goto L6;
    listNode = ((Struct_140fa47d0_candidate*)candidate)->modifierList;
    if (!listNode) goto L6;
    for (;;) {
        entry = listNode->modifier;
        listNode = listNode->next;
        if (entry) {
            if ((char*)entry->name == (char*)(*(void**)&this->modifierName)) break;
        }
        if (!listNode) goto L6;
    }
    chain = (Struct_140fa47d0_chain*)(*(void* (**)(void*))(entry->vtbl)->unk10)(entry);
    if (chain) {
        while ((char*)chain != (char*)NiPSysAirFieldModifier_ms_RTTI) {
            chain = chain->next;
            if (!chain) return 0;
        }
        return 1;
    }
L6:
    return 0;
}

// sub_140fa4950  name: NiPSysAirFieldInheritVelocityCtlr::~NiPSysAirFieldInheritVelocityCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysAirFieldInheritVelocityCtlr, by order between named slots)
// sub_140fa4950: scalar deleting-dtor shape: dtor via sub_140fa0ab0, free(this, 0x60) if flag bit0 set, return this.
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fa4950);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fa46c0  name: NiPSysAirFieldInheritVelocityCtlr::CreateObject  // src: FO4_PDB (order: between 140fa4590 and 140fa47d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fa46c0: TLS-tagged (0x42) lazy-init alloc of 0x60-byte NiPSysAirFieldInheritVelocityCtlr; returns ptr or null.
// static
NiPSysAirFieldInheritVelocityCtlr* NiPSysAirFieldInheritVelocityCtlr::CreateObject() {
    SKD_FN(140fa46c0);
    // Temporarily tag the thread's allocation slot (0x768) with 0x42; restored on scope exit.
    TagScope_140fa46c0 tag((unsigned int*)((char*)*((char**)__readgsqword(0x58) + g_tls_index) + 0x768), 0x42);
    void** ctlr;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // MemoryManager::GetThreadScrapHeap (src: GUESS (low))
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysAirFieldInheritVelocityCtlr_vftable;
    } else {
        ctlr = nullptr;
    }
    return (NiPSysAirFieldInheritVelocityCtlr*)ctlr;  // src: GUESS (low)
}

// sub_140fa4880  name: NiPSysAirFieldInheritVelocityCtlr::SetTargetFloatValue  // src: FO4_PDB (?SetTargetFloatValue@NiPSysAirFieldInheritVelocityCtlr@@MEAAXM@Z, matching code)
// sub_140fa4880: the animated value of the controller, clamped to 0..1, becomes the air field's "inherit velocity" share.
// Virtual (slot 63 of NiPSysAirFieldInheritVelocityCtlr, vtable 141a614a8); runs when a particle system with an animated air field updates (NIF particle effects).
void NiPSysAirFieldInheritVelocityCtlr::SetTargetFloatValue_140fa4880(float value) {
    SKD_FN(140fa4880);
    float share = value > 0.0f ? value : 0.0f;
    share = share < 1.0f ? share : 1.0f;
    static_cast<NiPSysAirFieldModifier*>(this->modifier)->inheritVelocity = share;
}
