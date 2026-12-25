// x3d_common.h -- declarations shared by the X3DAudio-style helper reconstructions.
#pragma once
#include <stddef.h>

typedef void* HANDLE;
extern "C" {
__declspec(dllimport) HANDLE __stdcall GetProcessHeap(void);
__declspec(dllimport) void*  __stdcall HeapAlloc(HANDLE, unsigned long, size_t);
__declspec(dllimport) int    __stdcall HeapFree(HANDLE, unsigned long, void*);
void*  memset(void*, int, size_t);
}
