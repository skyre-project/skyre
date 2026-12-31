// archive_index_key12.h -- helpers shared by the bsr5 reconstructions (BSResource archive index / header reader).
#pragma once
#include "mem_context.h"
#include <stddef.h>
#include <intrin.h>
#include <new>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

#include "types/MemoryManager.h"
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" char* DAT_14331b4c0;   // global archive index (tree) singleton; the lookup table lives at +0x10


namespace {
struct K12 { unsigned a, b, c; };
}
