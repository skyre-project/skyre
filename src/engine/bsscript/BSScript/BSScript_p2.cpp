// BSScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript.cpp.
extern "C" size_t strlen(const char*);
#pragma intrinsic(strlen)
#include "mem_context.h"
#include "types/BSScript.h"
#include <stddef.h>
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" const char* DAT_1420d64e8;
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, size_t, const char*, size_t);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BSFixedString_Release(void* bsfs);
extern "C" void BSScript_ErrorLogger_SeverityAsString(int sev, void* out);
// 1415a7d0c
namespace {
struct Str {
    char* p;
    ~Str() { BSFixedString_Release(this); }
};
}
// Opaque_1414ad440_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ad440_target;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);
namespace {
struct TempBufGuard {
    char** slot;
    ~TempBufGuard() { MemoryManager_AutoScrapBuffer_dtor(slot); }
};
}

// sub_14149b120  name: BSScript::FormatError  // src: FO4_PDB (?FormatError@BSScript@@YAXPEBDW4Severity@ErrorLogger@1@PEADI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14149b120: formats "<severity text> <message>" into a3 (capacity a4) under a scoped alloc tag (0x14); the message
// is truncated into a 1KB scratch when it does not fit. fmt-length is a thread-safe lazy static.
// static
void BSScript::FormatError_14149b120(char* message /* src: GUESS (medium) */, int severity /* src: GUESS (medium) */, char* out /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */) {
    SKD_FN(14149b120);
    size_t capacity = cap;  // src: GUESS (medium)
    s64 srcLen = -1;  // src: GUESS (medium) message length, -1 start for pre-increment scan
    char scratch[1024];  // src: GUESS (medium) truncation buffer
    static const size_t formatLength = strlen(g_pszSS);
    if (out) {
        AutoMemContext scope(MC_VM_SYSTEM);  // src: GUESS (medium) scoped alloc tag for the severity string
        Str s;  // src: GUESS (medium) severity text returned by GetSeverityString
        s.p = 0;
        BSScript_ErrorLogger_SeverityAsString(severity, &s);
        u64 sevLen = ~0ULL;  // src: GUESS (medium) severity text length, wraps to 0 on first ++
        do ++sevLen;
        while (s.p[sevLen]);
        size_t need = sevLen + formatLength;  // src: GUESS (medium) bytes needed for the full line
        if (capacity < need) {
            if ((unsigned int)capacity != 0)
                *out = 0;
        } else {
            size_t room = capacity - need;  // src: GUESS (medium) space left for the message
            do ++srcLen;
            while (message[srcLen]);
            if ((size_t)srcLen < room) {
                crt_sprintf_s_18990(out, capacity, g_pszSS, s.p, message);
            } else {
                size_t k = 0x3FF;  // src: GUESS (medium) truncated message length, capped at scratch size
                if (room < 0x3FF)
                    k = room;
                strncpy_s(scratch, k + 1, message, k);
                scratch[k] = 0;
                crt_sprintf_s_18990(out, capacity, g_pszSS, s.p, scratch);
            }
        }
    }
}

// sub_1414ad440  name: BSScript::StringIsArrayType  // src: LE_MAP (?StringIsArrayType@BSScript@@YA_NABVBSFixedStringCI@@AAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414ad440: if *a1 is "[...]" (len>2), copy inner text into a temp buffer, call sub_140eb1120(a2, buf), free buf, return 1; else 0.
// static
char BSScript::StringIsArrayType(const char** textPtr /* src: GUESS (medium) */, void* target__p) {
    SKD_FN(1414ad440);
    Opaque_1414ad440_target* target /* src: GUESS (low) */ = (Opaque_1414ad440_target*)target__p;
    const char* str = *textPtr;  // src: GUESS (medium)
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do
        ++len;
    while (str[len]);
    if ((unsigned int)len <= 2)
        return 0;
    unsigned int innerLen = len - 2;  // src: GUESS (medium)
    if (str[innerLen] != 0x5B || str[(unsigned int)(len - 1)] != 0x5D)
        return 0;
    char* tempBuf;  // src: GUESS (medium)
    MemoryManager_AutoScrapBuffer_ctor(&tempBuf, (unsigned long long)(unsigned int)len, 8);
    TempBufGuard g{&tempBuf};
    char* buf = tempBuf;  // src: GUESS (medium)
    ((int (*)(char* dst, unsigned long long size, const char* src, unsigned int count))strncpy_s)(tempBuf, (unsigned long long)innerLen + 1, *textPtr, innerLen);
    buf[innerLen] = 0;
    BSFixedString_write(target, buf);
    return 1;
}
