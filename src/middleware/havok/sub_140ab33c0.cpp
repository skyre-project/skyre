// name: hkStackTracerWin32Data::init  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.727; declared void hkStackTracerWin32Data::init(void))
// sub_140ab33c0: load dbghelp.dll/kernel32.dll and resolve Sym*/Rtl* function pointers into a1's table.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140ab33c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab33c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char kernelModule[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int isLoaded;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* symInitialize;                        // 18  src: GUESS (medium)
    void* procAddress;                        // 20  src: GUESS (low)
    void* symGetOptions;                        // 28  src: GUESS (medium)
    void* symSetOptions;                        // 30  src: GUESS (medium)
    void* symGetSymFromAddr;                        // 38  src: GUESS (medium)
    void* stackWalk;                        // 40  src: GUESS (medium)
    void* symFunctionTableAccess;                        // 48  src: GUESS (medium)
    void* symGetModuleBase;                        // 50  src: GUESS (medium)
    void* symGetLineFromAddr;                        // 58  src: GUESS (medium)
    void* symCleanup;                        // 60  src: GUESS (medium)
    void* rtlCaptureContext;                        // 68  src: GUESS (medium)
    void* rtlCaptureStackBackTrace;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab33c0_a1) == 0x78, "Struct_140ab33c0_a1 layout");
}

extern "C" __declspec(dllimport) int mbstowcs_s(size_t*, wchar_t*, size_t, const char*, size_t);
extern "C" void hkStackTracer_DebugOutput(const char*);  // 140ab31d0
extern "C" void* DAT_1420be0b0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ab33c0(Struct_140ab33c0_a1* table /* src: GUESS (medium) */) {
    wchar_t DstBuf[268];
    size_t PtNumOfCharConverted;
    mbstowcs_s(&PtNumOfCharConverted, DstBuf, 0x104, (const char*)DAT_1420be0b0, -1);
    HMODULE h = LoadLibraryW(DstBuf);
    *(HMODULE*)table = h;
    if (!h)
        hkStackTracer_DebugOutput("Havok StackTracer: hkStackTracer: Unable to load dbghelp.dll\r\n");
    HMODULE k = LoadLibraryW(L"kernel32.dll");
    *(HMODULE*)table->kernelModule = k;
    if (!k)
        hkStackTracer_DebugOutput("Havok StackTracer: hkStackTracer: Unable to load kernel32.dll\r\n");
    if (*(HMODULE*)table) {
        table->isLoaded = 1;
        table->symInitialize = (void*)GetProcAddress(*(HMODULE*)table, "SymInitialize");
        void* procAddress = (void*)GetProcAddress(*(HMODULE*)table, "SymRefreshModuleList");
        table->procAddress = procAddress;
        if (!procAddress)
            hkStackTracer_DebugOutput("Havok StackTracer: Could not load symbol SymRefreshModuleList from dbghelp.dll, version too old, but"
                                      " will continue without it.\r\n");
        table->symGetOptions = (void*)GetProcAddress(*(HMODULE*)table, "SymGetOptions");
        table->symSetOptions = (void*)GetProcAddress(*(HMODULE*)table, "SymSetOptions");
        table->symGetSymFromAddr = (void*)GetProcAddress(*(HMODULE*)table, "SymGetSymFromAddr64");
        table->stackWalk = (void*)GetProcAddress(*(HMODULE*)table, "StackWalk64");
        table->symFunctionTableAccess = (void*)GetProcAddress(*(HMODULE*)table, "SymFunctionTableAccess64");
        table->symGetModuleBase = (void*)GetProcAddress(*(HMODULE*)table, "SymGetModuleBase64");
        table->symGetLineFromAddr = (void*)GetProcAddress(*(HMODULE*)table, "SymGetLineFromAddr64");
        table->symCleanup = (void*)GetProcAddress(*(HMODULE*)table, "SymCleanup");
        table->rtlCaptureContext = (void*)GetProcAddress(*(HMODULE*)table->kernelModule, "RtlCaptureContext");
        table->rtlCaptureStackBackTrace = (void*)GetProcAddress(*(HMODULE*)table->kernelModule, "RtlCaptureStackBackTrace");
        int options = (*(int (**)(void))(&table->symGetOptions))();
        (*(void (**)(unsigned int))(&table->symSetOptions))(options | 0x80000010);
        HANDLE CurrentProcess = GetCurrentProcess();
        (*(void (**)(HANDLE, void*, int))(&table->symInitialize))(CurrentProcess, nullptr, 1);
    }
}
