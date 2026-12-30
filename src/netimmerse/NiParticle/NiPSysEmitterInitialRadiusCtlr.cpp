// NiPSysEmitterInitialRadiusCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterInitialRadiusCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterInitialRadiusCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
struct Struct_140fae620_node;
}
namespace {
// Struct_140fae620_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fae620_ctx {
    unsigned char _pad_0[0x168];
    Struct_140fae620_node* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae620_ctx) == 0x170, "Struct_140fae620_ctx layout");
}

namespace {
// Struct_140fae620_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fae620_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fae620_unk00) == 0x18, "Struct_140fae620_unk00 layout");
}

namespace {
// Struct_140fae620_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fae620_chain {
    unsigned char _pad_0[0x8];
    Struct_140fae620_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae620_chain) == 0x10, "Struct_140fae620_chain layout");
}

namespace {
struct Struct_140fae620_node;
}

namespace {
struct Struct_140fae620_entry;
}
namespace {
// Struct_140fae620_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fae620_node {
    Struct_140fae620_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fae620_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae620_node) == 0x18, "Struct_140fae620_node layout");
}

namespace {
// Struct_140fae620_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fae620_entry {
    Struct_140fae620_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae620_entry) == 0x18, "Struct_140fae620_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a63550[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void** NiPSysModifierFloatCtlr_ctor(void** self);  // 140fc0d30
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* slot, unsigned v) : p(slot), old(*slot) { *slot = v; }
    __forceinline ~TagScope() { *p = old; }
};
}
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
struct TagScope_140fae510 {
    unsigned* slot;
    unsigned old;
    TagScope_140fae510() {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x42;
    }
    ~TagScope_140fae510() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_140fae6e0 {
    unsigned* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope_140fae6e0(unsigned* s /* src: GUESS (medium) */) : p(s), old(*s) { *s = 0x42; }
    ~TagScope_140fae6e0() { *p = old; }
};
}

// sub_140fae3e0  name: NiPSysEmitterInitialRadiusCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterInitialRadiusCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fae3e0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fae3e0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysEmitterInitialRadiusCtlr::CreateClone(NiCloningProcess* cloning /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae3e0);
    TagScope g(&core1_tlsAllocTag, 0x42);  // restores the TLS alloc tag when the scope exits
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** block = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium) raw 0x60-byte allocation
    void** clone;  // src: GUESS (medium) constructed object returned to caller
    if (block) {
        ::NiPSysModifierFloatCtlr_ctor(block);
        *block = NiPSysEmitterInitialRadiusCtlr_vftable;
        clone = block;
    } else {
        clone = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, cloning);  // helper called through a cast; signature not declared in the header
    return clone;  // src: GUESS (low)
}

// sub_140fae5c0  name: NiPSysEmitterInitialRadiusCtlr::NiPSysEmitterInitialRadiusCtlr  // src: FO4_PDB (order: between 140fae3e0 and 140fae620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae5c0: NiPSysEmitterInitialRadiusCtlr ctor (calls base ctor, sets vftable, returns this)
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::Construct_140fae5c0(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140fae5c0);
    this->ctor(name);  // src: GUESS (low)
    // vtable is written after the base ctor has run
    (*(void**)this) = NiPSysEmitterInitialRadiusCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fae5f0  name: NiPSysEmitterInitialRadiusCtlr::NiPSysEmitterInitialRadiusCtlr  // src: FO4_PDB (order: between 140fae3e0 and 140fae620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae5f0: NiPSysEmitterInitialRadiusCtlr ctor - base init, set vtable, return this
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::Construct_140fae5f0() {
    SKD_FN(140fae5f0);
    this->Construct();
    *((void**)this) = NiPSysEmitterInitialRadiusCtlr_vftable;
    return this;
}

// sub_140fae620  name: NiPSysEmitterInitialRadiusCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterInitialRadiusCtlr, by order between named slots)
// sub_140fae620: list lookup on a2->0x168 keyed by a1->0x50, then vtable+0x10 call and sentinel chain walk; returns bool.
bool NiPSysEmitterInitialRadiusCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae620);
    Struct_140fae620_node* node;  // src: GUESS (low) list cursor
    Struct_140fae620_entry* entry;  // src: GUESS (low) list entry whose key matches this->unk50
    Struct_140fae620_chain* chain;  // src: GUESS (low) result of entry's getter, walked against sentinel
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)ctx)) goto fail;
    node = ((Struct_140fae620_ctx*)ctx)->modifierList;
    if (!node) goto fail;
    for (;;) {
        entry = node->modifier;
        node = node->next;
        if (entry) {
            if ((char*)entry->name == (char*)(*(void**)&this->modifierName)) break;
        }
        if (!node) goto fail;
    }
    chain = (Struct_140fae620_chain*)(*(char* (**)(void*))(entry->vtbl)->unk10)(entry);
    if (chain) {
        while ((char*)chain != NiPSysEmitter_ms_RTTI) {
            chain = chain->next;
            if (!chain) return 0;
        }
        return 1;
    }
fail:
    return 0;
}

// sub_140fae790  name: NiPSysEmitterInitialRadiusCtlr::~NiPSysEmitterInitialRadiusCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterInitialRadiusCtlr, by order between named slots)
// sub_140fae790: scalar deleting-dtor wrapper (cleanup, conditional free of 0x60-byte object, return this)
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fae790);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fae510  name: NiPSysEmitterInitialRadiusCtlr::CreateObject  // src: FO4_PDB (order: between 140fae3e0 and 140fae620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Allocates and constructs NiPSysEmitterInitialRadiusCtlr (0x60 bytes) under TLS tag 0x42; returns null on alloc failure.
// static
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::CreateObject() {
    SKD_FN(140fae510);
    TagScope_140fae510 tag;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60ULL, 0u, false);  // src: GUESS (medium)
    if (ctlr) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysEmitterInitialRadiusCtlr_vftable;
        return (NiPSysEmitterInitialRadiusCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140fae6e0  name: NiPSysEmitterInitialRadiusCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte alloc, ctor-like vtable store)
// Allocates and constructs an NiPSysEmitterInitialRadiusCtlr (0x60 bytes) under TLS tag 0x42.
// static
NiPSysEmitterInitialRadiusCtlr* NiPSysEmitterInitialRadiusCtlr::Create() {
    SKD_FN(140fae6e0);
    // TLS slot word that holds the current allocation tag
    unsigned* tlsTagSlot = (unsigned*)((char*)((void**)__readgsqword(0x58))[(*(int*)&g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagScope_140fae6e0 guard(tlsTagSlot);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // raw 0x60-byte block, not yet typed
    NiPSysModifierFloatCtlr* emitter = (NiPSysModifierFloatCtlr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (emitter) {
        emitter->Construct();  // src: GUESS (low)
        *(void**)emitter = NiPSysEmitterInitialRadiusCtlr_vftable;
        return (NiPSysEmitterInitialRadiusCtlr*)emitter;  // src: GUESS (low)
    }
    return nullptr;
}
