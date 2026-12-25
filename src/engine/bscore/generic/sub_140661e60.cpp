// name: `anonymous namespace'::MainCullingCamera::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTreeManager::IQueryCullingCamera; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140661e60: Scalar deleting destructor for MainCullingCamera that resets a global, restores the vtable, and optionally frees the object.
#include "types/_A0xd351a927__MainCullingCamera.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419141d8[];
extern "C" void* DAT_1432309c0;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Sets the vtable-like first slot, then frees the 0x10-byte object when bit 0 of flags is set.
extern "C" _A0xd351a927__MainCullingCamera* sub_140661e60(_A0xd351a927__MainCullingCamera* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    g_pMainCullingCamera = 0;
    *((void**)self) = BSTreeManager_IQueryCullingCamera_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
