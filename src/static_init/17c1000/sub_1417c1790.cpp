// name: InitLooseFileLocationGlobal  // src: GUESS (confidence: medium) (static initializer; swaps vtables on DAT_1420d6b98, calls a ctor, then conditionally registers a dto)
// sub_1417c1790: set Location vtable on global, run LooseFileLocation ctor, then conditional indirect dtor via [DAT_1417ff5c8].
#include "global_names.h"  // global names
extern "C" void BSResource_Location_DoUnmount();  // 14020bd10
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char vtbl_1417ff6e0[];
extern "C" char vtbl_1417ff5b8[];
extern "C" char DAT_1417ff5c8[];
extern "C" char DAT_1420d6ba8[];
extern "C" char DAT_1420d6ba0;
extern "C" void* DAT_1420d6b98;

extern "C" void sub_1417c1790(void) noexcept {
    try {
        g_BSResource_LooseFileLocation = (void*)vtbl_1417ff6e0;
        ((void (*)(void*))BSFixedString_Release)((void*)BSShaderCache_WriteEntryKeys_static_BSFixedString);
        g_BSResource_LooseFileLocation = (void*)vtbl_1417ff5b8;
        if (DAT_1420d6ba0)
            (*(void (**)(void*))BSResource_Location_vftable_slot2)((void*)&g_BSResource_LooseFileLocation);
    } catch (...) {
        throw;
    }
}
