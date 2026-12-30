// NiPSysEmitterLifeSpanCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterLifeSpanCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterLifeSpanCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include <intrin.h>

namespace {
struct Struct_140faea20_chainNode;
}
namespace {
// Struct_140faea20_subject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faea20_subject {
    unsigned char _pad_0[0x168];
    Struct_140faea20_chainNode* modifierList;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faea20_subject) == 0x170, "Struct_140faea20_subject layout");
}

namespace {
// Struct_140faea20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faea20_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140faea20_unk00) == 0x18, "Struct_140faea20_unk00 layout");
}

namespace {
struct Struct_140faea20_chainNode;
struct Struct_140faea20_resultObj;
}

namespace {
struct Struct_140faea20_entry;
}
namespace {
// Struct_140faea20_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faea20_chainNode {
    Struct_140faea20_chainNode* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140faea20_entry* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faea20_chainNode) == 0x18, "Struct_140faea20_chainNode layout");
}

namespace {
// Struct_140faea20_resultObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faea20_resultObj {
    unsigned char _pad_0[0x8];
    Struct_140faea20_resultObj* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faea20_resultObj) == 0x10, "Struct_140faea20_resultObj layout");
}

namespace {
// Struct_140faea20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140faea20_entry {
    Struct_140faea20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faea20_entry) == 0x18, "Struct_140faea20_entry layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a637d0[];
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
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140fae910 {
    unsigned* slot;
    unsigned old;
    TagScope_140fae910(unsigned* s /* src: GUESS (low) tag slot pointer */, unsigned v /* src: GUESS (low) tag value to set */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fae910() { *slot = old; }
};
}
namespace {
struct TagScope_140faeae0 {
    unsigned* slot;
    unsigned old;
    TagScope_140faeae0(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope_140faeae0() { *slot = old; }
};
}
struct NiPSysModifierFloatCtlr;

// sub_140fae7e0  name: NiPSysEmitterLifeSpanCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterLifeSpanCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fae7e0: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fae7e0: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysEmitterLifeSpanCtlr::CreateClone(NiCloningProcess* data /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fae7e0);
    TagScope g(&core1_tlsAllocTag, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if (obj) {
        ::NiPSysModifierFloatCtlr_ctor(obj);
        *obj = NiPSysEmitterLifeSpanCtlr_vftable;
        result = obj;
    } else {
        result = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, result, data);
    return result;
}

// sub_140fae9c0  name: NiPSysEmitterLifeSpanCtlr::NiPSysEmitterLifeSpanCtlr  // src: EXE (RTTI NiPSysEmitterLifeSpanCtlr; constructor stores vtbl_141a637d0)
// NiPSysEmitterLifeSpanCtlr::NiPSysEmitterLifeSpanCtlr (calls base ctor, sets vptr, returns this)
NiPSysEmitterLifeSpanCtlr* NiPSysEmitterLifeSpanCtlr::Construct_140fae9c0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fae9c0);
    this->ctor(name);
    // Overwrite the base vptr with this class's vtable.
    *(void**)this = NiPSysEmitterLifeSpanCtlr_vftable;
    return this;
}

// sub_140fae9f0  name: NiPSysEmitterLifeSpanCtlr::NiPSysEmitterLifeSpanCtlr  // src: FO4_PDB (order: between 140fae7e0 and 140faea20; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fae9f0: NiPSysEmitterLifeSpanCtlr ctor -- base ctor, set vptr, return this
NiPSysEmitterLifeSpanCtlr* NiPSysEmitterLifeSpanCtlr::Construct_140fae9f0() {
    SKD_FN(140fae9f0);
    this->Construct();
    *((void**)this) = NiPSysEmitterLifeSpanCtlr_vftable;
    return this;
}

// sub_140faea20  name: NiPSysEmitterLifeSpanCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterLifeSpanCtlr, by order between named slots)
// sub_140faea20: list search keyed on a1+0x50 via a2+0x168 chain, then sentinel walk on vcall result
bool NiPSysEmitterLifeSpanCtlr::InterpTargetIsCorrectType(NiObjectNET* subject /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faea20);
    // base check first: the modifier-level test must pass before walking the list
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)subject))
        return 0;
    Struct_140faea20_chainNode* chainNode = ((Struct_140faea20_subject*)subject)->modifierList;  // src: GUESS (medium) head of list at subject+0x168
    if (!chainNode)
        return 0;
    Struct_140faea20_entry* entry;  // src: GUESS (medium) list entry whose payload matches this->unk50
    for (;;) {
        entry = chainNode->modifier;
        chainNode = chainNode->next;
        if (entry) {
            if (entry->name == *(void**)&this->modifierName)
                break;
        }
        if (!chainNode)
            return 0;
    }
    Struct_140faea20_resultObj* resultObj = (Struct_140faea20_resultObj*)(*(void* (**)(void*))(entry->vtbl)->unk10)(entry);  // src: GUESS (low) virtual getter on entry
    if (!resultObj)
        return 0;
    // walk the next-link chain until it reaches the sentinel object
    while ((void*)resultObj != (void*)NiPSysEmitter_ms_RTTI) {
        resultObj = resultObj->next;
        if (!resultObj)
            return 0;
    }
    return 1;
}

// sub_140faeb90  name: NiPSysEmitterLifeSpanCtlr::~NiPSysEmitterLifeSpanCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterLifeSpanCtlr, by order between named slots)
NiPSysEmitterLifeSpanCtlr* NiPSysEmitterLifeSpanCtlr::DeletingDtor(unsigned int flags) {
    SKD_FN(140faeb90);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fae910  name: NiPSysEmitterLifeSpanCtlr::CreateObject  // src: FO4_PDB (order: between 140fae7e0 and 140faea20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Allocates and constructs NiPSysEmitterLifeSpanCtlr (0x60 bytes) under TLS tag 0x42; returns null on failure.
// static
NiPSysModifierFloatCtlr* NiPSysEmitterLifeSpanCtlr::CreateObject() {
    SKD_FN(140fae910);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index from global
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS array base from gs:[0x58]
    unsigned* threadTag = (unsigned*)(*(char**)(tlsBlock + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium) per-thread tag field at +0x768
    TagScope_140fae910 tagScope(threadTag, 0x42);  // src: GUESS (medium) RAII restore of the thread tag

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));

    NiPSysEmitterLifeSpanCtlr* obj = (NiPSysEmitterLifeSpanCtlr*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium) raw allocation before construction
    if (obj) {
        obj->Construct();
        *(void**)obj = NiPSysEmitterLifeSpanCtlr_vftable;
        return obj;
    }
    return nullptr;
}

// sub_140faeae0  name: NiPSysEmitterLifeSpanCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object via MM, runs ctor, sets vtable, returns it; a static factory)
// sub_140faeae0: sets TLS tag 0x42, allocates a 0x60-byte NiPSysEmitterLifeSpanCtlr via MM, runs its ctor, sets vtable, restores tag.
// static
void** NiPSysEmitterLifeSpanCtlr::Create() {
    SKD_FN(140faeae0);
    TagScope_140faeae0 tg(&core1_tlsAllocTag);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
    // allocate the 0x60-byte controller object from the memory manager (MemoryManager::GetThreadScrapHeap)
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    void** result = nullptr;  // src: GUESS (medium)
    if (ctlr) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctlr);
        *ctlr = NiPSysEmitterLifeSpanCtlr_vftable;
        result = ctlr;
    }
    return result;
}
