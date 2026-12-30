// NiPSysAirFieldAirFrictionCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldAirFrictionCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysAirFieldAirFrictionCtlr.h"
#include <windows.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140fa43c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa43c0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fa43c0_unk00) == 0x18, "Struct_140fa43c0_unk00 layout");
}

namespace {
struct Struct_140fa43c0_chainRoot;
}

namespace {
// Struct_140fa43c0_chainRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa43c0_chainRoot {
    unsigned char _pad_0[0x8];
    Struct_140fa43c0_chainRoot* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa43c0_chainRoot) == 0x10, "Struct_140fa43c0_chainRoot layout");
}

namespace {
struct Struct_140fa43c0_candidate;
}
namespace {
// Struct_140fa43c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa43c0_owner {
    unsigned char _pad_0[0x168];
    Struct_140fa43c0_candidate* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa43c0_owner) == 0x170, "Struct_140fa43c0_owner layout");
}

namespace {
// Struct_140fa43c0_candidate: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa43c0_candidate {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fa43c0_candidate* unk10;  // 10
};
static_assert(sizeof(Struct_140fa43c0_candidate) == 0x18, "Struct_140fa43c0_candidate layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a61228[];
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
extern "C" unsigned long DAT_14369a278;
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
struct TagScope_140fa42b0 {
    unsigned* slot;
    unsigned old;
    TagScope_140fa42b0(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope_140fa42b0() { *slot = old; }
};
}
namespace {
// Struct_140fa4470_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa4470_p {
    unsigned char _pad_0[0x78];
    float airFriction;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa4470_p) == 0x7C, "Struct_140fa4470_p layout");
}
namespace {
struct TagScope_140fa4490 {
    int* slot;
    int old;
    TagScope_140fa4490(int* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope_140fa4490() { *slot = old; }
};
}

// sub_140fa4180  name: NiPSysAirFieldAirFrictionCtlr::CreateClone  // src: FO4_PDB (NiPSysAirFieldAirFrictionCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fa4180: cloned from sub_140fb1be0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fa4180: TLS-tagged allocate+construct NiPSysInitialRotAngleCtlr (0x60 bytes), call helper, restore tag.
void** NiPSysAirFieldAirFrictionCtlr::CreateClone(NiCloningProcess* kCloning /* src: FO4_PDB */ /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa4180);
    TagScope g(&core1_tlsAllocTag, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** block = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ULL, 0, false);  // src: GUESS (medium)
    void** obj;  // src: GUESS (medium)
    if (block) {
        ::NiPSysModifierFloatCtlr_ctor(block);
        *block = NiPSysAirFieldAirFrictionCtlr_vftable;
        obj = block;
    } else {
        obj = nullptr;
    }
    ((void (*)(char*, void*, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, obj, kCloning);
    return obj;  // src: GUESS (low)
}

// sub_140fa4360  name: NiPSysAirFieldAirFrictionCtlr::NiPSysAirFieldAirFrictionCtlr  // src: FO4_PDB (order: between 140fa4180 and 140fa43c0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// Ctor: base ctor call, vptr store to NiPSysAirFieldAirFrictionCtlr vtable, returns this.
NiPSysAirFieldAirFrictionCtlr* NiPSysAirFieldAirFrictionCtlr::Construct_140fa4360(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fa4360);
    this->ctor(name);
    (*(void**)this) = NiPSysAirFieldAirFrictionCtlr_vftable;  // vptr for NiPSysAirFieldAirFrictionCtlr
    return this;
}

// sub_140fa4390  name: NiPSysAirFieldAirFrictionCtlr::NiPSysAirFieldAirFrictionCtlr  // src: FO4_PDB (order: between 140fa4180 and 140fa43c0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140fa4390: NiPSysAirFieldAirFrictionCtlr constructor (base ctor, then vptr store, returns this)
NiPSysAirFieldAirFrictionCtlr* NiPSysAirFieldAirFrictionCtlr::Construct_140fa4390() {
    SKD_FN(140fa4390);
    this->Construct();
    *((void**)this) = NiPSysAirFieldAirFrictionCtlr_vftable;
    return this;
}

// sub_140fa43c0  name: NiPSysAirFieldAirFrictionCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysAirFieldAirFrictionCtlr, by order between named slots)
// Walks owner's +0x168 list for an entry whose vcall result chain reaches DAT_14331f228.
bool NiPSysAirFieldAirFrictionCtlr::InterpTargetIsCorrectType(NiObjectNET* owner__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fa43c0);
    Struct_140fa43c0_owner* owner = (Struct_140fa43c0_owner*)owner__p;
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)owner))
        return 0;
    Struct_140fa43c0_candidate* cursor = owner->modifierListHead;  // list head at owner+0x168 (src: GUESS (low))
    if (!cursor)
        return 0;
    Struct_140fa43c0_candidate* candidate;  // src: GUESS (low)
    for (;;) {
        candidate = cursor->unk10;
        cursor = (Struct_140fa43c0_candidate*)cursor->next;
        if (candidate) {
            if ((char*)candidate->unk10 == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!cursor)
            return 0;
    }
    Struct_140fa43c0_chainRoot* chainRoot = (Struct_140fa43c0_chainRoot*)(*(void* (**)(void*))((Struct_140fa43c0_unk00*)candidate->next)->unk10)(candidate);  // vcall slot 2 (src: GUESS (low))
    if (chainRoot) {
        while ((char*)chainRoot != NiPSysAirFieldModifier_ms_RTTI) {
            chainRoot = chainRoot->next;
            if (!chainRoot)
                return 0;
        }
        return 1;
    }
    return 0;
}

