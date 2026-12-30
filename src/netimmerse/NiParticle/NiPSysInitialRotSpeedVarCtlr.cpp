// NiPSysInitialRotSpeedVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedVarCtlr.h
#include "types/NiObjectNET.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotSpeedVarCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <stddef.h>

namespace {
struct Struct_140fb2a20_entry;
}
namespace {
// Struct_140fb2a20_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb2a20_ctx {
    unsigned char _pad_0[0x168];
    Struct_140fb2a20_entry* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2a20_ctx) == 0x170, "Struct_140fb2a20_ctx layout");
}

namespace {
// Struct_140fb2a20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb2a20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fb2a20_unk00) == 0x18, "Struct_140fb2a20_unk00 layout");
}

namespace {
// Struct_140fb2a20_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2a20_result {
    unsigned char _pad_0[0x8];
    Struct_140fb2a20_result* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2a20_result) == 0x10, "Struct_140fb2a20_result layout");
}

namespace {
struct Struct_140fb2a20_entry;
}

namespace {
struct Struct_140fb2a20_item;
}
namespace {
// Struct_140fb2a20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2a20_entry {
    Struct_140fb2a20_entry* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb2a20_item* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2a20_entry) == 0x18, "Struct_140fb2a20_entry layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140fb2a20_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb2a20_item {
    Struct_140fb2a20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2a20_item) == 0x18, "Struct_140fb2a20_item layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void** NiPSysModifierFloatCtlr_ctor(void** self);  // 140fc0d30
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a65718[];
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope() { *slot = old; }  // restores the previous TLS tag on every return path
};
}
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
struct TagScope_140fb2910 {
    unsigned int* slot;  // src: GUESS (medium) TLS allocator tag slot being held
    unsigned int old;  // src: GUESS (medium) tag value to restore on scope exit
    TagScope_140fb2910(unsigned int* s /* src: GUESS (high) */, unsigned int v /* src: GUESS (high) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fb2910() { *slot = old; }
};
}

// sub_140fb27e0  name: NiPSysInitialRotSpeedVarCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotSpeedVarCtlr::CreateClone, vttail_end sim 0.67)
// Allocates a 0x60 NiPSysInitialRotSpeedVarCtlr via MM, constructs it, forwards to sub_140fc0920 under a TLS tag scope.
void** NiPSysInitialRotSpeedVarCtlr::CreateClone(long long ctx /* src: GUESS (low) */) {
    SKD_FN(140fb27e0);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned int* tagSlot = &tlsBlock[tlsIndex]->memContext;  // src: GUESS (medium)
    TagScope tag(tagSlot);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (obj) {
        ::NiPSysModifierFloatCtlr_ctor(obj);  // src: GUESS (low)
        *obj = NiPSysInitialRotSpeedVarCtlr_vftable;
    } else {
        obj = nullptr;
    }
    ((void (*)(long long, void**, long long))NiPSysModifierFloatCtlr_CopyMembers)((long long)this, obj, ctx);
    return obj;  // src: GUESS (low)
}

// sub_140fb29c0  name: NiPSysInitialRotSpeedVarCtlr::NiPSysInitialRotSpeedVarCtlr  // src: FO4_PDB (order: between 140fb27e0 and 140fb2a20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb29c0: NiPSysInitialRotSpeedVarCtlr ctor - base ctor, set vptr at +0, return this
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::Construct_140fb29c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb29c0);
    // base ctor first, then install this class's vtable at offset 0
    this->ctor(name);  // src: GUESS (low)
    *(void**)this = NiPSysInitialRotSpeedVarCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb29f0  name: NiPSysInitialRotSpeedVarCtlr::NiPSysInitialRotSpeedVarCtlr  // src: FO4_PDB (order: between 140fb27e0 and 140fb2a20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb29f0: NiPSysInitialRotSpeedVarCtlr constructor (base ctor, set vptr, return this)
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::Construct_140fb29f0() {
    SKD_FN(140fb29f0);
    this->Construct();
    // Overwrite the base vptr with this class's vtable after the base ctor has run.
    *((void**)this) = NiPSysInitialRotSpeedVarCtlr_vftable;
    return this;
}

// sub_140fb2a20  name: NiPSysInitialRotSpeedVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotSpeedVarCtlr, by order between named slots)
// Walks a2->list (+0x168) for an entry whose ->+0x10 matches a1+0x50, calls its vfunc+0x10, then scans result chain for DAT_14331f478.
bool NiPSysInitialRotSpeedVarCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb2a20);
    Struct_140fb2a20_entry* entry;  // src: GUESS (medium) list node walked from ctx+0x168
    Struct_140fb2a20_item* item;  // src: GUESS (medium) payload of the current list node
    Struct_140fb2a20_result* result;  // src: GUESS (medium) return value of the matched item's vfunc
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)ctx))
        goto L6;
    entry = ((Struct_140fb2a20_ctx*)ctx)->modifierList;
    if (!entry)
        goto L6;
    for (;;) {
        item = entry->modifier;
        entry = entry->next;
        if (item) {
            if ((char*)item->name == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!entry)
            goto L6;
    }
    result = (Struct_140fb2a20_result*)(*(char* (**)(void*))(item->vtbl)->unk10)(item);
    if (result) {
        while ((char*)result != NiPSysRotationModifier_ms_RTTI) {
            result = result->next;
            if (!result)
                return 0;
        }
        return 1;
    }
L6:
    return 0;
}

// sub_140fb2b90  name: NiPSysInitialRotSpeedVarCtlr::~NiPSysInitialRotSpeedVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotSpeedVarCtlr, by order between named slots)
// sub_140fb2b90: scalar deleting destructor (base dtor; if (flags & 1) free(this, 0x60); return this)
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fb2b90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb2910  name: NiPSysInitialRotSpeedVarCtlr::CreateObject  // src: FO4_PDB (order: between 140fb27e0 and 140fb2a20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fb2910: TLS-tagged allocate of 0x60-byte NiPSysInitialRotSpeedVarCtlr, ctor, set vtable; returns ptr or null
// static
NiPSysInitialRotSpeedVarCtlr* NiPSysInitialRotSpeedVarCtlr::CreateObject() {
    SKD_FN(140fb2910);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index global
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread TLS array
    unsigned int* tagSlot = &tlsBlock[tlsIndex]->memContext;  // src: GUESS (medium) per-thread allocator tag
    // hold allocator tag 0x42 for the duration of this allocation
    TagScope_140fb2910 scope(tagSlot, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    void** ctrl = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (high) allocated NiPSysInitialRotSpeedVarCtlr storage
    if (ctrl) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctrl);  // constructor (src: GUESS (low))
        *ctrl = NiPSysInitialRotSpeedVarCtlr_vftable;  // set vtable
        return (NiPSysInitialRotSpeedVarCtlr*)ctrl;  // src: GUESS (low)
    }
    return nullptr;
}
