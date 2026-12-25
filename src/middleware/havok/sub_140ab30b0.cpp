// name: hkStackTracer::getModuleInfo  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared void hkStackTracer::getModuleInfo(void (__cdecl*)(char const *,void *),void *)const)
// Gives the function one line with the path of the running program.
#include <windows.h>
#include <stdlib.h>
#include "types/hkStackTracer.h"

namespace {
constexpr int kMaxPath = 0x400;
}

extern "C" int hkString_snprintf(char* out, int size, const char* format, ...);  // 140aa57b0: hkString::snprintf

extern "C" void sub_140ab30b0(const hkStackTracer*, void (*print)(const char* text, void* context), void* context) {
    wchar_t widePath[kMaxPath];
    if (!GetModuleFileNameW(nullptr, widePath, kMaxPath))
        return;
    size_t length = 0;
    while (widePath[length])
        ++length;
    char path[kMaxPath];
    size_t numConverted;
    wcstombs_s(&numConverted, path, kMaxPath, widePath, length);
    char line[kMaxPath];
    hkString_snprintf(line, kMaxPath, "Win32 \"%s\"", path);
    print(line, context);
}
