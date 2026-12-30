// bhkAabbPhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAabbPhantom.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkAabbPhantom.cpp.
#include "types/MemoryManager.h"
#include "types/bhkWorldObject.h"
#include <intrin.h>
#include "types/bhkAabbPhantom.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_143337898;
extern "C" int DAT_1433378b0;
extern "C" char DAT_1418272c0[];
struct MemoryManager;
extern "C" char DAT_141827460[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// 140cde250
namespace {
struct TagScope_141083a30 {
    unsigned old;
    __forceinline TagScope_141083a30(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_141083a30() { core1_tlsAllocTag = old; }
};
}
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827460[];

// sub_1410832e0  name: bhkAabbPhantom::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes, runs base then derived ctor, sets vtables, returns object or null)
// sub_1410832e0: allocate and construct a bhkAabbPhantom (0x30 bytes) under a TLS tag scope; returns it or null.
// static
bhkAabbPhantom* bhkAabbPhantom::Create_1410832e0() {
    SKD_FN(1410832e0);
    unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread tag slot
    TagScope tag(slot, 0x34);  // src: GUESS (medium) RAII restore of tag slot
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkAabbPhantom* phantom = (bhkAabbPhantom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ull, 0u, false);  // src: GUESS (medium) allocation is a bhkAabbPhantom
    if (phantom) {
        phantom->Construct();
        (*(void**)phantom) = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        (*(void**)phantom) = bhkAabbPhantom_vftable;
        ++bhkAabbPhantom_iCount;
        ((char*)phantom)[0x28] = 0;  // byte store to the first byte of unk28
        return phantom;
    }
    return nullptr;
}

// sub_141083a30  name: bhkAabbPhantom::Create  // src: GUESS (confidence: high) (0x30 alloc, bhkPhantom and bhkAabbPhantom vtbl chain)
// sub_141083a30 -- allocating create for bhkAabbPhantom (0x30 bytes, alloc tag 0x34): MemoryManager allocate(0x30),
// then the inlined ctor chain: bhkWorldObject-level base ctor sub_141047aa0, bhkPhantom vptr (vtbl_1418272c0,
// counter DAT_143337898++), bhkAabbPhantom vptr (vtbl_141827460, counter DAT_1433378b0++), byte +0x28 = 0.
// static
bhkAabbPhantom* bhkAabbPhantom::Create_141083a30() {
    SKD_FN(141083a30);
    TagScope_141083a30 tag(0x34);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkAabbPhantom* phantom = (bhkAabbPhantom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    if (phantom) {
        phantom->Construct();  // src: GUESS (low)
        *(void* volatile*)phantom = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        *(void* volatile*)phantom = vtbl_141827460;
        ++bhkAabbPhantom_iCount;
        phantom->phantomFlags = 0;  // flag byte cleared on create
        return phantom;  // src: GUESS (low)
    }
    return nullptr;
}
