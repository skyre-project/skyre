// NiPSysFieldAttenuationCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysFieldAttenuationCtlr.h
#include "types/NiObjectNET.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysFieldAttenuationCtlr.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysModifierCtlr.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140fafa20_node;
}
namespace {
// Struct_140fafa20_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fafa20_ctx {
    unsigned char _pad_0[0x168];
    Struct_140fafa20_node* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafa20_ctx) == 0x170, "Struct_140fafa20_ctx layout");
}

namespace {
// Struct_140fafa20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fafa20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fafa20_unk00) == 0x18, "Struct_140fafa20_unk00 layout");
}

namespace {
struct Struct_140fafa20_chain;
struct Struct_140fafa20_node;
}

namespace {
// Struct_140fafa20_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fafa20_chain {
    unsigned char _pad_0[0x8];
    Struct_140fafa20_chain* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafa20_chain) == 0x10, "Struct_140fafa20_chain layout");
}

namespace {
struct Struct_140fafa20_entry;
}
namespace {
// Struct_140fafa20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fafa20_node {
    Struct_140fafa20_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fafa20_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafa20_node) == 0x18, "Struct_140fafa20_node layout");
}

namespace {
// Struct_140fafa20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fafa20_entry {
    Struct_140fafa20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fafa20_entry) == 0x18, "Struct_140fafa20_entry layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a641d0[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
namespace {
struct TlsRestore {
    volatile int* p;
    int v;
    ~TlsRestore() { *p = v; }
};
}
extern "C" char DAT_14331f530[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self /* src: GUESS (medium) */);  // 140fc0d30
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_140faf7e0  name: NiPSysFieldAttenuationCtlr::CreateClone  // src: FO4_PDB (NiPSysFieldAttenuationCtlr::CreateClone, vttail_end sim 0.67)
// sub_140faf7e0: TLS-tagged alloc (0x60) + ctor + vtable store, then sub_140fc0920(a1, obj, a2); returns obj. (src: GUESS (low))
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::CreateClone(long long initArg /* src: GUESS (low) */) {
    SKD_FN(140faf7e0);
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    volatile int* tlsSlot = (volatile int*)&tlsBase[g_tls_index]->memContext;  // src: GUESS (medium)
    int savedSlot = *tlsSlot;  // src: GUESS (medium)
    TlsRestore restore = {tlsSlot, savedSlot};  // src: GUESS (medium)
    *tlsSlot = 0x42;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysFieldAttenuationCtlr* allocated = (NiPSysFieldAttenuationCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    NiPSysFieldAttenuationCtlr* obj = allocated;  // src: GUESS (medium)
    if (allocated) {
        allocated->Construct();
        (*(void**)(obj)) = NiPSysFieldAttenuationCtlr_vftable;  // vtable store at offset 0
    } else {
        obj = nullptr;
    }
    ((void (*)(char*, void**, long long))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, (void**)obj, initArg);
    return obj;  // src: GUESS (low)
}

// sub_140faf9c0  name: NiPSysFieldAttenuationCtlr::NiPSysFieldAttenuationCtlr  // src: FO4_PDB (order: between 140faf7e0 and 140fafa20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf9c0: NiPSysFieldAttenuationCtlr ctor - base ctor, set vptr, return this
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::Construct_140faf9c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140faf9c0);
    this->ctor(name);  // base ctor: NiPSysModifierFloatCtlr::ctor
    (*(void**)this) = NiPSysFieldAttenuationCtlr_vftable;  // set vptr to this class's vtable
    return this;  // src: GUESS (low)
}

// sub_140faf9f0  name: NiPSysFieldAttenuationCtlr::NiPSysFieldAttenuationCtlr  // src: FO4_PDB (order: between 140faf7e0 and 140fafa20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf9f0: NiPSysFieldAttenuationCtlr constructor (base ctor, then set vptr, return this)
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::Construct_140faf9f0() {
    SKD_FN(140faf9f0);
    this->Construct();
    *((void**)this) = NiPSysFieldAttenuationCtlr_vftable;
    return this;
}

// sub_140fafa20  name: NiPSysFieldAttenuationCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysFieldAttenuationCtlr, by order between named slots)
// sub_140fafa20: gate on sub_140fa0d30, scan a2+0x168 list for key a1+0x50, call vfunc+0x10, walk chain to DAT_14331f530.
bool NiPSysFieldAttenuationCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fafa20);
    Struct_140fafa20_node* node;  // src: GUESS (medium)
    Struct_140fafa20_entry* entry;  // src: GUESS (medium)
    Struct_140fafa20_chain* chain;  // src: GUESS (medium)
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)ctx))
        goto L6;
    node = ((Struct_140fafa20_ctx*)ctx)->modifierList;
    if (!node)
        goto L6;
    while (1) {
        entry = node->modifier;
        node = node->next;
        if (entry) {
            if ((char*)entry->name == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!node)
            goto L6;
    }
    chain = (Struct_140fafa20_chain*)(*(void* (**)(void*))(entry->vtbl)->unk10)(entry);
    if (chain) {
        while (chain != (void*)NiPSysFieldModifier_ms_RTTI) {
            chain = chain->next;
            if (!chain)
                return 0;
        }
        return 1;
    }
L6:
    return 0;
}

// sub_140fafb90  name: NiPSysFieldAttenuationCtlr::~NiPSysFieldAttenuationCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysFieldAttenuationCtlr, by order between named slots)
// sub_140fafb90: run sub_140fa0ab0(this); if (flag & 1) sub_1415a743c(this, 0x60); return this.
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fafb90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140faf910  name: NiPSysFieldAttenuationCtlr::CreateObject  // src: FO4_PDB (order: between 140faf7e0 and 140fafa20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// static
NiPSysFieldAttenuationCtlr* NiPSysFieldAttenuationCtlr::CreateObject() {
    SKD_FN(140faf910);
    // Per-thread TLS block selected by a global index; the tag slot lives at +0x768.
    unsigned tlsIndex = (*(unsigned*)&g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagScope tagGuard(tagSlot, 0x42);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60ull, 0u, false);  // src: GUESS (medium)
    if (ctlr) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysFieldAttenuationCtlr_vftable;
    } else {
        ctlr = nullptr;
    }
    return (NiPSysFieldAttenuationCtlr*)ctlr;  // src: GUESS (low)
}
