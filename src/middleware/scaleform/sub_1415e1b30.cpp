// name: CallSlot0x26OfGlobal_14369ae18  // src: GUESS (confidence: low) (passes its arguments and two fixed ones on to slot 0x26 of the global object 14369ae18)
// Thunk: forwards (a1,a2,a4,a5) to vtable slot +0x130 of the global singleton with fixed xmm/zero args.
#include "global_names.h"  // global names
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420cce50[];

extern "C" long long sub_1415e1b30(void* handle /* src: GUESS (low) */, unsigned kind /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, int a4, long long userData /* src: GUESS (low) */) {
    void* obj = g_pGRenderer;
    return (*(long long (**)(void*, void*, unsigned, void*, int, long long, void*, void*))(*(char**)obj + 0x130))(
        obj, handle, kind, nullptr, a4, userData, g_MapMenu_GetVisibleRect_vector, nullptr);
}
