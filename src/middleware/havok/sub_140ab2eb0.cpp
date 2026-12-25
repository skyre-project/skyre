// name: hkStackTracer::dumpStackTrace  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364; declared void hkStackTracer::dumpStackTrace(unsigned long const *,int,void (__cdecl*)(char const *,void *),void *)const)
// Writes one line for every address of a call stack: the file, the line and the name of the function.
#include <string.h>
#include <windows.h>
#include "types/hkStackTracer.h"

namespace {
constexpr unsigned kMaxNameLength = 0x7E0;
struct Symbol {  // IMAGEHLP_SYMBOL64
    unsigned sizeOfStruct;              // 00
    unsigned long long address;         // 08
    unsigned size;                      // 10
    unsigned flags;                     // 14
    unsigned maxNameLength;             // 18
    char name[kMaxNameLength];          // 1C
};
static_assert(offsetof(Symbol, maxNameLength) == 0x18 && offsetof(Symbol, name) == 0x1C, "IMAGEHLP_SYMBOL64 layout");
struct Line {  // IMAGEHLP_LINE64
    unsigned sizeOfStruct;              // 00
    void* key;                          // 08
    unsigned lineNumber;                // 10
    const char* fileName;               // 18
    unsigned long long address;         // 20
};
static_assert(sizeof(Line) == 0x28, "IMAGEHLP_LINE64 layout");
struct DebugHelp {  // the functions of dbghelp.dll
    char unk00[0x38];                   // 00
    BOOL (*symGetSymFromAddr)(HANDLE process, unsigned long long address, unsigned long long* displacement, Symbol* symbol);  // 38
    char unk40[0x18];                   // 40
    BOOL (*symGetLineFromAddr)(HANDLE process, unsigned long long address, unsigned long long* displacement, Line* line);  // 58
};
static_assert(offsetof(DebugHelp, symGetSymFromAddr) == 0x38 && offsetof(DebugHelp, symGetLineFromAddr) == 0x58, "layout");
using PrintFunction = void (*)(const char* text, void* context);
}  // namespace

extern "C" bool DAT_14325ba58;  // the warning has been written
extern "C" void hkStackTracer_DebugOutput(const char* text);  // 140ab31d0: writes to the debugger's output
extern "C" int hkString_sprintf_b35f0(char* buffer, size_t size, const char* format, ...);  // 140ab35f0: hkString::snprintf

extern "C" void sub_140ab2eb0(const hkStackTracer* self, const unsigned long long* trace, int count, PrintFunction print, void* context) {
    constexpr unsigned kCallSize = 4;  // the addresses are those after the calls
    const HANDLE process = GetCurrentProcess();
    for (long long i = 0; i < count; ++i) {
        const unsigned address = (unsigned)(trace[i] - kCallSize);  // src: EXE (only 32 bits, as in the 32-bit version)
        unsigned long long displacement = 0;
        Symbol symbol;
        symbol.sizeOfStruct = 0x20;
        symbol.address = 0;
        symbol.size = 0;
        symbol.flags = 0;
        symbol.maxNameLength = kMaxNameLength;
        if (!((const DebugHelp*)self->impl)->symGetSymFromAddr(process, address, &displacement, &symbol)) {
            if (!DAT_14325ba58) {
                hkStackTracer_DebugOutput(
                    "**************************************************************\n"
                    "* Cannot find symbol for an address\n"
                    "* Either debug information was not found or your version of\n"
                    "* dbghelp.dll may be too old to understand the debug format.\n"
                    "* For more information, see comments in hkStackTracerWin32.cxx\n"
                    "* C:\\Projects\\TESV\\Havok\\Source\\Common/Base/System/StackTracer/Impl/hkStackTracerWin32.cxx\n"
                    "**************************************************************");
                DAT_14325ba58 = true;
            }
            strcpy(symbol.name, "(unknown)");
        }

        Line line = {};
        line.sizeOfStruct = sizeof(Line);
        ((const DebugHelp*)self->impl)->symGetLineFromAddr(process, address, &displacement, &line);

        char text[2048];
        hkString_sprintf_b35f0(text, sizeof(text), "%s(%i):'%s'\n", line.fileName, line.lineNumber, symbol.name);
        print(text, context);
    }
}
