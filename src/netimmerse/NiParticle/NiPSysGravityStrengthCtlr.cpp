// NiPSysGravityStrengthCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityStrengthCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysGravityStrengthCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <stddef.h>

namespace {
// Struct_140fb1260_targetObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb1260_targetObj {
    unsigned char _pad_0[0x168];
    void* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb1260_targetObj) == 0x170, "Struct_140fb1260_targetObj layout");
}

namespace {
// Struct_140fb1260_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb1260_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fb1260_unk00) == 0x18, "Struct_140fb1260_unk00 layout");
}

namespace {
// Struct_140fb1260_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb1260_rtti {
    unsigned char _pad_0[0x8];
    Struct_140fb1260_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb1260_rtti) == 0x10, "Struct_140fb1260_rtti layout");
}

namespace {
// Struct_140fb1260_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb1260_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb1260_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140fb1260_entry) == 0x18, "Struct_140fb1260_entry layout");
}
#pragma comment(linker, "/alternatename:fc0920_3=sub_140fc0920")
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a64b20[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void fc0920_3(void* a, void* b, void* c);
namespace {
// RAII: sets the TLS tag on entry and restores the previous value on scope exit.
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x42; }
    ~TagScope() { *p = old; }
};
}
extern "C" char DAT_14331f140[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope_140fb1150 {
    unsigned old;  // src: GUESS (medium) (saved previous TLS tag)
    TagScope_140fb1150(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140fb1150() { core1_tlsAllocTag = old; }
};
}

// sub_140fb1020  name: NiPSysGravityStrengthCtlr::CreateClone  // src: FO4_PDB (NiPSysGravityStrengthCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb1020: sets TLS tag 0x42 around MM-allocate+construct of a 0x60-byte object, then calls sub_140fc0920(a1, obj, a2). (src: GUESS (low))
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::CreateClone(NiCloningProcess* data /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1020);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    unsigned* tlsTag = &tlsBase->memContext;  // src: GUESS (medium)
    TagScope tagScope(tlsTag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysModifierFloatCtlr* obj = (NiPSysModifierFloatCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0u, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // src: GUESS (low)
        *(void**)obj = NiPSysGravityStrengthCtlr_vftable;
    } else {
        obj = nullptr;
    }
    fc0920_3(this, obj, data);
    return (NiPSysGravityStrengthCtlr*)(obj);  // src: GUESS (low)
}

// sub_140fb1200  name: NiPSysGravityStrengthCtlr::NiPSysGravityStrengthCtlr  // src: FO4_PDB (order: between 140fb1020 and 140fb1260; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb1200: NiPSysGravityStrengthCtlr ctor -- base ctor, set vftable, return this
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::Construct_140fb1200(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb1200);
    // base ctor runs first, then the derived vftable overwrites the base one
    this->ctor(name);  // src: GUESS (low)
    (*(void**)this) = NiPSysGravityStrengthCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb1230  name: NiPSysGravityStrengthCtlr::NiPSysGravityStrengthCtlr  // src: FO4_PDB (order: between 140fb1020 and 140fb1260; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::NiParticle() {
    SKD_FN(140fb1230);
    this->Construct();
    // Install this class's vtable after the base-class initializer has run.
    *((void**)this) = NiPSysGravityStrengthCtlr_vftable;
    return this;
}

// sub_140fb1260  name: NiPSysGravityStrengthCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysGravityStrengthCtlr, by order between named slots)
bool NiPSysGravityStrengthCtlr::InterpTargetIsCorrectType(NiObjectNET* targetObj /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb1260);
    Struct_140fb1260_entry* listNode;  // src: GUESS (medium) walks a singly linked list at targetObj+0x168
    Struct_140fb1260_entry* entry;  // src: GUESS (medium) list payload, compared against this->unk50
    Struct_140fb1260_rtti* rtti;  // src: GUESS (medium) type info chain, walked via +8 (parent)
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)targetObj))
        goto fail;
    listNode = (Struct_140fb1260_entry*)*(char***)&((Struct_140fb1260_targetObj*)targetObj)->modifierListHead;
    if (!listNode)
        goto fail;
    // find a list entry whose payload matches this controller's unk50
    for (;;) {
        entry = listNode->unk10;
        listNode = (Struct_140fb1260_entry*)listNode->next;
        if (entry) {
            if (entry->unk10 == *(void**)&this->modifierName)
                break;
        }
        if (!listNode)
            goto fail;
    }
    rtti = (Struct_140fb1260_rtti*)(*(char* (**)(void*))((Struct_140fb1260_unk00*)entry->next)->unk10)(entry);
    if (rtti) {
        // walk the parent chain looking for DAT_14331f140
        while ((char*)rtti != NiPSysGravityModifier_ms_RTTI) {
            rtti = rtti->next;
            if (!rtti)
                return 0;
        }
        return 1;
    }
fail:
    return 0;
}

// sub_140fb13d0  name: NiPSysGravityStrengthCtlr::~NiPSysGravityStrengthCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysGravityStrengthCtlr, by order between named slots)
// sub_140fb13d0: deleting-dtor style wrapper; runs dtor sub_140fa0ab0, frees 0x60-byte object if flag bit0 set, returns this.
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fb13d0);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb1150  name: NiPSysGravityStrengthCtlr::CreateObject  // src: FO4_PDB (order: between 140fb1020 and 140fb1260; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fb1150: TLS-tagged (0x42) MM allocate of 0x60 bytes + ctor + vtable store; returns object or null.
// static
NiPSysGravityStrengthCtlr* NiPSysGravityStrengthCtlr::CreateObject() {
    SKD_FN(140fb1150);
    TagScope_140fb1150 tagScope(0x42);  // src: GUESS (low) (RAII restore of TLS alloc tag)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** object = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) (allocated block, stored and returned)
    if (object) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)object);  // src: GUESS (low)
        *object = NiPSysGravityStrengthCtlr_vftable;
        return (NiPSysGravityStrengthCtlr*)object;  // src: GUESS (low)
    }
    return nullptr;
}
