// name: hkStackTracerWin32Data::init  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.727; declared void hkStackTracerWin32Data::init(void))
// sub_140ab33c0: load dbghelp.dll/kernel32.dll and resolve Sym*/Rtl* function pointers into a1's table.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140ab33c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab33c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(sizeof(Struct_140ab33c0_a1) == 0x78, "Struct_140ab33c0_a1 layout");
}

extern "C" __declspec(dllimport) int mbstowcs_s(size_t*, wchar_t*, size_t, const char*, size_t);
extern "C" void hkStackTracer_DebugOutput(const char*);  // 140ab31d0
extern "C" void* DAT_1420be0b0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ab33c0(Struct_140ab33c0_a1* a1) {
    wchar_t DstBuf[268];
    size_t PtNumOfCharConverted;
    mbstowcs_s(&PtNumOfCharConverted, DstBuf, 0x104, (const char*)DAT_1420be0b0, -1);
    HMODULE h = LoadLibraryW(DstBuf);
    *(HMODULE*)a1 = h;
    if (!h)
        hkStackTracer_DebugOutput("Havok StackTracer: hkStackTracer: Unable to load dbghelp.dll\r\n");
    HMODULE k = LoadLibraryW(L"kernel32.dll");
    *(HMODULE*)a1->unk08 = k;
    if (!k)
        hkStackTracer_DebugOutput("Havok StackTracer: hkStackTracer: Unable to load kernel32.dll\r\n");
    if (*(HMODULE*)a1) {
        a1->unk10 = 1;
        a1->unk18 = (void*)GetProcAddress(*(HMODULE*)a1, "SymInitialize");
        void* procAddress = (void*)GetProcAddress(*(HMODULE*)a1, "SymRefreshModuleList");
        a1->unk20 = procAddress;
        if (!procAddress)
            hkStackTracer_DebugOutput("Havok StackTracer: Could not load symbol SymRefreshModuleList from dbghelp.dll, version too old, but"
                                      " will continue without it.\r\n");
        a1->unk28 = (void*)GetProcAddress(*(HMODULE*)a1, "SymGetOptions");
        a1->unk30 = (void*)GetProcAddress(*(HMODULE*)a1, "SymSetOptions");
        a1->unk38 = (void*)GetProcAddress(*(HMODULE*)a1, "SymGetSymFromAddr64");
        a1->unk40 = (void*)GetProcAddress(*(HMODULE*)a1, "StackWalk64");
        a1->unk48 = (void*)GetProcAddress(*(HMODULE*)a1, "SymFunctionTableAccess64");
        a1->unk50 = (void*)GetProcAddress(*(HMODULE*)a1, "SymGetModuleBase64");
        a1->unk58 = (void*)GetProcAddress(*(HMODULE*)a1, "SymGetLineFromAddr64");
        a1->unk60 = (void*)GetProcAddress(*(HMODULE*)a1, "SymCleanup");
        a1->unk68 = (void*)GetProcAddress(*(HMODULE*)a1->unk08, "RtlCaptureContext");
        a1->unk70 = (void*)GetProcAddress(*(HMODULE*)a1->unk08, "RtlCaptureStackBackTrace");
        int v26 = (*(int (**)(void))(&a1->unk28))();
        (*(void (**)(unsigned int))(&a1->unk30))(v26 | 0x80000010);
        HANDLE CurrentProcess = GetCurrentProcess();
        (*(void (**)(HANDLE, void*, int))(&a1->unk18))(CurrentProcess, nullptr, 1);
    }
}
