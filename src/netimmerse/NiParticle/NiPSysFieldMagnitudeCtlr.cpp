// NiPSysFieldMagnitudeCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldMagnitudeCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysFieldMagnitudeCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
struct Struct_140fafe20_node;
}
namespace {
// Struct_140fafe20_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fafe20_ctx {
    unsigned char _pad_0[0x168];
    Struct_140fafe20_node* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafe20_ctx) == 0x170, "Struct_140fafe20_ctx layout");
}

namespace {
// Struct_140fafe20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fafe20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fafe20_unk00) == 0x18, "Struct_140fafe20_unk00 layout");
}

namespace {
// Struct_140fafe20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fafe20_entry {
    unsigned char _pad_0[0x8];
    Struct_140fafe20_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafe20_entry) == 0x10, "Struct_140fafe20_entry layout");
}

namespace {
struct Struct_140fafe20_node;
}

namespace {
struct Struct_140fafe20_match;
}
namespace {
// Struct_140fafe20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fafe20_node {
    Struct_140fafe20_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fafe20_match* match;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fafe20_node) == 0x18, "Struct_140fafe20_node layout");
}

namespace {
// Struct_140fafe20_match: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fafe20_match {
    Struct_140fafe20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafe20_match) == 0x18, "Struct_140fafe20_match layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a64450[];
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
extern "C" char DAT_14331f530[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140fafd10 {
    int* slot;
    int old;
    TagScope_140fafd10(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fafd10() { *slot = old; }
};
}

// sub_140fafbe0  name: NiPSysFieldMagnitudeCtlr::CreateClone  // src: FO4_PDB (NiPSysFieldMagnitudeCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fafbe0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fafbe0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysFieldMagnitudeCtlr::CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fafbe0);
    // tag the TLS slot while allocating so the allocator knows the caller's context
    TagScope g(&core1_tlsAllocTag, 0x42);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** allocated = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if (allocated) {
        ::NiPSysModifierFloatCtlr_ctor(allocated);
        *allocated = NiPSysFieldMagnitudeCtlr_vftable;
        result = allocated;
    } else {
        result = nullptr;
    }
    // attach the new object to this via the helper (called with the raw pointers)
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, result, extra);
    return result;
}

// sub_140fafdc0  name: NiPSysFieldMagnitudeCtlr::NiPSysFieldMagnitudeCtlr  // src: FO4_PDB (order: between 140fafbe0 and 140fafe20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// NiPSysFieldMagnitudeCtlr ctor: base ctor call, set vptr, return this
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::Construct_140fafdc0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fafdc0);
    this->ctor(name);
    // Overwrite the vptr with the NiPSysFieldMagnitudeCtlr vtable after the base ctor.
    (*(void**)this) = NiPSysFieldMagnitudeCtlr_vftable;
    return this;
}

// sub_140fafdf0  name: NiPSysFieldMagnitudeCtlr::NiPSysFieldMagnitudeCtlr  // src: FO4_PDB (order: between 140fafbe0 and 140fafe20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// Constructor: runs base ctor sub_140fc0d30, sets vptr to DAT_141a64450, returns this.
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::NiParticle() {
    SKD_FN(140fafdf0);
    this->Construct();
    *((void**)this) = NiPSysFieldMagnitudeCtlr_vftable;
    return this;
}

// sub_140fafe20  name: NiPSysFieldMagnitudeCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysFieldMagnitudeCtlr, by order between named slots)
// sub_140fafe20: find node in a2->list with ->obj->key == a1->key, then scan a vcall result's list for DAT_14331f530
bool NiPSysFieldMagnitudeCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fafe20);
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)ctx))
        return 0;
    Struct_140fafe20_node* node = ((Struct_140fafe20_ctx*)ctx)->modifierListHead;  // src: GUESS (low) list head at +0x168
    if (!node)
        return 0;
    Struct_140fafe20_match* match;  // src: GUESS (medium) node whose key equals this->unk50
    for (;;) {
        match = node->match;
        node = node->next;
        if (match && match->name == *(void**)&this->modifierName)
            break;
        if (!node)
            return 0;
    }
    Struct_140fafe20_entry* entry = (Struct_140fafe20_entry*)(*(void* (**)(void*))(match->vtbl)->unk10)(match);  // src: GUESS (medium) vcall returns list head
    if (entry) {
        while ((char*)entry != NiPSysFieldModifier_ms_RTTI) {
            entry = entry->next;
            if (!entry)
                return 0;
        }
        return 1;
    }
    return 0;
}

// sub_140faff90  name: NiPSysFieldMagnitudeCtlr::~NiPSysFieldMagnitudeCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysFieldMagnitudeCtlr, by order between named slots)
// sub_140faff90: run base cleanup on object; if flag bit0 set, free with size 0x60; return object.
NiPSysFieldMagnitudeCtlr* NiPSysFieldMagnitudeCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140faff90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fafd10  name: NiPSysFieldMagnitudeCtlr::CreateObject  // src: FO4_PDB (order: between 140fafbe0 and 140fafe20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Allocates and constructs an NiPSysFieldMagnitudeCtlr (0x60 bytes) under a TLS scope guard; returns it or null.
// static
void** NiPSysFieldMagnitudeCtlr::CreateObject() {
    SKD_FN(140fafd10);
    // per-thread slot at TLS+0x768, tagged 0x42 for the duration of the call
    int* tlsSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140fafd10 tagGuard(tlsSlot, 0x42);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if (ctlr) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctlr);
        *ctlr = NiPSysFieldMagnitudeCtlr_vftable;
        result = ctlr;
    } else {
        result = nullptr;
    }
    return result;
}
