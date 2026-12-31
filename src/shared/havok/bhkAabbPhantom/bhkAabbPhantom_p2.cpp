// bhkAabbPhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkAabbPhantom.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkAabbPhantom.cpp.
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/bhkWorldObject.h"
#include <intrin.h>
#include "types/bhkAabbPhantom.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143337898;
extern "C" int DAT_1433378b0;
extern "C" char DAT_1418272c0[];
struct MemoryManager;
extern "C" char DAT_141827460[];
// 140cde250
// 140cde250
extern "C" char vtbl_1418272c0[];
extern "C" char vtbl_141827460[];

// sub_1410832e0  name: bhkAabbPhantom::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes, runs base then derived ctor, sets vtables, returns object or null)
// sub_1410832e0: allocate and construct a bhkAabbPhantom (0x30 bytes) under a TLS tag scope; returns it or null.
// static
bhkAabbPhantom* bhkAabbPhantom::Create_1410832e0() {
    SKD_FN(1410832e0);
    unsigned* slot = &tls_memContext;  // src: GUESS (medium) per-thread tag slot
    AutoMemContext tag(MC_HAVOK_PHANTOM);  // src: GUESS (medium) RAII restore of tag slot
    bhkAabbPhantom* phantom = (bhkAabbPhantom*)MemoryManager::Instance().Allocate(0x30ull, 0u, false);  // src: GUESS (medium) allocation is a bhkAabbPhantom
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
    AutoMemContext tag(MC_HAVOK_PHANTOM);
    bhkAabbPhantom* phantom = (bhkAabbPhantom*)MemoryManager::Instance().Allocate(0x30, 0, 0);  // src: GUESS (medium)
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
