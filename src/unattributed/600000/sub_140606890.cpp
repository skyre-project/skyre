// name: DownloadAll::OnDownloadListReady  // src: GUESS (confidence: medium) (Result callback: closes the waiting box, finishes on error or zero items, otherwise starts download all)
// sub_140606890: clear cached global; if (a1 || !a2) call sub_140607700(1,1); else build no-alloc functor, call sub_140605880, then sub_140607700(0,0) on success. (src: GUESS (low))
#include "types/MessageBoxData.h"
#include "types/Struct_140352f10.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_141905180[];
extern "C" void* DAT_1432207b0;
extern "C" void* DAT_143220818;
extern "C" Struct_140352f10* MessageBoxMenu_ShowMessage_06750(long long a1, long long a2, int a3);  // 140606750
extern "C" void MessageBoxMenu_CloseMessage(MessageBoxData*);  // 140963370
extern "C" int sub_140605880(void*, void*, void*);
extern "C" Struct_140352f10* CreationsMenu_OnDownloadsFinished(int, bool);  // 140607700

namespace {
// std::function-style holders (0x40 bytes, the implementation pointer at +0x38). Retail (rsp+0x20 / rsp+0x60):
// functor vt +0x0, fn +0x8, self [rsp+0x58] = +0x38; the out object's +0x38 [rsp+0x98] = 0. One 0x88-byte struct
// with pad0[0x30] had put self at +0x40 (the callee read an uninitialised +0x38) and the zero outside outBuf.
struct FuncNoAlloc {
    void* vt;                           // +0x00
    void* fn;                           // +0x08
    char pad0[0x28];
    void* self;  // +0x38
};
static_assert(sizeof(FuncNoAlloc) == 0x40 && __builtin_offsetof(FuncNoAlloc, self) == 0x38, "FuncNoAlloc layout");
struct FuncOut {
    char pad0[0x38];
    long long z;  // +0x38 implementation pointer (empty)
};
static_assert(sizeof(FuncOut) == 0x40, "FuncOut layout");
}

extern "C" Struct_140352f10* sub_140606890(int forceFlag /* src: GUESS (medium) */, s64 flags /* src: GUESS (low) */) {
    int flagLow = flags;  // src: GUESS (low)
    MessageBoxData* cached = (MessageBoxData*)g_ShowDownloadWaitingMessageBox_pMessageBoxData;  // src: GUESS (medium)
    if (cached) {
        g_ShowDownloadWaitingMessageBox_pMessageBoxData = 0;
        MessageBoxMenu_CloseMessage(cached);
    }
    if (forceFlag || !flagLow) {
        return CreationsMenu_OnDownloadsFinished(1, true);
    }
    FuncNoAlloc functor;  // src: GUESS (low)
    FuncOut outBuf;  // src: GUESS (low) (0x40-byte object; callee also writes the +0x38 pointer)
    functor.vt = std_BSPlatform_BNetResult_int_vftable;
    outBuf.z = 0;
    functor.fn = (void*)&MessageBoxMenu_ShowMessage_06750;
    functor.self = &functor;
    int callResult = sub_140605880(g_InitSingletonObject_ptr, &functor, &outBuf);  // src: GUESS (low)
    if (!callResult)
        return (Struct_140352f10*)((long long)callResult);
    return CreationsMenu_OnDownloadsFinished(0, false);
}
