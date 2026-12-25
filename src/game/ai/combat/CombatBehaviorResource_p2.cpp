// CombatBehaviorResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorResource.h
#include "types/CombatBehaviorResource.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BucketMap_Erase(void* a, CombatBehaviorResource* b);  // 14086e4b0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_1419570e8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;

// sub_140871700  name: CombatBehaviorResource::~CombatBehaviorResource  // src: EXE (RTTI CombatBehaviorResource; destructor stores vtbl_1419570e8)
void** CombatBehaviorResource::Destruct() {
    SKD_FN(140871700);
    // reset vtable to the base resource vtable before teardown
    *(void**)this = CombatBehaviorResource_vftable;
    BucketMap_Erase(this->controller, this);
    // first holder: release, then clear its count field at +0x50
    if (this->threadArray.data) {
        BSTArrayHeapAllocator_Deallocate(&this->threadArray);
        this->threadArray.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->threadArray.size);
    BSTArrayHeapAllocator_dtor(&this->threadArray);
    // second holder: same release pattern, count at +0x38
    if (this->interruptedThreadStack.data) {
        BSTArrayHeapAllocator_Deallocate(&this->interruptedThreadStack);
        this->interruptedThreadStack.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->interruptedThreadStack.size);
    BSTArrayHeapAllocator_dtor(&this->interruptedThreadStack);
    BSFixedString_Release(&this->resourceID);
    // restore vtable to the NiRefObject base and drop the global refcount
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}
