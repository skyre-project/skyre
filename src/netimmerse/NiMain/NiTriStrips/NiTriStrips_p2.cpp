// NiTriStrips: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriStrips.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTriStrips.cpp.
#include "types/MemoryManager.h"
#include "types/NiTriBasedGeom.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiTriStrips.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_141a4f418[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140f19d90  name: NiTriStrips::Create  // src: GUESS (confidence: high) (TLS alloc tag 0x3D, 0x138-byte alloc, vtable store)
// NiTriStrips factory: TLS-tagged MM allocate (0x138) + sub-init + vtable set; returns object or null.
// static
NiTriStrips* NiTriStrips::Create_140f19d90() {
    SKD_FN(140f19d90);
    TagScope tag(0x3D);  // src: GUESS (medium) (RAII restore of alloc tag)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTriStrips* obj = (NiTriStrips*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138ULL, 0, false);  // src: GUESS (high)
    NiTriStrips* created;  // src: GUESS (medium) (returned object or null)
    if (obj) {
        obj->Construct_140f1f450();
        (*(void**)obj) = NiTriStrips_vftable;  // set vtable at offset 0
        created = obj;
    } else {
        created = nullptr;
    }
    return created;  // src: GUESS (low)
}
