// name: hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier  // src: LE_MAP (??1hkpRemoveTerminalsMoppModifier@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpMoppModifier,hkpRemoveTerminalsMoppModifier)
// sub_140b40e10: hkpRemoveTerminalsMoppModifier teardown; frees buffer at +0x18 via allocator vfunc +0x20, resets vptrs.
#include "types/hkpRemoveTerminalsMoppModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b40e10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b40e10_p {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b40e10_p) == 0x18, "Struct_140b40e10_p layout");
}
extern "C" char DAT_1419e9c58[];
extern "C" char DAT_1419e9c78[];
extern "C" char DAT_1419e9c38[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b40e10(hkpRemoveTerminalsMoppModifier* p) {
    *(void**)p = hkpRemoveTerminalsMoppModifier_vftable;
    ((Struct_140b40e10_p*)p)->unk10 = hkpRemoveTerminalsMoppModifier_vftable_10;
    int capFlags = p->removeInfo.capacityAndFlags;
    p->removeInfo.size = 0;
    if (capFlags >= 0) {
        unsigned n = ((unsigned)capFlags & 0x3fffffffu) << 2;
        (*(void (**)(void*, void*, unsigned))(((char*)hkContainerHeapAllocator_s_alloc) + 0x20))(
            &hkContainerHeapAllocator_s_alloc, p->removeInfo.data, n);
    }
    p->removeInfo.data = 0;
    p->removeInfo.capacityAndFlags = 0x80000000;
    ((Struct_140b40e10_p*)p)->unk10 = hkpMoppModifier_vftable;
    *(void**)p = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
