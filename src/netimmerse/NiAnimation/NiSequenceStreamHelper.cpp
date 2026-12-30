// NiSequenceStreamHelper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSequenceStreamHelper.h
#include "types/NiSequenceStreamHelper.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiObjectNET.h"
#include <intrin.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
// sub_140f88310: calls sub_140eeabc0(self); if (flags & 1) sub_1415a743c(self, 0x30); returns self.
struct Node;
extern "C" void* NiObjectNET_dtor_eabc0(void* self);  // 140eeabc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140f881b0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f881b0_mem;
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
struct NiObjectNET;
extern "C" char DAT_141a5b918[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObjectNET* NiObjectNET_ctor(NiObjectNET* self);
// 140eeb940
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3f; }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct TagScope_140f88260 {
    int* slot;
    int old;
    TagScope_140f88260(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f88260() { *slot = old; }
};
}

// sub_140f88310  name: NiSequenceStreamHelper::`scalar deleting destructor'  // src: LE_MAP (??_GNiSequenceStreamHelper@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiSequenceStreamHelper::~NiSequenceStreamHelper (src: FNV_XBOX_PDB))
// sub_140f88310: calls sub_140eeabc0(self); if (flags & 1) sub_1415a743c(self, 0x30); returns self.
NiSequenceStreamHelper* NiSequenceStreamHelper::DeletingDtor(unsigned int flags) {
    SKD_FN(140f88310);
    Node* self = (Node*)this;
    NiObjectNET_dtor_eabc0(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30u);
    return (NiSequenceStreamHelper*)self;
}

// sub_140f881b0  name: NiSequenceStreamHelper::Create  // src: GUESS (confidence: medium) (allocates 0x30-byte object via MemoryManager, runs base ctor, sets vtable, returns it)
// sub_140f881b0: set TLS tag 0x3f, allocate 0x30-byte NiSequenceStreamHelper, construct it, restore tag.
// static
NiSequenceStreamHelper* NiSequenceStreamHelper::Create() {
    SKD_FN(140f881b0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread-local block
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local storage array
    TagScope tagGuard((int*)&tlsBlocks[tlsIndex]->memContext);  // src: GUESS (medium) RAII restore of TLS tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** helper;  // src: GUESS (medium) returned sequence helper object
    Opaque_140f881b0_mem* mem = (Opaque_140f881b0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) raw allocation for helper
    if (mem) {
        helper = (void**)mem;
        NiObjectNET_ctor((NiObjectNET*)helper);  // src: GUESS (low)
        *helper = NiSequenceStreamHelper_vftable;
    } else {
        helper = nullptr;
    }
    return (NiSequenceStreamHelper*)helper;  // src: GUESS (low)
}

// sub_140f88260  name: NiSequenceStreamHelper::Create  // src: GUESS (confidence: medium) (0x30-byte allocation with ctor and vtable)
// sub_140f88260: TLS-tagged allocation of a 0x30-byte NiSequenceStreamHelper (ctor + vtable), returns null on failure.
// static
NiSequenceStreamHelper* NiSequenceStreamHelper::Create_140f88260() {
    SKD_FN(140f88260);
    unsigned int tlsIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium) (TLS slot index global)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (per-thread TLS block)
    // Tag the thread-local allocator state while allocating, restore on exit.
    TagScope_140f88260 tag((int*)&tlsBase->memContext, 0x3F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** helper = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (high) (0x30-byte object)
    if (helper) {
        NiObjectNET_ctor((NiObjectNET*)helper);  // base NiObjectNET constructor runs before the vtable is installed
        *helper = NiSequenceStreamHelper_vftable;  // install the helper's vtable at offset 0
        return (NiSequenceStreamHelper*)helper;  // src: GUESS (low)
    }
    return nullptr;
}
