// name: capture_current_context  // src: GUESS (confidence: high) (calls RtlCaptureContext, then RtlLookupFunctionEntry and RtlVirtualUnwind one frame; matches the MSV)
// sub_1415a87f0 -- CRT capture_current_context: capture then unwind one frame
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
extern "C" void sub_1415a87f0(PCONTEXT ctx /* src: GUESS (high) */) {
    DWORD64 imageBase;  // src: GUESS (high)
    PVOID handlerData;  // src: GUESS (high)
    DWORD64 establisher;  // src: GUESS (high)
    RtlCaptureContext(ctx);
    DWORD64 pc = ctx->Rip;  // src: GUESS (medium)
    PRUNTIME_FUNCTION fe = RtlLookupFunctionEntry(pc, &imageBase, 0);  // src: GUESS (medium)
    if (fe) {
        RtlVirtualUnwind(0, imageBase, pc, fe, ctx, &handlerData, &establisher, 0);
    }
}
