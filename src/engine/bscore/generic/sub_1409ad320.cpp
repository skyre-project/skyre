// name: `anonymous namespace'::FadeThenLoadCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFadeDoneCallback; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/_A0x92f68b4d__FadeThenLoadCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418185d0[];
extern "C" _A0x92f68b4d__FadeThenLoadCallback* sub_1409ad320(_A0x92f68b4d__FadeThenLoadCallback* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(char**)self = IFadeDoneCallback_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
