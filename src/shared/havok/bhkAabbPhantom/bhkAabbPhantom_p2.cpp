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
#include "new_object.h"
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

MADE_BY(bhkWorldObject, 0x30, 141047aa0);
namespace made {
namespace {
struct bhkAabbPhantom : bhkWorldObject {
    __forceinline bhkAabbPhantom() {
        ::bhkAabbPhantom* phantom = (::bhkAabbPhantom*)this;
        (*(void**)phantom) = bhkPhantom_vftable;
        ++bhkPhantom_iCount;
        (*(void**)phantom) = bhkAabbPhantom_vftable;
        ++bhkAabbPhantom_iCount;
        ((char*)phantom)[0x28] = 0;  // byte store to the first byte of unk28
    }
};
}
}  // namespace made

// sub_1410832e0  name: bhkAabbPhantom::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes, runs base then derived ctor, sets vtables, returns object or null)
// sub_1410832e0: allocate and construct a bhkAabbPhantom (0x30 bytes) under a TLS tag scope; returns it or null.
// static
bhkAabbPhantom* bhkAabbPhantom::Create_1410832e0() {
    SKD_FN(1410832e0);
    AutoMemContext context(MC_HAVOK_PHANTOM);
    return (bhkAabbPhantom*)new made::bhkAabbPhantom;
}

namespace made {
namespace {
struct bhkAabbPhantom_3 : bhkWorldObject {
    __forceinline bhkAabbPhantom_3() {
        ::bhkAabbPhantom* phantom = (::bhkAabbPhantom*)this;  // src: GUESS (low)
        *(void* volatile*)phantom = vtbl_1418272c0;
        ++bhkPhantom_iCount;
        *(void* volatile*)phantom = vtbl_141827460;
        ++bhkAabbPhantom_iCount;
        phantom->phantomFlags = 0;  // flag byte cleared on create
    }
};
}
}  // namespace made

// sub_141083a30  name: bhkAabbPhantom::Create  // src: GUESS (confidence: high) (0x30 alloc, bhkPhantom and bhkAabbPhantom vtbl chain)
// sub_141083a30 -- allocating create for bhkAabbPhantom (0x30 bytes, alloc tag 0x34): MemoryManager allocate(0x30),
// then the inlined ctor chain: bhkWorldObject-level base ctor sub_141047aa0, bhkPhantom vptr (vtbl_1418272c0,
// counter DAT_143337898++), bhkAabbPhantom vptr (vtbl_141827460, counter DAT_1433378b0++), byte +0x28 = 0.
// static
bhkAabbPhantom* bhkAabbPhantom::Create_141083a30() {
    SKD_FN(141083a30);
    AutoMemContext context(MC_HAVOK_PHANTOM);
    bhkAabbPhantom* phantom = (bhkAabbPhantom*)new made::bhkAabbPhantom_3;  // src: GUESS (low)
    return phantom;
}
