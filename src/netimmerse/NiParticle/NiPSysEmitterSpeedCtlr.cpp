// NiPSysEmitterSpeedCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterSpeedCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysEmitterSpeedCtlr.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiPSysModifierCtlr.h"
#include "global_names.h"  // global names

namespace {
// Struct_140faf620_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faf620_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140faf620_unk00) == 0x18, "Struct_140faf620_unk00 layout");
}

namespace {
struct Struct_140faf620_result;
}

namespace {
struct Struct_140faf620_entry;
}
namespace {
// Struct_140faf620_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faf620_owner {
    unsigned char _pad_0[0x168];
    Struct_140faf620_entry* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faf620_owner) == 0x170, "Struct_140faf620_owner layout");
}

namespace {
// Struct_140faf620_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faf620_result {
    unsigned char _pad_0[0x8];
    Struct_140faf620_result* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faf620_result) == 0x10, "Struct_140faf620_result layout");
}

namespace {
// Struct_140faf620_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140faf620_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140faf620_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140faf620_entry) == 0x18, "Struct_140faf620_entry layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a63f50[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagRestore {
    unsigned* slot;
    unsigned old;
    ~TagRestore() { *slot = old; }
};
}
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope() : slot(&cellaudit_tls768) {
        old = *slot;
        *slot = 0x42;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_140faf3e0  name: NiPSysEmitterSpeedCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterSpeedCtlr::CreateClone, vttail_end sim 0.67)
// sub_140faf3e0: allocate 0x60-byte NiPSysEmitterSpeedCtlr, construct it, call sub_140fc0920 with it, restore TLS tag.
void** NiPSysEmitterSpeedCtlr::CreateClone(NiCloningProcess* cloning /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faf3e0);
    TagRestore g;  // src: GUESS (low) (RAII restore of the TLS tag)
    g.slot = &core1_tlsAllocTag;
    g.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x42;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    void** newCtlr;  // src: GUESS (medium)
    NiPSysEmitterSpeedCtlr* mem = (NiPSysEmitterSpeedCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ull, 0u, false);  // src: GUESS (low)
    if (mem) {
        mem->Construct();  // src: GUESS (low)
        newCtlr = (void**)mem;
        *newCtlr = NiPSysEmitterSpeedCtlr_vftable;
    } else {
        newCtlr = nullptr;
    }

    ((void (*)(void*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)(this, newCtlr, cloning);
    return newCtlr;  // src: GUESS (low)
}

// sub_140faf5c0  name: NiPSysEmitterSpeedCtlr::NiPSysEmitterSpeedCtlr  // src: FO4_PDB (order: between 140faf3e0 and 140faf620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf5c0: NiPSysEmitterSpeedCtlr constructor. Calls base ctor, sets vptr, returns this.
NiPSysEmitterSpeedCtlr* NiPSysEmitterSpeedCtlr::Construct_140faf5c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140faf5c0);
    this->ctor(name);
    // Overwrite the vptr set by the base ctor with this class's vtable.
    (*(const NiPSysEmitterSpeedCtlr_vtbl**)this) = (const NiPSysEmitterSpeedCtlr_vtbl*)NiPSysEmitterSpeedCtlr_vftable;
    return this;
}

// sub_140faf5f0  name: NiPSysEmitterSpeedCtlr::NiPSysEmitterSpeedCtlr  // src: FO4_PDB (order: between 140faf3e0 and 140faf620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf5f0: NiPSysEmitterSpeedCtlr ctor - base ctor, set vptr, return this
NiPSysEmitterSpeedCtlr* NiPSysEmitterSpeedCtlr::Construct_140faf5f0() {
    SKD_FN(140faf5f0);
    this->Construct();
    *((void**)this) = NiPSysEmitterSpeedCtlr_vftable;
    return this;
}

// sub_140faf620  name: NiPSysEmitterSpeedCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterSpeedCtlr, by order between named slots)
// sub_140faf620: null-checked list walk over a2[0x2D] matching a1+0x50, then vcall/sentinel scan
bool NiPSysEmitterSpeedCtlr::InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140faf620);
    Struct_140faf620_owner* owner = (Struct_140faf620_owner*)owner__p;
    Struct_140faf620_entry* node;  // src: GUESS (low)
    Struct_140faf620_entry* entry;  // src: GUESS (low)
    Struct_140faf620_result* result;  // src: GUESS (low)
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)owner))
        goto fail;
    node = owner->modifierListHead;
    if (!node)
        goto fail;
    // find the list entry whose key matches this->unk50
    for (;;) {
        entry = node->unk10;
        node = (Struct_140faf620_entry*)node->next;
        if (entry) {
            if (entry->unk10 == *(void**)&this->modifierName)
                break;
        }
        if (!node)
            goto fail;
    }
    result = (Struct_140faf620_result*)(*(void* (**)(void*))((Struct_140faf620_unk00*)entry->next)->unk10)(entry);
    if (result) {
        // walk the chain until the sentinel DAT_14331f1a0 is reached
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

// sub_140faf790  name: NiPSysEmitterSpeedCtlr::~NiPSysEmitterSpeedCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterSpeedCtlr, by order between named slots)
// sub_140faf790: scalar deleting destructor (dtor; if (flags&1) sized delete(this,0x60); return this)
NiPSysEmitterSpeedCtlr* NiPSysEmitterSpeedCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140faf790);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140faf510  name: NiPSysEmitterSpeedCtlr::CreateObject  // src: FO4_PDB (order: between 140faf3e0 and 140faf620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140faf510: TLS-tagged lazy MM allocation of 0x60 bytes, construct + set vtable, else null.
// static
NiPSysEmitterSpeedCtlr* NiPSysEmitterSpeedCtlr::CreateObject() {
    SKD_FN(140faf510);
    TagScope tag;  // src: GUESS (medium) RAII tag around the allocation
    // one-time MemoryManager init; the guard value 2 means already initialised
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** particle = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (low)
    if (particle) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)particle);  // src: GUESS (low)
        *particle = NiPSysEmitterSpeedCtlr_vftable;  // vtable pointer for the new object
        return (NiPSysEmitterSpeedCtlr*)particle;  // src: GUESS (low)
    }
    return nullptr;
}
