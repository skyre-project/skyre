// name: CaptureUnwoundContext  // src: GUESS (confidence: low) (calls RtlCaptureContext, then unwinds two frames via RtlLookupFunctionEntry/RtlVirtualUnwind; looks )
// capture_previous_context: capture context, then unwind two frames via RtlLookupFunctionEntry/RtlVirtualUnwind.
#include <windows.h>

extern "C" PRUNTIME_FUNCTION sub_1415a8860(PCONTEXT ContextRecord) {
    DWORD64 ImageBase;  // src: GUESS (medium)
    DWORD64 EstablisherFrame;  // src: GUESS (medium)
    PVOID HandlerData;  // src: GUESS (medium)
    RtlCaptureContext(ContextRecord);
    DWORD64 Rip = ContextRecord->Rip;
    PRUNTIME_FUNCTION result = 0;  // src: GUESS (medium)
    // Walk two frames up the stack, starting from the captured instruction pointer.
    for (int i = 0; i < 2; ++i) {  // src: GUESS (medium)
        result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
        if (!result)
            break;
        result = (PRUNTIME_FUNCTION)RtlVirtualUnwind(0, ImageBase, Rip, result, ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
    }
    return result;
}
