// name: __scrt_fastfail  // src: GUESS (confidence: high) (raises __fastfail, else captures context, sets 0x40000015 exception and calls UnhandledExceptionFilt)
// __scrt_fastfail: raises fast-fail if supported, else captures context and reports an unhandled fatal exit.
#include <windows.h>
#include <intrin.h>
#include <string.h>

extern "C" void sub_1415a8abc();
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" int IsProcessorFeaturePresent_b9622(unsigned int);  // 1415b9622

extern "C" void sub_1415a8ac4(unsigned int failCode /* src: GUESS (medium) */) {
    DWORD64* pret = (DWORD64*)_AddressOfReturnAddress();
    CONTEXT ctx;
    EXCEPTION_RECORD rec;
    EXCEPTION_POINTERS ep;
    DWORD64 ImageBase;
    DWORD64 EstablisherFrame;
    PVOID HandlerData;
    DWORD64 Rip;
    DWORD64 retaddr;
    PRUNTIME_FUNCTION fe;
    bool debuggerPresent;  // src: GUESS (high) IsDebuggerPresent() result, checked after the unhandled filter

    if (IsProcessorFeaturePresent_b9622(0x17))
        __fastfail(failCode);
    sub_1415a8abc();
    crt_memset(&ctx, 0, sizeof(CONTEXT));
    RtlCaptureContext(&ctx);
    Rip = ctx.Rip;
    fe = RtlLookupFunctionEntry(Rip, &ImageBase, NULL);
    if (fe)
        RtlVirtualUnwind(0, ImageBase, Rip, fe, &ctx, &HandlerData, &EstablisherFrame, NULL);
    retaddr = *pret;
    ctx.Rip = retaddr;
    ctx.Rsp = (DWORD64)(pret + 1);
    crt_memset(&rec, 0, sizeof(EXCEPTION_RECORD));
    rec.ExceptionCode = 0x40000015;
    rec.ExceptionFlags = 1;
    rec.ExceptionAddress = (PVOID)retaddr;
    ep.ExceptionRecord = &rec;
    debuggerPresent = IsDebuggerPresent() == 1;
    ep.ContextRecord = &ctx;
    SetUnhandledExceptionFilter(NULL);
    if (!UnhandledExceptionFilter(&ep) && !debuggerPresent)
        sub_1415a8abc();
}
