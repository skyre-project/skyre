// NiStream__BackgroundLoadProcedure: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStream__BackgroundLoadProcedure.h
#include "types/NiStream__BackgroundLoadProcedure.h"
#include "types/NiStream.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long DAT_1420cedd0;
extern "C" void* DAT_1420cedd8;
extern "C" void NiThreadProcedure_dtor_6a710(void* a);  // 14156a710
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140ee4720  name: NiStream__BackgroundLoadProcedure::ThreadProc  // src: GUESS (confidence: medium) (loads stream via LoadStream or Load3, stores status, bumps counter, releases semaphore, returns 0)
int NiStream__BackgroundLoadProcedure::ThreadProc() {
    SKD_FN(140ee4720);
    NiStream* stream = (NiStream*)this->stream;  // src: GUESS (high) NiStream object held in unk08
    bool result;  // src: GUESS (medium) load result stored to backgroundLoadExitStatus
    if (stream->iStr != nullptr)
        result = (*(const NiStream_vtbl**)(stream))->LoadStream(stream);
    else
        result = (*(const NiStream_vtbl**)(stream))->Load3(stream, stream->inputFilePath);
    stream->backgroundLoadExitStatus = result;
    ((void (*)(void*))(*(const NiStream_vtbl**)(stream))->Unk_07)(stream);
    _InterlockedIncrement(&g_ExecuteAndSignalCompletion_int);
    ReleaseSemaphore(g_StaticInit_CreateSemaphore_ptr, 1, nullptr);
    return 0;
}

// sub_140ee9510  name: NiStream::BackgroundLoadProcedure::~BackgroundLoadProcedure  // src: GUESS (confidence: high) (calls a destructor helper on self, then frees 0x10 bytes when flag bit 0 is set scalar deleting dtor)
// sub_140ee9510: call sub_14156a710(this); if (flag & 1) sub_1415a743c(this, 0x10); return this.
NiStream__BackgroundLoadProcedure* NiStream__BackgroundLoadProcedure::Destruct_140ee9510(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(140ee9510);
    NiThreadProcedure_dtor_6a710(this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
