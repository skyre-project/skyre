// NiPSysAirFieldSpreadCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldSpreadCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysAirFieldSpreadCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiPSysAirFieldModifier.h"

namespace {
// Struct_140fa61f0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa61f0_chain {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa61f0_chain) == 0x10, "Struct_140fa61f0_chain layout");
}

namespace {
// Struct_140fa61f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa61f0_entry {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa61f0_entry) == 0x18, "Struct_140fa61f0_entry layout");
}

namespace {
struct Struct_140fa61f0_node;
}

namespace {
// Struct_140fa61f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa61f0_node {
    Struct_140fa61f0_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa61f0_node) == 0x18, "Struct_140fa61f0_node layout");
}

namespace {
// Struct_140fa61f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa61f0_owner {
    unsigned char _pad_0[0x168];
    Struct_140fa61f0_node* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa61f0_owner) == 0x170, "Struct_140fa61f0_owner layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a618f8[];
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
extern "C" char DAT_14331f228[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
// Struct_140fa60e0_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa60e0_threadBlock {
    unsigned char _pad_0[0x768];
    unsigned int memoryTag;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa60e0_threadBlock) == 0x76C, "Struct_140fa60e0_threadBlock layout");
}
struct Opaque_140fa60e0_tlsArray;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_140fa60e0 {
    unsigned* slot;
    unsigned old;
    TagScope_140fa60e0(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope_140fa60e0() { *slot = old; }
};
}

// sub_140fa5fb0  name: NiPSysAirFieldSpreadCtlr::CreateClone  // src: FO4_PDB (NiPSysAirFieldSpreadCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fa5fb0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fa5fb0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysAirFieldSpreadCtlr::CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa5fb0);
    TagScope g(&core1_tlsAllocTag, 0x42);  // src: GUESS (medium) (RAII tag set for the allocation, restored on return)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** mem = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if (mem) {
        ::NiPSysModifierFloatCtlr_ctor(mem);
        *mem = NiPSysAirFieldSpreadCtlr_vftable;
        result = mem;
    } else {
        result = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, result, arg);
    return result;
}

// sub_140fa6190  name: NiPSysAirFieldSpreadCtlr::NiPSysAirFieldSpreadCtlr  // src: FO4_PDB (order: between 140fa5fb0 and 140fa61f0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fa6190: constructor stub; calls base init sub_140fc0ce0, sets vftable at [this], returns this.
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::NiPSysFloatCtlrDerived(const char* initArg /* src: GUESS (low) */) {
    SKD_FN(140fa6190);
    this->ctor(initArg);  // src: GUESS (low)
    // vftable pointer lives at offset 0 of the object
    (*(const NiPSysAirFieldSpreadCtlr_vtbl**)this) = (const NiPSysAirFieldSpreadCtlr_vtbl*)NiPSysAirFieldSpreadCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fa61c0  name: NiPSysAirFieldSpreadCtlr::NiPSysAirFieldSpreadCtlr  // src: FO4_PDB (order: between 140fa5fb0 and 140fa61f0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fa61c0: NiPSysAirFieldSpreadCtlr ctor; calls base ctor, sets vtable, returns this.
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::Construct_140fa61c0() {
    SKD_FN(140fa61c0);
    this->Construct();
    *((void**)this) = NiPSysAirFieldSpreadCtlr_vftable;
    return this;
}

// sub_140fa61f0  name: NiPSysAirFieldSpreadCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysAirFieldSpreadCtlr, by order between named slots)
// sub_140fa61f0: walk a2->list(+0x168) for node whose key matches a1+0x50, then walk its chain to DAT_14331f228; returns bool.
bool NiPSysAirFieldSpreadCtlr::InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa61f0);
    Struct_140fa61f0_owner* owner = (Struct_140fa61f0_owner*)owner__p;
    Struct_140fa61f0_node* node;  // src: GUESS (medium) list node at owner+0x168
    Struct_140fa61f0_entry* entry;  // src: GUESS (medium) entry whose key matches this->unk50
    Struct_140fa61f0_chain* chain;  // src: GUESS (medium) walks the entry's chain
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)owner))
        goto L6;
    node = owner->modifierListHead;
    if (!node)
        goto L6;
    for (;;) {
        entry = (Struct_140fa61f0_entry*)node->modifier;
        node = node->next;
        if (entry) {
            if (entry->name == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!node)
            goto L6;
    }
    chain = (Struct_140fa61f0_chain*)(*(char* (**)(char*))(*(char**)entry + 0x10))((char*)entry);
    if (chain) {
        while ((char*)chain != (char*)NiPSysAirFieldModifier_ms_RTTI) {
            chain = (Struct_140fa61f0_chain*)chain->next;
            if (!chain)
                return 0;
        }
        return 1;
    }
L6:
    return 0;
}

// sub_140fa6390  name: NiPSysAirFieldSpreadCtlr::~NiPSysAirFieldSpreadCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysAirFieldSpreadCtlr, by order between named slots)
// sub_140fa6390: scalar-deleting-style wrapper: sub_140fa0ab0(this); if (flags & 1) sub_1415a743c(this, 0x60); return this;
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::DeletingDtor(unsigned int f) {
    SKD_FN(140fa6390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (f & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fa60e0  name: NiPSysAirFieldSpreadCtlr::CreateObject  // src: FO4_PDB (order: between 140fa5fb0 and 140fa61f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Sets TLS tag 0x42, allocates 0x60-byte NiPSysAirFieldSpreadCtlr via MM, constructs it, restores tag.
// static
NiPSysAirFieldSpreadCtlr* NiPSysAirFieldSpreadCtlr::CreateObject() {
    SKD_FN(140fa60e0);
    Opaque_140fa60e0_tlsArray* tlsArray = (Opaque_140fa60e0_tlsArray*)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    Struct_140fa60e0_threadBlock* threadBlock = (Struct_140fa60e0_threadBlock*)((char**)tlsArray)[tlsIndex];  // src: GUESS (medium)
    TagScope_140fa60e0 tag((unsigned*)&threadBlock->memoryTag, 0x42);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (ctlr) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysAirFieldSpreadCtlr_vftable;
        return (NiPSysAirFieldSpreadCtlr*)ctlr;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140fa62b0  name: NiPSysAirFieldSpreadCtlr::SetTargetFloatValue  // src: FO4_PDB (?SetTargetFloatValue@NiPSysAirFieldSpreadCtlr@@MEAAXM@Z, matching code)
// sub_140fa62b0: the animated value of the controller, clamped to 0..1, becomes the air field's spread.
// Virtual (slot 63 of NiPSysAirFieldSpreadCtlr, vtable 141a618f8); runs when a particle system with an animated air field updates (NIF particle effects).
void NiPSysAirFieldSpreadCtlr::SetTargetFloatValue_140fa62b0(float value) {
    SKD_FN(140fa62b0);
    float spread = value > 0.0f ? value : 0.0f;
    spread = spread < 1.0f ? spread : 1.0f;
    static_cast<NiPSysAirFieldModifier*>(this->modifier)->spread = spread;
}
