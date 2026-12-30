// NiPSysEmitterDeclinationCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterDeclinationCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterDeclinationCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>

namespace {
struct Struct_140fade20_entry;
}
namespace {
// Struct_140fade20_nodeOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fade20_nodeOwner {
    unsigned char _pad_0[0x168];
    Struct_140fade20_entry* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fade20_nodeOwner) == 0x170, "Struct_140fade20_nodeOwner layout");
}

namespace {
// Struct_140fade20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fade20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fade20_unk00) == 0x18, "Struct_140fade20_unk00 layout");
}

namespace {
// Struct_140fade20_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fade20_result {
    unsigned char _pad_0[0x8];
    Struct_140fade20_result* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fade20_result) == 0x10, "Struct_140fade20_result layout");
}

namespace {
struct Struct_140fade20_entry;
}

namespace {
struct Struct_140fade20_item;
}
namespace {
// Struct_140fade20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fade20_entry {
    Struct_140fade20_entry* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fade20_item* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fade20_entry) == 0x18, "Struct_140fade20_entry layout");
}

namespace {
// Struct_140fade20_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fade20_item {
    Struct_140fade20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fade20_item) == 0x18, "Struct_140fade20_item layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a63050[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void** NiPSysModifierFloatCtlr_ctor(void** self);  // 140fc0d30
namespace {
// Restores the previous TLS tag when the scope exits.
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* slot, unsigned v) : p(slot), old(*slot) { *slot = v; }
    __forceinline ~TagScope() { *p = old; }
};
}
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140fadd10 {
    int* p;
    int old;
    TagScope_140fadd10(int* q /* src: GUESS (high) */, int v /* src: GUESS (high) */) : p(q), old(*q) { *p = v; }
    ~TagScope_140fadd10() { *p = old; }
};
}

// sub_140fadbe0  name: NiPSysEmitterDeclinationCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterDeclinationCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fadbe0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fadbe0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysEmitterDeclinationCtlr::CreateClone(NiCloningProcess* initArg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fadbe0);
    TagScope g(&core1_tlsAllocTag, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** alloc = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if (alloc) {
        ::NiPSysModifierFloatCtlr_ctor(alloc);
        *alloc = NiPSysEmitterDeclinationCtlr_vftable;
        result = alloc;
    } else {
        result = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, result, initArg);
    return result;
}

// sub_140faddc0  name: NiPSysEmitterDeclinationCtlr::NiPSysEmitterDeclinationCtlr  // src: FO4_PDB (order: between 140fadbe0 and 140fade20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faddc0: NiPSysEmitterDeclinationCtlr ctor -- base ctor, set vptr, return this
NiPSysEmitterDeclinationCtlr* NiPSysEmitterDeclinationCtlr::Construct_140faddc0(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140faddc0);
    this->ctor(name);
    (*(void**)this) = NiPSysEmitterDeclinationCtlr_vftable;  // vptr at offset 00
    return this;
}

// sub_140faddf0  name: NiPSysEmitterDeclinationCtlr::NiPSysEmitterDeclinationCtlr  // src: FO4_PDB (order: between 140fadbe0 and 140fade20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faddf0: NiPSysEmitterDeclinationCtlr ctor - base ctor, set vptr, return this
NiPSysEmitterDeclinationCtlr* NiPSysEmitterDeclinationCtlr::Construct_140faddf0() {
    SKD_FN(140faddf0);
    this->Construct();
    *((void**)this) = NiPSysEmitterDeclinationCtlr_vftable;
    return this;
}

// sub_140fade20  name: NiPSysEmitterDeclinationCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterDeclinationCtlr, by order between named slots)
// Walks a2's node list for an entry matching a1+0x50, calls its vslot 2, and scans the result chain for DAT_14331f1a0.
bool NiPSysEmitterDeclinationCtlr::InterpTargetIsCorrectType(NiObjectNET* nodeOwner /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fade20);
    Struct_140fade20_entry* entry;  // src: GUESS (low)  node list cursor
    Struct_140fade20_item* item;  // src: GUESS (low)  current list payload
    Struct_140fade20_result* result;  // src: GUESS (low)  object returned by slot 2
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)nodeOwner))
        goto fail;
    entry = ((Struct_140fade20_nodeOwner*)nodeOwner)->modifierList;
    if (!entry)
        goto fail;
    for (;;) {
        item = entry->modifier;
        entry = entry->next;
        if (item) {
            // match the entry whose key equals this controller's unk50
            if ((char*)item->name == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!entry)
            goto fail;
    }
    result = (Struct_140fade20_result*)(*(char* (**)(void*))(item->vtbl)->unk10)(item);
    if (result) {
        // scan the result chain for the reference singleton
        while ((char*)result != NiPSysEmitter_ms_RTTI) {
            result = result->next;
            if (!result)
                return 0;
        }
        return 1;
    }
fail:
    return 0;
}

// sub_140fadf90  name: NiPSysEmitterDeclinationCtlr::~NiPSysEmitterDeclinationCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterDeclinationCtlr, by order between named slots)
// sub_140fadf90: scalar deleting destructor (base dtor; if (flags&1) sized delete 0x60; return this)
NiPSysEmitterDeclinationCtlr* NiPSysEmitterDeclinationCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fadf90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fadd10  name: NiPSysEmitterDeclinationCtlr::CreateObject  // src: FO4_PDB (order: between 140fadbe0 and 140fade20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fadd10: TLS-tagged (0x42) allocation of 0x60-byte NiPSysEmitterDeclinationCtlr; returns object or null
// static
NiPSysEmitterDeclinationCtlr* NiPSysEmitterDeclinationCtlr::CreateObject() {
    SKD_FN(140fadd10);
    // per-thread block selected by the TLS index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBlock->memContext;  // src: GUESS (medium)
    // restores the previous tag when the scope ends
    TagScope_140fadd10 tagGuard(tagSlot, 0x42);  // src: GUESS (medium)
    NiPSysEmitterDeclinationCtlr* result;  // src: GUESS (medium) [retyped result -> NiPSysEmitterDeclinationCtlr: GUESS (confidence: low), read off the code]
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiPSysEmitterDeclinationCtlr* mem = (NiPSysEmitterDeclinationCtlr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60ull, 0u, false);  // src: GUESS (high)
    result = mem;
    if (mem) {
        mem->Construct();
        *(void**)result = NiPSysEmitterDeclinationCtlr_vftable;
    } else {
        result = nullptr;
    }
    return result;
}
