// NiVertWeightsExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiVertWeightsExtraData.h
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/NiVertWeightsExtraData.h"
#include "types/NiObject.h"
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiExtraData_CopyMembers(NiExtraData* self, NiExtraData* dst, NiCloningProcess* ctx);  // 140ef9840
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a4bcb8[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331d9c0[];
extern "C" unsigned int DAT_14369a278;
extern "C" char vtbl_141a4bcb8[];
// 140cde250
namespace {
struct TagScope_140f092e0 {
    int* slot;  // src: GUESS (medium)
    int saved;  // src: GUESS (medium)
    ~TagScope_140f092e0() { *slot = saved; }
};
}
namespace {
struct TagScope_140f09390 {
    int* p;  // src: GUESS (low) saved tag slot pointer
    int old;  // src: GUESS (low) previous tag value
    TagScope_140f09390(int* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 0x3E; }
    ~TagScope_140f09390() { *p = old; }
};
}

// sub_140f091a0  name: NiVertWeightsExtraData::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_140f091a0: TLS-tagged alloc of NiVertWeightsExtraData (0x18 bytes), vtable init, then sub_140ef9840(a1, obj, a2). (src: GUESS (low))
NiObject* NiVertWeightsExtraData::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f091a0);
    TagScope tag(&core1_tlsAllocTag, 0x3E);  // this: GUESS (low) (RAII restore of TLS alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiVertWeightsExtraData* mem = (NiVertWeightsExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // this: GUESS (medium)
    NiVertWeightsExtraData* obj = mem;  // this: GUESS (medium)
    if (mem) {
        mem->Construct_140ef9a70();
        (*(void**)(obj)) = NiVertWeightsExtraData_vftable;  // vtable init
    } else {
        obj = nullptr;
    }
    NiExtraData_CopyMembers(this, obj, (NiCloningProcess*)cloning);
    return obj;  // this: GUESS (low)
}

// sub_140f092c0  name: NiVertWeightsExtraData::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
bool NiVertWeightsExtraData::IsEqual(NiObject* object /* src: GUESS (medium) */) {
    SKD_FN(140f092c0);
    return this->NiExtraData::IsEqual(object) != 0;
}

// sub_140f09440  name: NiVertWeightsExtraData::`scalar deleting destructor'  // src: LE_MAP (??_GNiVertWeightsExtraData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiVertWeightsExtraData; was: NiVertWeightsExtraData::~NiVertWeightsExtraData (src: FNV_XBOX_PDB))
NiVertWeightsExtraData* NiVertWeightsExtraData::DeletingDtor(unsigned int flags) {
    SKD_FN(140f09440);
    *((void**)this) = NiVertWeightsExtraData_vftable;
    this->Destruct_140ef9b00();
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_1400e54c0  name: NiVertWeightsExtraData::InitializeRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiVertWeightsExtraData" with parent via NiRTTI::NiRTTI)
// sub_1400e54c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d9c0 = { "NiVertWeightsExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
// static
void* NiVertWeightsExtraData::InitializeRTTI() {
    SKD_FN(1400e54c0);
    return NiRTTI_ctor(NiVertWeightsExtraData_ms_RTTI, "NiVertWeightsExtraData", NiExtraData_ms_RTTI);
}

// sub_140f092e0  name: NiVertWeightsExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x18 via MemoryManager, runs ctor, sets vtable, returns instance)
// sub_140f092e0: NiVertWeightsExtraData factory; saves/sets TLS tag 0x3e at +0x768, allocates 0x18 via MM, runs ctor and sets vftable.
// static
NiVertWeightsExtraData* NiVertWeightsExtraData::Create() {
    SKD_FN(140f092e0);
    u64 tlsIndex = g_tls_index;  // src: GUESS (low) [retyped tlsIndex -> u64: GUESS (confidence: low), read off the code]
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (low)
    TagScope_140f092e0 tagGuard;  // src: GUESS (medium)
    tagGuard.slot = (int*)&tlsBase->allocTag;
    tagGuard.saved = *tagGuard.slot;
    *tagGuard.slot = 0x3e;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiExtraData* instance = (NiExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
    if (instance) {
        instance->Construct_140ef9a70();  // src: GUESS (low)
        *(void**)instance = vtbl_141a4bcb8;
        return (NiVertWeightsExtraData*)instance;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f09390  name: NiVertWeightsExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x18 bytes via MemoryManager, sets vtable to DAT_141a4bcb8, returns object or null)
// Allocates a NiVertWeightsExtraData (0x18 bytes) under a TLS tag scope; returns it or null.
// static
NiVertWeightsExtraData* NiVertWeightsExtraData::Create_140f09390() {
    SKD_FN(140f09390);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread storage block
    int* tagSlot = (int*)&tls->allocTag;  // src: GUESS (medium) TLS slot holding the current tag
    TagScope_140f09390 tagScope(tagSlot);  // src: GUESS (medium) RAII restore of the tag on exit
    if ((*(unsigned int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&(*(unsigned int*)&MemoryManager_Instance_uiinitFence));
    NiExtraData* extra = (NiExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) NiVertWeightsExtraData allocation
    if (extra) {
        extra->Construct_140ef9a70();  // src: GUESS (low)
        *(void**)extra = NiVertWeightsExtraData_vftable;  // vtable pointer for the new object
    } else {
        extra = nullptr;
    }
    return (NiVertWeightsExtraData*)extra;  // src: GUESS (low)
}
