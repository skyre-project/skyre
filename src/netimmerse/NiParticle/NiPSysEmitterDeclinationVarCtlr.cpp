// NiPSysEmitterDeclinationVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterDeclinationVarCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysEmitterDeclinationVarCtlr.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiPSysModifierCtlr.h"
#include <windows.h>

namespace {
// Struct_140fae220_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fae220_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fae220_unk00) == 0x18, "Struct_140fae220_unk00 layout");
}

namespace {
// Struct_140fae220_chainPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fae220_chainPtr {
    unsigned char _pad_0[0x8];
    Struct_140fae220_chainPtr* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae220_chainPtr) == 0x10, "Struct_140fae220_chainPtr layout");
}

namespace {
struct Struct_140fae220_entry;
}
namespace {
// Struct_140fae220_listOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fae220_listOwner {
    unsigned char _pad_0[0x168];
    Struct_140fae220_entry* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fae220_listOwner) == 0x170, "Struct_140fae220_listOwner layout");
}

namespace {
// Struct_140fae220_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fae220_entry {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fae220_entry* unk10;  // 10
};
static_assert(sizeof(Struct_140fae220_entry) == 0x18, "Struct_140fae220_entry layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a632d0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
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
namespace {
// Sets a thread-local tag for the duration of the allocation and restores it on exit.
struct TagScope_140fae110 {
    int* slot;
    int old;
    TagScope_140fae110(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fae110() { *slot = old; }
};
}

// sub_140fadfe0  name: NiPSysEmitterDeclinationVarCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterDeclinationVarCtlr::CreateClone, vttail_end sim 0.67)
// Allocates a 0x60-byte NiPSysEmitterDeclinationVarCtlr under a TLS tag scope and hands it to sub_140fc0920.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::CreateClone(NiCloningProcess* arg /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fadfe0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    TagScope tagScope((unsigned*)&tlsBlock[tlsIndex]->memContext, 0x42);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysEmitterDeclinationVarCtlr* obj = (NiPSysEmitterDeclinationVarCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0u, false);  // src: GUESS (medium)
    NiPSysEmitterDeclinationVarCtlr* result;  // src: GUESS (medium)
    if (obj) {
        obj->Construct();  // base-class constructor
        (*(void**)(obj)) = NiPSysEmitterDeclinationVarCtlr_vftable;  // install this class's vtable
        result = obj;
    } else {
        result = nullptr;
    }
    ((void (*)(void*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)(this, result, arg);  // hand the new object to the callback
    return result;
}

// sub_140fae1c0  name: NiPSysEmitterDeclinationVarCtlr::NiPSysEmitterDeclinationVarCtlr  // src: FO4_PDB (order: between 140fadfe0 and 140fae220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// Constructs NiPSysEmitterDeclinationVarCtlr: runs base ctor, sets vtable, returns this.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::Construct_140fae1c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fae1c0);
    // Base ctor runs first, then the derived vtable overwrites the base one.
    this->ctor(name);  // src: GUESS (low)
    *(void**)this = NiPSysEmitterDeclinationVarCtlr_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fae1f0  name: NiPSysEmitterDeclinationVarCtlr::NiPSysEmitterDeclinationVarCtlr  // src: FO4_PDB (order: between 140fadfe0 and 140fae220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae1f0: NiPSysEmitterDeclinationVarCtlr constructor; runs base ctor then sets vftable, returns this.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::Construct_140fae1f0() {
    SKD_FN(140fae1f0);
    // Base constructor first, then overwrite the vftable pointer with the derived class's.
    this->Construct();
    *((void**)this) = NiPSysEmitterDeclinationVarCtlr_vftable;
    return this;
}

// sub_140fae220  name: NiPSysEmitterDeclinationVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterDeclinationVarCtlr, by order between named slots)
// Scans listOwner's linked list for an entry whose data matches self->unk50, calls its vfunc+0x10, then walks a chain to DAT_14331f1a0.
bool NiPSysEmitterDeclinationVarCtlr::InterpTargetIsCorrectType(NiObjectNET* listOwner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae220);
    Struct_140fae220_listOwner* listOwner = (Struct_140fae220_listOwner*)listOwner__p;
    Struct_140fae220_entry* node;  // src: GUESS (medium) list cursor
    Struct_140fae220_entry* entry;  // src: GUESS (medium) list entry whose data matches this->unk50
    Struct_140fae220_chainPtr* chainPtr;  // src: GUESS (low) result of entry vfunc, walked down a chain
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)listOwner)) goto fail;
    node = listOwner->modifierListHead;
    if (!node) goto fail;
    for (;;) {
        entry = node->unk10;
        node = (Struct_140fae220_entry*)node->next;
        if (entry) {
            if ((char*)entry->unk10 == (char*)(*(void**)&this->modifierName)) break;
        }
        if (!node) goto fail;
    }
    chainPtr = (Struct_140fae220_chainPtr*)(*(char* (**)(void*))((Struct_140fae220_unk00*)entry->next)->unk10)(entry);
    if (chainPtr) {
        while ((char*)chainPtr != NiPSysEmitter_ms_RTTI) {
            chainPtr = chainPtr->next;
            if (!chainPtr) return 0;
        }
        return 1;
    }
fail:
    return 0;
}

// sub_140fae390  name: NiPSysEmitterDeclinationVarCtlr::~NiPSysEmitterDeclinationVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterDeclinationVarCtlr, by order between named slots)
// sub_140fae390: deleting-dtor style wrapper; base cleanup, optional sized free (0x60) if flag bit0 set, returns this.
NiPSysEmitterDeclinationVarCtlr* NiPSysEmitterDeclinationVarCtlr::DeletingDtor(unsigned int f) {
    SKD_FN(140fae390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((f & 1) != 0)
        operator_delete_sized(this, 0x60u);
    return this;
}

// sub_140fae110  name: NiPSysEmitterDeclinationVarCtlr::CreateObject  // src: FO4_PDB (order: between 140fadfe0 and 140fae220; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fae110: TLS-tagged MM allocation of NiPSysEmitterDeclinationVarCtlr (0x60 bytes) + ctor + vtable store.
// static
void** NiPSysEmitterDeclinationVarCtlr::CreateObject() {
    SKD_FN(140fae110);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB->ThreadLocalStoragePointer)
    int* slot = (int*)(*(char**)(tlsBase + (unsigned long long)(*(unsigned int*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium) (per-thread tag slot)
    TagScope_140fae110 tag(slot, 0x42);  // src: GUESS (medium) (RAII tag restore)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the MM
    NiPSysEmitterDeclinationVarCtlr* memory = (NiPSysEmitterDeclinationVarCtlr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60ull, 0u, false);  // src: GUESS (high) (raw 0x60-byte allocation)
    void** result = nullptr;  // src: GUESS (high) (returned object or null)
    if (memory) {
        memory->Construct();  // constructor
        *(void**)memory = NiPSysEmitterDeclinationVarCtlr_vftable;  // store vtable pointer
        result = (void**)memory;
    }
    return result;
}
