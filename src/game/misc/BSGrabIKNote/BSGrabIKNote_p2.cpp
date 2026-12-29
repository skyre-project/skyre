// BSGrabIKNote: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGrabIKNote.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGrabIKNote.cpp.
#include "types/NiCloningProcess.h"
#include "types/BSAnimNote.h"
#include "types/BSGrabIKNote.h"
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSAnimNote_CopyMembers(void* self, BSAnimNote* pDest, long long arCloneData);  // 140f8a7b0
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a5c690[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiObject* NiObject_ctor(NiObject* self);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f8b2d0  name: BSGrabIKNote::CopyMembers  // src: FO4_PDB (BSGrabIKNote::CopyMembers, callerprop (fixpoint) sim 1.00)
unsigned int BSGrabIKNote::CopyMembers(BSGrabIKNote* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140f8b2d0);
    BSAnimNote_CopyMembers(this, pDest, (long long)arCloneData);
    BSGrabIKNote* srcWords = this;  // word view: unk1C is copied as raw bits (this: GUESS (low))
    BSGrabIKNote* dstWords = pDest;  // this: GUESS (low)
    dstWords->arm = srcWords->arm;
    dstWords->gain = srcWords->gain;
    unsigned int copied = srcWords->state;  // this/dst unk20 value is also returned (this: GUESS (low))
    dstWords->state = copied;
    return copied;  // this: GUESS (low)
}

// sub_140f8b560  name: BSGrabIKNote::Create  // src: GUESS (confidence: medium) (factory allocs 0x28-byte note, sets type/vtable)
// BSGrabIKNote factory: sets TLS tag 0x3F, allocates 0x28-byte note from MM singleton, initializes it, restores tag.
// static
BSGrabIKNote* BSGrabIKNote::Create() {
    SKD_FN(140f8b560);
    TagScope tag(0x3F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSGrabIKNote* note = (BSGrabIKNote*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
    if (note) {
        NiObject_ctor(note);
        // 8-byte stores spanning type + time, and unk18 + unk1C, kept as raw pointer-sized writes
        ((void**)note)[2] = (void*)1;
        (*(void**)note) = BSGrabIKNote_vftable;
        ((void**)note)[3] = 0;
        note->state = 0;
    } else {
        note = 0;
    }
    return note;
}
