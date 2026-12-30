// NiPSysEmitterPlanarAngleVarCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysEmitterPlanarAngleVarCtlr.h
#include "types/NiObjectNET.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysEmitterPlanarAngleVarCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierFloatCtlr.h"
#include "types/NiPSysModifierCtlr.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_140faf220_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faf220_chain {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faf220_chain) == 0x10, "Struct_140faf220_chain layout");
}

namespace {
// Struct_140faf220_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faf220_item {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faf220_item) == 0x18, "Struct_140faf220_item layout");
}

namespace {
struct Struct_140faf220_cur;
}

namespace {
// Struct_140faf220_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faf220_ctx {
    unsigned char _pad_0[0x168];
    Struct_140faf220_cur* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faf220_ctx) == 0x170, "Struct_140faf220_ctx layout");
}

namespace {
// Struct_140faf220_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140faf220_cur {
    Struct_140faf220_cur* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140faf220_cur) == 0x18, "Struct_140faf220_cur layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a63cd0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysModifierFloatCtlr_CopyMembers();  // 140fc0920
extern "C" void** NiPSysModifierFloatCtlr_ctor(void** self);  // 140fc0d30
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_14331f1a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
struct NiPSysModifierFloatCtlr;
namespace {
struct TagScope_140faf110 {
    unsigned* slot;
    unsigned old;
    TagScope_140faf110(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope_140faf110() { *slot = old; }
};
}

// sub_140faefe0  name: NiPSysEmitterPlanarAngleVarCtlr::CreateClone  // src: FO4_PDB (NiPSysEmitterPlanarAngleVarCtlr::CreateClone, vttail_end sim 0.67)
// sub_140faefe0: TLS-tagged (0x768) guard; once-init MM alloc 0x60 bytes, ctor sub_140fc0d30, set vtable NiPSysEmitterPlanarAngleVarCtlr, then call sub_140fc0920(a1, obj, a2). (src: GUESS (low))
void** NiPSysEmitterPlanarAngleVarCtlr::CreateClone(NiCloningProcess* extra /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faefe0);
    int* tlsSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsSlot);  // src: GUESS (high) scoped TLS tag restore
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium) newly allocated object
    if (obj) {
        ::NiPSysModifierFloatCtlr_ctor(obj);  // src: GUESS (low)
        *obj = NiPSysEmitterPlanarAngleVarCtlr_vftable;
    } else {
        obj = nullptr;
    }
    ((void (*)(char*, void**, void*))NiPSysModifierFloatCtlr_CopyMembers)((char*)this, obj, extra);
    return obj;  // src: GUESS (low)
}

// sub_140faf1c0  name: NiPSysEmitterPlanarAngleVarCtlr::NiPSysEmitterPlanarAngleVarCtlr  // src: FO4_PDB (order: between 140faefe0 and 140faf220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf1c0: NiPSysEmitterPlanarAngleVarCtlr constructor (base ctor, set vptr, return this)
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::Construct_140faf1c0(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140faf1c0);
    this->ctor(name);
    (*(void**)this) = NiPSysEmitterPlanarAngleVarCtlr_vftable;  // vptr at offset 0
    return this;
}

// sub_140faf1f0  name: NiPSysEmitterPlanarAngleVarCtlr::NiPSysEmitterPlanarAngleVarCtlr  // src: FO4_PDB (order: between 140faefe0 and 140faf220; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_140faf1f0: NiPSysEmitterPlanarAngleVarCtlr constructor (calls base ctor, sets vtable, returns this)
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::Construct_140faf1f0() {
    SKD_FN(140faf1f0);
    this->Construct();
    *((void**)this) = NiPSysEmitterPlanarAngleVarCtlr_vftable;
    return this;
}

// sub_140faf220  name: NiPSysEmitterPlanarAngleVarCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysEmitterPlanarAngleVarCtlr, by order between named slots)
// Walks a list at ctx+0x168 for an entry whose [+0x10] matches self->unk50, then walks a sentinel-terminated chain from a vtable result.
bool NiPSysEmitterPlanarAngleVarCtlr::InterpTargetIsCorrectType(NiObjectNET* ctx__p /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140faf220);
    Struct_140faf220_ctx* ctx = (Struct_140faf220_ctx*)ctx__p;
    Struct_140faf220_cur* cur;  // src: GUESS (medium)
    Struct_140faf220_item* item;  // src: GUESS (medium)
    Struct_140faf220_chain* chain;  // src: GUESS (medium)
    if (!((NiPSysModifierCtlr*)this)->InterpTargetIsCorrectType((char*)ctx))
        goto L6;
    cur = ctx->modifierListHead;
    if (!cur)
        goto L6;
    for (;;) {
        item = (Struct_140faf220_item*)cur->modifier;
        cur = cur->next;
        if (item) {
            if (item->name == (char*)(*(void**)&this->modifierName))
                break;
        }
        if (!cur)
            goto L6;
    }
    chain = (Struct_140faf220_chain*)(*(char* (**)(char*))(*(char**)item + 0x10))((char*)item);
    if (chain) {
        while ((char*)chain != NiPSysEmitter_ms_RTTI) {
            chain = (Struct_140faf220_chain*)chain->next;
            if (!chain)
                return 0;
        }
        return 1;
    }
L6:
    return 0;
}

// sub_140faf390  name: NiPSysEmitterPlanarAngleVarCtlr::~NiPSysEmitterPlanarAngleVarCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysEmitterPlanarAngleVarCtlr, by order between named slots)
// sub_140faf390: run sub_140fa0ab0(this); if (flag & 1) sub_1415a743c(this, 0x60); return this.
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140faf390);
    ((NiPSysModifierCtlr*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140faf110  name: NiPSysEmitterPlanarAngleVarCtlr::CreateObject  // src: FO4_PDB (order: between 140faefe0 and 140faf220; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140faf110: save TLS tag word (+0x768), allocate 0x60-byte NiPSysEmitterPlanarAngleVarCtlr, run ctor, set vtable, restore tag.
// static
NiPSysEmitterPlanarAngleVarCtlr* NiPSysEmitterPlanarAngleVarCtlr::CreateObject() {
    SKD_FN(140faf110);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) index used to fetch this thread's TLS block
    ModuleTlsBlock* threadLocals = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block from TEB TLS array
    unsigned* tagWord = &threadLocals->memContext;  // src: GUESS (medium) tag word at +0x768
    TagScope_140faf110 tagGuard(tagWord, 0x42);  // src: GUESS (medium) restores the old tag on scope exit
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** emitter = (void**)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) raw 0x60-byte allocation
    if (emitter) {
        ((NiPSysModifierFloatCtlr * (*)(NiPSysModifierFloatCtlr * self)) NiPSysModifierFloatCtlr_ctor)((NiPSysModifierFloatCtlr*)emitter);  // src: GUESS (low)
        *emitter = NiPSysEmitterPlanarAngleVarCtlr_vftable;
    } else {
        emitter = nullptr;
    }
    return (NiPSysEmitterPlanarAngleVarCtlr*)emitter;  // src: GUESS (low)
}