// sub_140fa4540  name: NiPSysAirFieldAirFrictionCtlr::~NiPSysAirFieldAirFrictionCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysAirFieldAirFrictionCtlr, by order between named slots)
// sub_140fa4540: call sub_140fa0ab0(this); if (flag & 1) sub_1415a743c(this, 0x60); return this.
NiPSysAirFieldAirFrictionCtlr* NiPSysAirFieldAirFrictionCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fa4540);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fa42b0  name: NiPSysAirFieldAirFrictionCtlr::CreateObject  // src: FO4_PDB (order: between 140fa4180 and 140fa43c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// Sets TLS tag 0x42 around MM allocation of a 0x60-byte NiPSysAirFieldAirFrictionCtlr; returns it or null.
// static
NiPSysAirFieldAirFrictionCtlr* NiPSysAirFieldAirFrictionCtlr::CreateObject() {
    SKD_FN(140fa42b0);
    unsigned idx = g_tls_index;  // src: GUESS (low) (TLS slot index)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[idx];  // src: GUESS (medium) (thread-local storage block)
    TagScope_140fa42b0 tag((unsigned*)&tls->memContext, 0x42);  // src: GUESS (medium) (scoped TLS tag 0x42)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** ctlr = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium) (allocated controller object)
    if (ctlr) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self /* src: GUESS (medium) */)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)ctlr);  // src: GUESS (low)
        *ctlr = NiPSysAirFieldAirFrictionCtlr_vftable;
    } else {
        ctlr = nullptr;
    }
    return (NiPSysAirFieldAirFrictionCtlr*)ctlr;  // src: GUESS (low)
}

// sub_140fa4470  name: NiPSysAirFieldAirFrictionCtlr::SetTargetFloatValue  // src: LE_MAP (?SetTargetFloatValue@NiPSysAirFieldAirFrictionCtlr@@MAEXM@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa4470: clamps float arg to [0.0f, 1.0f] and stores at *(a1 + 0x58) + 0x78
void NiPSysAirFieldAirFrictionCtlr::SetTargetFloatValue_140fa4470(float friction /* src: GUESS (medium) */) {
    SKD_FN(140fa4470);
    Struct_140fa4470_p* p = (Struct_140fa4470_p*)this->modifier;
    float v = friction > 0.0f ? friction : 0.0f;
    if (v > 1.0f)
        v = 1.0f;
    p->airFriction = v;
}

// sub_140fa4490  name: NiPSysAirFieldAirFrictionCtlr::Create  // src: GUESS (confidence: medium) (allocates 0x60 bytes via MemoryManager, runs ctor, sets vtable, returns object or null)
// sub_140fa4490: TLS-tagged allocate of 0x60-byte NiPSysAirFieldAirFrictionCtlr, ctor, set vtable; returns object or null.
// static
void** NiPSysAirFieldAirFrictionCtlr::Create() {
    SKD_FN(140fa4490);
    unsigned int tlsIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium)
    // thread-local slot for this allocation's tag
    int* tlsSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140fa4490 tagScope(tlsSlot);  // src: GUESS (low)
    // one-time init of the memory manager when not yet ready
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** obj = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (high)
    void** result = nullptr;  // src: GUESS (high)
    if (obj) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)obj);
        *obj = NiPSysAirFieldAirFrictionCtlr_vftable;
        result = obj;
    }
    return result;
}
