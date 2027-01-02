// name: hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier  // src: LE_MAP (??1hkpRemoveTerminalsMoppModifier@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpMoppModifier,hkpRemoveTerminalsMoppModifier)
// sub_140b40e10: hkpRemoveTerminalsMoppModifier teardown; frees buffer at +0x18 via allocator vfunc +0x20, resets vptrs.
#include "types/hkpRemoveTerminalsMoppModifier.h"
#include "types/hkpMoppModifier.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419e9c58[];
extern "C" char DAT_1419e9c78[];
extern "C" char DAT_1419e9c38[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b40e10(hkpRemoveTerminalsMoppModifier* p) {
    *(void**)p = hkpRemoveTerminalsMoppModifier_vftable;
    (*(void **)&static_cast<hkpMoppModifier&>(*(p))) = hkpRemoveTerminalsMoppModifier_vftable_10;
    int capFlags = p->removeInfo.capacityAndFlags;
    p->removeInfo.size = 0;
    if (capFlags >= 0) {
        unsigned n = ((unsigned)capFlags & 0x3fffffffu) << 2;
        (*(void (**)(void*, void*, unsigned))(((char*)hkContainerHeapAllocator_s_alloc) + 0x20))(
            &hkContainerHeapAllocator_s_alloc, p->removeInfo.data, n);
    }
    p->removeInfo.data = 0;
    p->removeInfo.capacityAndFlags = 0x80000000;
    (*(void **)&static_cast<hkpMoppModifier&>(*(p))) = hkpMoppModifier_vftable;
    *(void**)p = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
