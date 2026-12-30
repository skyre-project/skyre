// NiPSysInitialRotAngleCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotAngleCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotAngleCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
// Struct_140fb1e20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb1e20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fb1e20_unk00) == 0x18, "Struct_140fb1e20_unk00 layout");
}

namespace {
struct Struct_140fb1e20_item;
}

namespace {
struct Struct_140fb1e20_entry;
}
namespace {
// Struct_140fb1e20_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb1e20_ctx {
    unsigned char _pad_0[0x168];
    Struct_140fb1e20_entry* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb1e20_ctx) == 0x170, "Struct_140fb1e20_ctx layout");
}

namespace {
// Struct_140fb1e20_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb1e20_item {
    unsigned char _pad_0[0x8];
    Struct_140fb1e20_item* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb1e20_item) == 0x10, "Struct_140fb1e20_item layout");
}

namespace {
// Struct_140fb1e20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb1e20_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb1e20_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140fb1e20_entry) == 0x18, "Struct_140fb1e20_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a64f98[];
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
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int DAT_14369a278;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
struct TagScope_140fb1d10 {
    int* slot;
    int old;
    __forceinline TagScope_140fb1d10(int* s) : slot(s), old(*s) { *s = 0x42; }
    __forceinline ~TagScope_140fb1d10() { *slot = old; }
};
}

// sub_140fb1be0  name: NiPSysInitialRotAngleCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotAngleCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb1be0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysInitialRotAngleCtlr::CreateClone(NiCloningProcess* initData /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1be0);
    TagScope g(&core1_tlsAllocTag, 0x42);  // tag allocations for the duration of the call
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if (obj) {
        ::NiPSysModifierFloatCtlr_ctor(obj);
        *obj = NiPSysInitialRotAngleCtlr_vftable;  // write the class vtable pointer into the new object
        result = obj;
    } else {
        result = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, result, initData);  // follow-up init with the new object
    return result;
}

// sub_140fb1dc0  name: NiPSysInitialRotAngleCtlr::NiPSysInitialRotAngleCtlr  // src: FO4_PDB (order: between 140fb1be0 and 140fb1e20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb1dc0: NiPSysInitialRotAngleCtlr ctor (base ctor call, set vtable, return this)
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::Construct_140fb1dc0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb1dc0);
    // base ctor first, then install this class's vtable
    this->ctor(name);  // src: GUESS (low)
    (*(void**)this) = NiPSysInitialRotAngleCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb1df0  name: NiPSysInitialRotAngleCtlr::NiPSysInitialRotAngleCtlr  // src: FO4_PDB (order: between 140fb1be0 and 140fb1e20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// Constructor for NiPSysInitialRotAngleCtlr: base ctor, set vptr, return this.
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::Construct_140fb1df0() {
    SKD_FN(140fb1df0);
    this->Construct();
    *((void**)this) = NiPSysInitialRotAngleCtlr_vftable;
    return this;
}

// sub_140fb1e20  name: NiPSysInitialRotAngleCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotAngleCtlr, by order between named slots)
// sub_140fb1e20: gated list lookup on a1+0x50 via vfunc+0x10, then chain scan for DAT_14331f478.
bool NiPSysInitialRotAngleCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1e20);
    Struct_140fb1e20_ctx* ctx = (Struct_140fb1e20_ctx*)ctx__p;
    Struct_140fb1e20_entry* node;  // src: GUESS (medium) list cursor
    Struct_140fb1e20_entry* entry;  // src: GUESS (medium) list entry holding a pointer at +0x10
    Struct_140fb1e20_item* item;  // src: GUESS (medium) value returned by entry's vfunc
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)ctx))
        return 0;
    node = ctx->modifierListHead;
    if (!node)
        return 0;
    // walk the list until an entry matches this->unk50
    while (1) {
        entry = node->unk10;
        node = (Struct_140fb1e20_entry*)node->next;
        if (entry) {
            if (entry->unk10 == *(void**)&this->modifierName)
                break;
        }
        if (!node)
            return 0;
    }
    // vfunc slot 2 of entry's vtable yields the candidate item
    item = (Struct_140fb1e20_item*)(*(void* (**)(void*))((Struct_140fb1e20_unk00*)entry->next)->unk10)(entry);
    if (!item)
        return 0;
    // chain scan (next pointer at +8) for the global marker
    while (item != (void*)NiPSysRotationModifier_ms_RTTI) {
        item = item->next;
        if (!item)
            return 0;
    }
    return 1;
}

// sub_140fb1f90  name: NiPSysInitialRotAngleCtlr::~NiPSysInitialRotAngleCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotAngleCtlr, by order between named slots)
// Deleting destructor thunk: run body on this, optionally sized-delete (0x60), return this.
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::DeletingDtor(unsigned int flags) {
    SKD_FN(140fb1f90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb1d10  name: NiPSysInitialRotAngleCtlr::CreateObject  // src: FO4_PDB (order: between 140fb1be0 and 140fb1e20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fb1d10: TLS-tagged MM allocate of 0x60 bytes + NiPSysInitialRotAngleCtlr ctor/vtable.
// static
NiPSysInitialRotAngleCtlr* NiPSysInitialRotAngleCtlr::CreateObject() {
    SKD_FN(140fb1d10);
    TagScope_140fb1d10 tag((int*)((char*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768));  // src: GUESS (low) RAII thread-slot tag restorer
    void** ctlr;  // src: GUESS (medium) result object, returned to caller
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** mem = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium) raw 0x60-byte allocation
    ctlr = mem;
    if (mem) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)mem);
        *ctlr = NiPSysInitialRotAngleCtlr_vftable;  // installs vtable pointer
    } else {
        ctlr = nullptr;
    }
    return (NiPSysInitialRotAngleCtlr*)ctlr;  // src: GUESS (low)
}
