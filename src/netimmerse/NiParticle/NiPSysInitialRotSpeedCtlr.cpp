// NiPSysInitialRotSpeedCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysInitialRotSpeedCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysInitialRotSpeedCtlr.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140fb2620_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb2620_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fb2620_unk00) == 0x18, "Struct_140fb2620_unk00 layout");
}

namespace {
struct Struct_140fb2620_result;
}

namespace {
struct Struct_140fb2620_entry;
}
namespace {
// Struct_140fb2620_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2620_owner {
    unsigned char _pad_0[0x168];
    Struct_140fb2620_entry* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2620_owner) == 0x170, "Struct_140fb2620_owner layout");
}

namespace {
// Struct_140fb2620_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2620_result {
    unsigned char _pad_0[0x8];
    Struct_140fb2620_result* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb2620_result) == 0x10, "Struct_140fb2620_result layout");
}

namespace {
// Struct_140fb2620_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb2620_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb2620_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140fb2620_entry) == 0x18, "Struct_140fb2620_entry layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void** NiPSysModifierFloatCtlr_ctor(void** self);  // 140fc0d30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a65498[];
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int nv) : slot(s), old(*s) { *s = nv; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_14331f478[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
struct TagScope_140fb2510 {
    unsigned* slot;
    unsigned old;
    TagScope_140fb2510(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fb2510() { *slot = old; }
};
}

// sub_140fb23e0  name: NiPSysInitialRotSpeedCtlr::CreateClone  // src: FO4_PDB (NiPSysInitialRotSpeedCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb23e0: TLS-tagged allocate of 0x60-byte object, vtable init, then sub_140fc0920(a1, obj, a2); returns obj. (src: GUESS (low))
void** NiPSysInitialRotSpeedCtlr::CreateClone(NiCloningProcess* context /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb23e0);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread tag slot, set for the duration of the allocation
    int* tagSlot = (int*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
    TagScope g(tagSlot, 0x42);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    if (obj) {
        ::NiPSysModifierFloatCtlr_ctor(obj);  // src: GUESS (low)
        *obj = NiPSysInitialRotSpeedCtlr_vftable;
    } else {
        obj = nullptr;
    }
    ((void (*)(char*, void**, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, obj, context);
    return obj;  // src: GUESS (low)
}

// sub_140fb25c0  name: NiPSysInitialRotSpeedCtlr::NiPSysInitialRotSpeedCtlr  // src: FO4_PDB (order: between 140fb23e0 and 140fb2620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb25c0: NiPSysInitialRotSpeedCtlr ctor - base ctor call, set vptr, return this
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::Construct_140fb25c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb25c0);
    // base ctor runs first, then the vptr is overwritten with the derived class table
    this->ctor(name);  // src: GUESS (low)
    *(char**)this = NiPSysInitialRotSpeedCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fb25f0  name: NiPSysInitialRotSpeedCtlr::NiPSysInitialRotSpeedCtlr  // src: FO4_PDB (order: between 140fb23e0 and 140fb2620; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fb25f0: NiPSysInitialRotSpeedCtlr ctor. Calls base ctor, then stores vtable pointer.
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::Construct_140fb25f0() {
    SKD_FN(140fb25f0);
    // base ctor runs first, then the derived vtable overwrites slot 0
    this->Construct();
    *((void**)this) = NiPSysInitialRotSpeedCtlr_vftable;
    return this;
}

// sub_140fb2620  name: NiPSysInitialRotSpeedCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysInitialRotSpeedCtlr, by order between named slots)
// Scans a2's +0x168 list for a node matching a1+0x50, calls its vfunc+0x10, then walks the result chain to DAT_14331f478.
bool NiPSysInitialRotSpeedCtlr::InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb2620);
    Struct_140fb2620_owner* owner = (Struct_140fb2620_owner*)owner__p;
    Struct_140fb2620_entry* node;  // src: GUESS (medium)
    Struct_140fb2620_entry* entry;  // src: GUESS (medium)
    Struct_140fb2620_result* result;  // src: GUESS (medium)
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)owner))
        goto fail;
    node = owner->modifierListHead;
    if (!node)
        goto fail;
    // find the list entry whose key matches this->unk50
    for (;;) {
        entry = node->unk10;
        node = (Struct_140fb2620_entry*)node->next;
        if (entry) {
            if (entry->unk10 == *(void**)&this->modifierName)
                break;
        }
        if (!node)
            goto fail;
    }
    result = (Struct_140fb2620_result*)(*(void* (**)(void*))((Struct_140fb2620_unk00*)entry->next)->unk10)(entry);
    if (result) {
        while (result != (void*)NiPSysRotationModifier_ms_RTTI) {
            result = result->next;
            if (!result)
                return (char)(long long)result;
        }
        return 1;
    }
fail:
    return 0;
}

// sub_140fb2790  name: NiPSysInitialRotSpeedCtlr::~NiPSysInitialRotSpeedCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysInitialRotSpeedCtlr, by order between named slots)
// sub_140fb2790: call sub_140fa0ab0(self); if (flag & 1) sub_1415a743c(self, 0x60); return self.
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::DeletingDtor(unsigned int flag) {
    SKD_FN(140fb2790);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb2510  name: NiPSysInitialRotSpeedCtlr::CreateObject  // src: FO4_PDB (order: between 140fb23e0 and 140fb2620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fb2510: set TLS tag 0x42, allocate 0x60-byte NiPSysInitialRotSpeedCtlr via MM, construct, restore tag.
// static
NiPSysInitialRotSpeedCtlr* NiPSysInitialRotSpeedCtlr::CreateObject() {
    SKD_FN(140fb2510);
    unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium) (index into TLS block table)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (gs:[0x58] TLS array)
    TagScope_140fb2510 tag((unsigned*)&tlsBlock[tlsSlotIndex]->memContext, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium) (0x60-byte allocation)
    if (ctlr) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysInitialRotSpeedCtlr_vftable;
    } else {
        ctlr = 0;
    }
    return (NiPSysInitialRotSpeedCtlr*)ctlr;  // src: GUESS (low)
}
