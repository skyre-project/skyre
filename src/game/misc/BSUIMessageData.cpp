// BSUIMessageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSUIMessageData.h
#include "types/MemoryManager.h"
#include "types/BSUIMessageData.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_141915648[];
extern "C" char DAT_1418eec18[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14066caf0  name: BSUIMessageData::~BSUIMessageData  // src: COMMONLIB (vtable slot 0x0: ~BSUIMessageData() override)
// sub_14066caf0: BSUIMessageData deleting destructor (vtbl store, member frees, optional delete)
BSUIMessageData* BSUIMessageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14066caf0);
    (*(void**)this) = BSUIMessageData_vftable;
    void** str = (void**)this->str;  // src: GUESS (medium)
    if (str) {
        char* heapData = (char*)*str;  // src: GUESS (low)
        if (heapData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(heapData, false);
            *str = 0;
        }
        ((void (*)(void*, unsigned))operator_delete_sized)(str, 0x10);
    }
    // fixedStr is torn down before the vtable is reset to the base class
    BSFixedString_Release(&this->fixedStr);
    (*(void**)this) = IUIMessageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x28);
    return this;
}
