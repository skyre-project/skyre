// NiPSysModifierActiveCtlr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysModifierActiveCtlr.h
#include "types/NiPSysModifier.h"
#include "types/NiCloningProcess.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiPSysModifierBoolCtlr.h"
#include "types/NiPSysModifierActiveCtlr.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiPSysModifierCtlr.h"
#include <stddef.h>

namespace {
// Struct_140fb5740_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fb5740_owner {
    unsigned char _pad_0[0x168];
    char* modifierListHead;  // 168  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb5740_owner) == 0x170, "Struct_140fb5740_owner layout");
}

namespace {
struct Struct_140fb5740_node;
struct Struct_140fb5740_value;
}

namespace {
// Struct_140fb5740_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb5740_node {
    Struct_140fb5740_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140fb5740_value* modifier;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb5740_node) == 0x18, "Struct_140fb5740_node layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysModifierActiveCtlr;
namespace {
// Struct_140fb5740_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb5740_value {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb5740_value) == 0x18, "Struct_140fb5740_value layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* NiPSysModifierBoolCtlr_CopyMembers(NiPSysModifierActiveCtlr*, NiPSysModifierActiveCtlr*, void*);  // 140fc1640
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a65f80[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// 140cde250
namespace {
struct TagScope_140fb5630 {
    int* slot;
    int old;
    TagScope_140fb5630(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140fb5630() { *slot = old; }
};
}
// 140cde250
namespace {
struct TagScope_140fb57f0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_140fb57f0(unsigned v) {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[(unsigned)(*(int*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope_140fb57f0() { *slot = old; }
};
}

// sub_140fb5500  name: NiPSysModifierActiveCtlr::CreateClone  // src: FO4_PDB (NiPSysModifierActiveCtlr::CreateClone, vttail_end sim 0.67)
// sub_140fb5500: TLS-tagged once-init + pool alloc of 0x60 bytes, vtable set, then sub_140fc1640(a1, obj, a2). (src: GUESS (low))
NiPSysModifierActiveCtlr* NiPSysModifierActiveCtlr::CreateClone(NiCloningProcess* userData /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fb5500);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (medium)
    unsigned* tagSlot = &tlsBase->memContext;  // src: GUESS (medium)
    TagScope tagGuard(tagSlot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysModifierActiveCtlr* obj = (NiPSysModifierActiveCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60ull, 0u, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fc1a50();  // src: GUESS (low)
        (*(void**)(obj)) = NiPSysModifierActiveCtlr_vftable;
    } else {
        obj = nullptr;
    }
    NiPSysModifierBoolCtlr_CopyMembers(this, obj, userData);
    return obj;  // src: GUESS (low)
}

// sub_140fb56e0  name: NiPSysModifierActiveCtlr::NiPSysModifierActiveCtlr  // src: GUESS (confidence: high) (calls base ctor with name, stores NiPSysModifierActiveCtlr vtable into self, returns this)
// sub_140fb56e0: NiPSysModifierActiveCtlr ctor shim - calls base ctor, sets vtable, returns this.
NiPSysModifierActiveCtlr* NiPSysModifierActiveCtlr::Construct_140fb56e0(const char* name /* src: GUESS (low) */) {
    SKD_FN(140fb56e0);
    this->Construct_140fc1a00(name);  // src: GUESS (low)
    (*(void**)this) = NiPSysModifierActiveCtlr_vftable;  // stores the NiPSysModifierActiveCtlr vtable
    return this;  // src: GUESS (low)
}

// sub_140fb5710  name: NiPSysModifierActiveCtlr::NiPSysModifierActiveCtlr  // src: GUESS (confidence: high) (calls base ctor, stores vtable DAT_141a65f80 into self, returns this)
// NiPSysModifierActiveCtlr constructor: base ctor, set vtable, return this.
NiPSysModifierActiveCtlr* NiPSysModifierActiveCtlr::Construct_140fb5710() {
    SKD_FN(140fb5710);
    this->Construct_140fc1a50();
    *(void**)this = NiPSysModifierActiveCtlr_vftable;
    return this;
}

// sub_140fb5740  name: NiPSysModifierActiveCtlr::InterpTargetIsCorrectType  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiPSysModifierActiveCtlr, by order between named slots)
// sub_140fb5740: gate via sub_140fa0d30, then search list at a2+0x168 for node value with +0x10 == a1+0x50
char NiPSysModifierActiveCtlr::InterpTargetIsCorrectType(char* owner /* src: GUESS (low) */) {
    SKD_FN(140fb5740);
    if (!this->NiPSysModifierCtlr::InterpTargetIsCorrectType(owner))
        return 0;
    Struct_140fb5740_node* node = (Struct_140fb5740_node*)((Struct_140fb5740_owner*)owner)->modifierListHead;  // src: GUESS (medium)
    if (!node)
        return 0;
    for (;;) {
        Struct_140fb5740_value* value = node->modifier;  // src: GUESS (medium)
        node = node->next;
        if (value) {
            if ((char*)value->name == (char*)(*(void**)&this->modifierName))
                return 1;
        }
        if (!node)
            return 0;
    }
}

// sub_140fb58a0  name: NiPSysModifierActiveCtlr::~NiPSysModifierActiveCtlr  // src: FNV_XBOX_PDB (vtable slot 0x0 of NiPSysModifierActiveCtlr, by order between named slots)
// sub_140fb58a0: call sub_140fa0ab0(obj); if (flags & 1) sub_1415a743c(obj, 0x60); return obj.
NiPSysModifierActiveCtlr* NiPSysModifierActiveCtlr::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fb58a0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140fb5630  name: NiPSysModifierActiveCtlr::CreateObject  // src: FO4_PDB (order: between 140fb5500 and 140fb56e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 165, here 170)
// sub_140fb5630: TLS-tagged scope around a lazy-MM allocation; on success constructs object with vtable 0x141a65f80.
// static
NiPSysModifierActiveCtlr* NiPSysModifierActiveCtlr::CreateObject() {
    SKD_FN(140fb5630);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
    int* tagSlot = (int*)(*(char**)(tlsArray + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium) per-thread tag field
    TagScope_140fb5630 scope(tagSlot, 0x42);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysModifierBoolCtlr* obj = (NiPSysModifierBoolCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium) allocated object
    if (obj) {
        obj->Construct_140fc1a50();  // src: GUESS (low)
        *(void**)obj = NiPSysModifierActiveCtlr_vftable;
    } else {
        obj = nullptr;
    }
    return (NiPSysModifierActiveCtlr*)obj;  // src: GUESS (low)
}

// sub_140fb57d0  name: NiPSysModifierActiveCtlr::SetTargetBoolValue  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3f of NiPSysModifierBoolCtlr; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
void NiPSysModifierActiveCtlr::SetTargetBoolValue_140fb57d0(char* b) {
    SKD_FN(140fb57d0);
    NiPSysModifierActiveCtlr* a = (NiPSysModifierActiveCtlr*)this;
    NiPSysModifier* baseModifier = (NiPSysModifier*)a->modifier;
    unsigned char currentActive = baseModifier->active;
    if (currentActive == (unsigned char)(unsigned long long)(b)) {
        return;
    }
    char* vtable = *(char**)(baseModifier);
    ((void (*)(char*))((const NiPSysModifier_vtbl*)vtable)->SetActive)((char*)baseModifier);  // class: GUESS (confidence: medium) (read, not recorded)
    return;
}

// sub_140fb57f0  name: NiPSysModifierActiveCtlr::Create  // src: GUESS (confidence: medium) (0x60-byte alloc, vtable store)
// Allocates a 0x60-byte NiPSysModifierActiveCtlr under the TLS tag 0x42 scope; returns it or null.
// static
NiPSysModifierActiveCtlr* NiPSysModifierActiveCtlr::Create() {
    SKD_FN(140fb57f0);
    TagScope_140fb57f0 tagScope(0x42);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysModifierActiveCtlr* mem = (NiPSysModifierActiveCtlr*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    NiPSysModifierActiveCtlr* obj = mem;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fc1a50();
        *(char**)obj = NiPSysModifierActiveCtlr_vftable;  // install vtable
    } else {
        obj = nullptr;
    }
    return obj;
}
