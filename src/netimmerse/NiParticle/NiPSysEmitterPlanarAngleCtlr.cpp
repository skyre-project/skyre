// NiPSysEmitterPlanarAngleCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterPlanarAngleCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterPlanarAngleCtlr.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140faee20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faee20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140faee20_unk00) == 0x18, "Struct_140faee20_unk00 layout");
}

namespace {
// Struct_140faee20_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faee20_rtti {
    unsigned char _pad_0[0x8];
    Struct_140faee20_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faee20_rtti) == 0x10, "Struct_140faee20_rtti layout");
}

namespace {
struct Struct_140faee20_node;
}

namespace {
// Struct_140faee20_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faee20_ctx {
    unsigned char _pad_0[0x168];
    Struct_140faee20_node* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faee20_ctx) == 0x170, "Struct_140faee20_ctx layout");
}

namespace {
struct Struct_140faee20_entry;
}
namespace {
// Struct_140faee20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faee20_node {
    Struct_140faee20_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140faee20_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faee20_node) == 0x18, "Struct_140faee20_node layout");
}

namespace {
// Struct_140faee20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140faee20_entry {
    Struct_140faee20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faee20_entry) == 0x18, "Struct_140faee20_entry layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a63a50[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
extern "C" NiPSysModifierFloatCtlr* NiPSysModifierFloatCtlr_ctor(NiPSysModifierFloatCtlr* self);  // 140fc0d30
namespace {
struct TagScope_140faed10 {
    int* slot;
    int old;
    TagScope_140faed10(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140faed10() { *slot = old; }
};
}

// sub_140faebe0  name: NiPSysEmitterPlanarAngleCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterPlanarAngleCtlr::CreateClone, vttail_end sim 0.67)
void** NiPSysEmitterPlanarAngleCtlr::CreateClone(NiCloningProcess* hookArg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faebe0);
    unsigned* tlsSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
    TagScope scope(tlsSlot, 0x42);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysEmitterPlanarAngleCtlr* block = (NiPSysEmitterPlanarAngleCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) (the new controller: base ctor + this class's vtable)
    if (block) {
        block->Construct();  // src: GUESS (low)
        *(void**)block = NiPSysEmitterPlanarAngleCtlr_vftable;
    } else {
        block = nullptr;
    }
    ((void (*)(char*, void**, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, (void**)block, hookArg);
    return (void**)block;  // src: GUESS (low)
}

// sub_140faedc0  name: NiPSysEmitterPlanarAngleCtlr::NiPSysEmitterPlanarAngleCtlr  // src: FO4_PDB (order: between 140faebe0 and 140faee20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faedc0: NiPSysEmitterPlanarAngleCtlr ctor; calls base ctor, sets vftable, returns this.
NiPSysEmitterPlanarAngleCtlr* NiPSysEmitterPlanarAngleCtlr::Construct_140faedc0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140faedc0);
    this->ctor(name);
    *(void**)this = NiPSysEmitterPlanarAngleCtlr_vftable;
    return this;
}

// sub_140faedf0  name: NiPSysEmitterPlanarAngleCtlr::NiPSysEmitterPlanarAngleCtlr  // src: FO4_PDB (order: between 140faebe0 and 140faee20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faedf0: NiPSysEmitterPlanarAngleCtlr constructor (base ctor, set vptr, return this)
NiPSysEmitterPlanarAngleCtlr* NiPSysEmitterPlanarAngleCtlr::Construct_140faedf0() {
    SKD_FN(140faedf0);
    this->Construct();
    *((void**)this) = NiPSysEmitterPlanarAngleCtlr_vftable;
    return this;
}

// sub_140faee20  name: NiPSysEmitterPlanarAngleCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterPlanarAngleCtlr, by order between named slots)
bool NiPSysEmitterPlanarAngleCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faee20);
    Struct_140faee20_ctx* ctx = (Struct_140faee20_ctx*)ctx__p;
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)ctx)) goto fail;
    Struct_140faee20_node* node = ctx->modifierList;  // src: GUESS (low)
    if (!node) goto fail;
    Struct_140faee20_entry* entry;  // src: GUESS (low)
    for (;;) {
        // walk the list until an entry whose +0x10 matches this controller's unk50
        entry = node->modifier;
        node = node->next;
        if (entry) {
            if ((char*)entry->name == (char*)(*(void**)&this->modifierName)) break;
        }
        if (!node) goto fail;
    }
    Struct_140faee20_rtti* rtti = (Struct_140faee20_rtti*)(*(void* (**)(void*))(entry->vtbl)->unk10)(entry);  // src: GUESS (low)
    if (!rtti) goto fail;
    while ((char*)rtti != NiPSysEmitter_ms_RTTI) {
        rtti = rtti->next;
        if (!rtti) return 0;
    }
    return 1;
fail:
    return 0;
}

// sub_140faef90  name: NiPSysEmitterPlanarAngleCtlr::~NiPSysEmitterPlanarAngleCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterPlanarAngleCtlr, by order between named slots)
// sub_140faef90: calls sub_140fa0ab0(this); if (flags & 1) sub_1415a743c(this, 0x60); returns this
NiPSysEmitterPlanarAngleCtlr* NiPSysEmitterPlanarAngleCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140faef90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140faed10  name: NiPSysEmitterPlanarAngleCtlr::CreateObject  // src: FO4_PDB (order: between 140faebe0 and 140faee20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140faed10: TLS-tagged allocate-and-construct NiPSysEmitterPlanarAngleCtlr (0x60 bytes); returns object or null.
// static
NiPSysEmitterPlanarAngleCtlr* NiPSysEmitterPlanarAngleCtlr::CreateObject() {
    SKD_FN(140faed10);
    unsigned tlsIndex = (*(int*)&g_tls_index);  // src: GUESS (high) (TLS slot index global)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (medium) (thread-local block)
    int* tagSlot = (int*)&tlsBase->memContext;  // src: GUESS (medium) (tag word inside TLS block)
    TagScope_140faed10 tagScope(tagSlot, 0x42);  // src: GUESS (medium) (restores previous tag on exit)
    void** result;  // src: GUESS (medium) (returned object or null)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** alloc = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (high) (raw 0x60-byte allocation)
    result = alloc;
    if (alloc) {
        NiPSysModifierFloatCtlr_ctor((NiPSysModifierFloatCtlr*)alloc);
        *result = NiPSysEmitterPlanarAngleCtlr_vftable;
    } else {
        result = nullptr;
    }
    return (NiPSysEmitterPlanarAngleCtlr*)result;
}
