// name: `anonymous namespace'::BSScaleformAllocatorPaged::~BSScaleformAllocatorPaged  // src: FO4_PDB (`anonymous namespace'::BSScaleformAllocatorPaged::~BSScaleformAllocatorPaged, exact hash of the masked bytes, unique on both sides)
#include "polymorphic_object.h"
#include "types/_A0x3b91968a__BSScaleformAllocatorPaged.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a9ab40[];
extern "C" char DAT_141a9a950[];
extern "C" char DAT_141a9a8b0[];
extern "C" void* DAT_14333bca8;
// sub_1411721f0: GSysAllocBase-style teardown (vptr install, release owned object at +0x18, clear global)
extern "C" void* sub_1411721f0(_A0x3b91968a__BSScaleformAllocatorPaged* self) {
    _A0x3b91968a__BSScaleformAllocatorPaged* base = self;  // src: GUESS (high) alias of self, same pointer
    *(void**)base = BSScaleformAllocatorPaged_vftable;
    void* owned = base->allocator;  // src: GUESS (medium) object held at +0x18
    if (owned) {
        ((PolymorphicObject*)owned)->DeletingDtor(1);  // virtual slot 0, flag 1 = free
        base->allocator = 0;
    }
    base->mapper = GSysMemoryMap_vftable;
    g_pBSScaleformAllocatorPaged = 0;
    *(void**)base = GSysAllocBase_vftable;
    return GSysAllocBase_vftable;
}
