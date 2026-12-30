// DownloadAll__uiCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DownloadAll__uiCallback.h
#include "types/Struct_140605670.h"
#include "types/DownloadAll__uiCallback.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143220818[];
extern "C" long long DownloadAll_SetCallbacks(void* a, void* b, void* c);  // 140605bc0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_140607170  name: DownloadAll::uiCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140607170: clears g->+0x88, optionally calls obj->vfunc[+0x10] with flags/params from g, then tail-calls sub_140605bc0.
long long DownloadAll__uiCallback::FinishDownloadAll(char confirmed /* src: GUESS (low) */) {
    SKD_FN(140607170);
    Struct_140605670* g = (Struct_140605670*)(*(char**)g_pDownloadAll);  // src: GUESS (medium)
    int flags;  // src: GUESS (medium)
    int savedVal;  // src: GUESS (low)
    int callFlags;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x28..0x68 {saveRecord +0x0, recordTail +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x40];
    using slf_v8_t0 = char[56];
    slf_v8_t0& saveRecord = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x38, "splitlocal_fix: saveRecord overruns its retail slot");
    using slf_v8_t1 = long long;
    slf_v8_t1& recordTail = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x38);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: recordTail overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x68..0xa8 {callRecord +0x0, callTail +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x40];
    using slf_v10_t0 = char[56];
    slf_v10_t0& callRecord = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);
    static_assert(sizeof(slf_v10_t0) <= 0x38, "splitlocal_fix: callRecord overruns its retail slot");
    using slf_v10_t1 = long long;
    slf_v10_t1& callTail = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x38);
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: callTail overruns its retail slot");
    int callP2;  // src: GUESS (low)
    int callP1;  // src: GUESS (low)
    g->messageBox = nullptr;
    char* callback = (char*)g->finishedCallback;  // src: GUESS (medium)
    if (callback) {
        if (g->failedCount) {
            flags = 4;
        } else {
            flags = 0;
            if (confirmed)
                flags = 2;
        }
        savedVal = *(int*)&g->finishedCount;
        callP1 = g->failedCount;
        callFlags = flags;
        callP2 = savedVal;
        // callback vfunc slot +0x10: notify with state flags and two params
        (*(void (**)(void*, int*, int*, int*))(*(char**)callback + 0x10))(callback, &callFlags, &callP1, &callP2);
    }
    recordTail = 0;
    callTail = 0;
    return DownloadAll_SetCallbacks(g, callRecord, saveRecord);
}

// sub_1406072c0  name: DownloadAll::uiCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vtable, optionally free (size 0x10), return this.
DownloadAll__uiCallback* DownloadAll__uiCallback::Destruct_1406072c0(char flag /* src: GUESS (high) */) {
    SKD_FN(1406072c0);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
