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
    void* procAddress;                        // 20  src: GUESS (low)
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
extern "C" void sub_140ab33c0(Struct_140ab33c0_a1* table /* src: GUESS (medium) */) {
    wchar_t DstBuf[268];
    size_t PtNumOfCharConverted;
    mbstowcs_s(&PtNumOfCharConverted, DstBuf, 0x104, (const char*)DAT_1420be0b0, -1);
    HMODULE h = LoadLibraryW(DstBuf);
    *(HMODULE*)table = h;
    if (!h)
        hkStackTracer_DebugOutput("Havok StackTracer: hkStackTracer: Unable to load dbghelp.dll\r\n");
    HMODULE k = LoadLibraryW(L"kernel32.dll");
    *(HMODULE*)table->unk08 = k;
    if (!k)
        hkStackTracer_DebugOutput("Havok StackTracer: hkStackTracer: Unable to load kernel32.dll\r\n");
    if (*(HMODULE*)table) {
        table->unk10 = 1;
        table->unk18 = (void*)GetProcAddress(*(HMODULE*)table, "SymInitialize");
        void* procAddress = (void*)GetProcAddress(*(HMODULE*)table, "SymRefreshModuleList");
        table->procAddress = procAddress;
        if (!procAddress)
            hkStackTracer_DebugOutput("Havok StackTracer: Could not load symbol SymRefreshModuleList from dbghelp.dll, version too old, but"
                                      " will continue without it.\r\n");
        table->unk28 = (void*)GetProcAddress(*(HMODULE*)table, "SymGetOptions");
        table->unk30 = (void*)GetProcAddress(*(HMODULE*)table, "SymSetOptions");
        table->unk38 = (void*)GetProcAddress(*(HMODULE*)table, "SymGetSymFromAddr64");
        table->unk40 = (void*)GetProcAddress(*(HMODULE*)table, "StackWalk64");
        table->unk48 = (void*)GetProcAddress(*(HMODULE*)table, "SymFunctionTableAccess64");
        table->unk50 = (void*)GetProcAddress(*(HMODULE*)table, "SymGetModuleBase64");
        table->unk58 = (void*)GetProcAddress(*(HMODULE*)table, "SymGetLineFromAddr64");
        table->unk60 = (void*)GetProcAddress(*(HMODULE*)table, "SymCleanup");
        table->unk68 = (void*)GetProcAddress(*(HMODULE*)table->unk08, "RtlCaptureContext");
        table->unk70 = (void*)GetProcAddress(*(HMODULE*)table->unk08, "RtlCaptureStackBackTrace");
        int options = (*(int (**)(void))(&table->unk28))();
        (*(void (**)(unsigned int))(&table->unk30))(options | 0x80000010);
        HANDLE CurrentProcess = GetCurrentProcess();
        (*(void (**)(HANDLE, void*, int))(&table->unk18))(CurrentProcess, nullptr, 1);
    }
}
