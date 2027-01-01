// name: StaticInit_AtExit_TESObjectACTI_ClearAndFreeEntryArray_14207aef8  // src: GUESS (confidence: high) (only registers sub_1417466c0 for exit, which calls ClearAndFreeEntryArray; the global at 14207aef8; used by TESModelTextureSwap::UnpackTextureSwapChunkData sub_1401ecdc0)
#include "static_object.h"

extern "C" void sub_1417466c0();

extern "C" void sub_140017630() {
    crt_atexit(sub_1417466c0);
}
