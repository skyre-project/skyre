// NiPSysInitialRotAngleVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotAngleVarCtlr.h
#include "types/NiObjectNET.h"
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotAngleVarCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140fb2220_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb2220_owner {
    unsigned char _pad_0[0x168];
    void* modifiers;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2220_owner) == 0x170, "Struct_140fb2220_owner layout");
}

namespace {
// Struct_140fb2220_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb2220_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char getRtti[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2220_unk00) == 0x18, "Struct_140fb2220_unk00 layout");
}

namespace {
struct Struct_140fb2220_chain;
}

namespace {
// Struct_140fb2220_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2220_chain {
    unsigned char _pad_0[0x8];
    Struct_140fb2220_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2220_chain) == 0x10, "Struct_140fb2220_chain layout");
}

namespace {
// Struct_140fb2220_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb2220_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb2220_entry* match;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb2220_entry) == 0x18, "Struct_140fb2220_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a65218[];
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
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
// Struct_140fb2110_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2110_base {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140fb2110_base) == 0x76C, "Struct_140fb2110_base layout");
}
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
extern "C" int DAT_14369a278;
namespace {
struct TagScope_140fb2110 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_140fb2110(unsigned* slot, unsigned v) : p(slot), old(*slot) { *slot = v; }
    __forceinline ~TagScope_140fb2110() { *p = old; }
};
}

// sub_140fb1fe0  name: NiPSysInitialRotAngleVarCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotAngleVarCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb1fe0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fb1fe0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
NiObject* NiPSysInitialRotAngleVarCtlr::CreateClone(void* cloning /* src: GUESS (low) */) {
    SKD_FN(140fb1fe0);
    TagScope g(&core1_tlsAllocTag, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysModifierFloatCtlr* mem = (NiPSysModifierFloatCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium) [retyped mem -> NiPSysModifierFloatCtlr: GUESS (confidence: medium), read off the code]
    void** clone;  // src: GUESS (medium)
    if (mem) {
        mem->Construct();
        *(void**)mem = NiPSysInitialRotAngleVarCtlr_vftable;
        clone = (void**)mem;
    } else {
        clone = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, clone, cloning);
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140fb21c0  name: NiPSysInitialRotAngleVarCtlr::NiPSysInitialRotAngleVarCtlr  // src: FO4_PDB (order: between 140fb1fe0 and 140fb2220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::NiPSysModifierFloatScalarCtlr(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140fb21c0);
    this->ctor(name);  // src: GUESS (low)
    (*(void**)this) = NiPSysInitialRotAngleVarCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb21f0  name: NiPSysInitialRotAngleVarCtlr::NiPSysInitialRotAngleVarCtlr  // src: FO4_PDB (order: between 140fb1fe0 and 140fb2220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb21f0: ctor for NiPSysInitialRotAngleVarCtlr; calls base ctor, sets vptr, returns this.
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::Construct_140fb21f0() {
    SKD_FN(140fb21f0);
    this->Construct();
    *((void**)this) = NiPSysInitialRotAngleVarCtlr_vftable;
    return this;
}

// sub_140fb2220  name: NiPSysInitialRotAngleVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotAngleVarCtlr, by order between named slots)
// Walks a2->list (+0x168) for an entry whose key matches a1->+0x50, invokes its vfunc+0x10, and scans the result chain for DAT_14331f478.
bool NiPSysInitialRotAngleVarCtlr::InterpTargetIsCorrectType(NiObjectNET* owner /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb2220);
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)owner))
        return 0;
    Struct_140fb2220_entry* entry = (Struct_140fb2220_entry*)*(void***)&((Struct_140fb2220_owner*)owner)->modifiers;  // src: GUESS (medium) list head at +0x168
    if (!entry)
        return 0;
    Struct_140fb2220_entry* match;  // src: GUESS (medium) list entry whose key equals this->unk50
    for (;;) {
        match = entry->match;
        entry = (Struct_140fb2220_entry*)entry->next;
        if (match) {
            if (match->match == *(void**)&this->modifierName)
                break;
        }
        if (!entry)
            return 0;
    }
    Struct_140fb2220_chain* chain = (Struct_140fb2220_chain*)(*(void* (**)(void*))((Struct_140fb2220_unk00*)match->next)->getRtti)(match);  // src: GUESS (low) vfunc+0x10 result
    if (chain) {
        while ((char*)chain != NiPSysRotationModifier_ms_RTTI) {
            chain = chain->next;
            if (!chain)
                return 0;
        }
        return 1;
    }
    return 0;
}

// sub_140fb2390  name: NiPSysInitialRotAngleVarCtlr::~NiPSysInitialRotAngleVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotAngleVarCtlr, by order between named slots)
// sub_140fb2390: init helper; calls sub_140fa0ab0(this), optionally sub_1415a743c(this, 0x60) if (flag & 1), returns this.
NiPSysInitialRotAngleVarCtlr* NiPSysInitialRotAngleVarCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fb2390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb2110  name: NiPSysInitialRotAngleVarCtlr::CreateObject  // src: FO4_PDB (order: between 140fb1fe0 and 140fb2220; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fb2110: save/set TLS tag 0x42 at module-TLS+0x768, allocate 0x60-byte NiPSysInitialRotAngleVarCtlr, construct it, set vtable, restore tag.
// static
void** NiPSysInitialRotAngleVarCtlr::CreateObject() {
    SKD_FN(140fb2110);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array from gs:[0x58])
    Struct_140fb2110_base* base = (Struct_140fb2110_base*)tlsArr[g_tls_index];  // src: GUESS (medium) (module's TLS block)
    TagScope_140fb2110 tag((unsigned*)&base->memContext, 0x42);  // restores old tag on scope exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (high) (0x60-byte allocation)
    void** res;  // src: GUESS (medium) (return value: obj or null)
    if (obj) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)obj);
        *obj = &NiPSysInitialRotAngleVarCtlr_vftable;
        res = obj;
    } else {
        res = nullptr;
    }
    return res;
}
