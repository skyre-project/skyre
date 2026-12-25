// name: CallSlot0x26OfGlobal_14369ae18  // src: GUESS (confidence: low) (passes its arguments and two fixed ones on to slot 0x26 of the global object 14369ae18)
// Thunk: forwards (a1,a2,a4,a5) to vtable slot +0x130 of the global singleton with fixed xmm/zero args.
#include "global_names.h"  // global names
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420cce50[];

extern "C" long long sub_1415e1b30(void* a1, unsigned a2, void* unusedArg /* src: GUESS (low) */, int a4, long long a5) {
    void* obj = g_pGRenderer;
    return (*(long long (**)(void*, void*, unsigned, void*, int, long long, void*, void*))(*(char**)obj + 0x130))(
        obj, a1, a2, nullptr, a4, a5, g_MapMenu_GetVisibleRect_vector, nullptr);
}
