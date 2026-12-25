// undefined_types.h -- type vocabulary for the mechanical transcriptions (internal linkage only).
#pragma once
#include <intrin.h>
typedef unsigned char      undefined, undefined1, byte, uchar;
typedef unsigned short     undefined2, ushort, word;
typedef unsigned int       undefined4, uint, ulong, dword;
typedef unsigned long long undefined8, ulonglong, qword;
typedef long long          longlong;
// Opaque call-argument: any integer/pointer converts to one 64-bit register argument.
struct Q {
    unsigned long long v;
    __forceinline Q() : v(0) {}
    __forceinline Q(bool x) : v(x) {}
    __forceinline Q(char x) : v((long long)x) {}
    __forceinline Q(unsigned char x) : v(x) {}
    __forceinline Q(short x) : v((long long)x) {}
    __forceinline Q(unsigned short x) : v(x) {}
    __forceinline Q(int x) : v((long long)x) {}
    __forceinline Q(unsigned int x) : v(x) {}
    __forceinline Q(long x) : v((long long)x) {}
    __forceinline Q(unsigned long x) : v(x) {}
    __forceinline Q(long long x) : v(x) {}
    __forceinline Q(unsigned long long x) : v(x) {}
    template <class T> __forceinline Q(T* p) : v((unsigned long long)p) {}
};
// Ghidra's `code` is a function type; calls through it are untyped (register args only).
typedef unsigned long long code(...);
typedef void *LPVOID;
extern "C" __declspec(dllimport) void *__stdcall TlsGetValue(unsigned long);
#include <string.h>
#include <stdlib.h>
namespace std { __declspec(noreturn) void __cdecl _Xbad_function_call(); }
#define CONCAT44(a, b) ((((unsigned long long)(unsigned)(a)) << 32) | (unsigned)(b))
// Raw module-TLS access as the original code does it (gs:[0x58] -> block for this module).
extern "C" unsigned long _tls_index;
#define ThreadLocalStoragePointer ((void **)__readgsqword(0x58))
#define CONCAT22(a, b) ((int)((((unsigned)(unsigned short)(a)) << 16) | (unsigned short)(b)))
#include <math.h>
#define SQRT(x) sqrtf(x)
#define ABS(x) fabsf(x)
typedef long LONG;
typedef unsigned long DWORD;
struct FILETIME { DWORD dwLowDateTime; DWORD dwHighDateTime; };
extern "C" __declspec(dllimport) LONG __stdcall CompareFileTime(const FILETIME *, const FILETIME *);
#include <ctype.h>
#include <stdio.h>
typedef const char *LPCSTR;
extern "C" __declspec(dllimport) DWORD __stdcall GetFileAttributesA(LPCSTR);
extern "C" __declspec(dllimport) int __stdcall SetFileAttributesA(LPCSTR, DWORD);
extern "C" __declspec(dllimport) void __stdcall Sleep(DWORD);
extern "C" int *__cdecl _errno(void);
extern "C" void __cdecl _invalid_parameter_noinfo(void);
#define CONCAT71(a, b) ((((unsigned long long)(a)) << 8) | (unsigned char)(b))
#define SUB81(x, n) ((unsigned char)((unsigned long long)(x) >> (8 * (n))))
#define SUB84(x, n) ((unsigned int)((unsigned long long)(x) >> (8 * (n))))
