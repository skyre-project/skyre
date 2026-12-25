// form_create_load_mem_field.h -- helpers shared by the game9 reconstructions (form Create / Load for the runnable host).
#pragma once
#include <intrin.h>
#include <stddef.h>

// Per-thread allocation-tag dword (retail .tls +0x768); declaration only.
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
// Scope guard: save the tag, set a new one, restore on exit (gives the -2 EH frame).
struct TagScope {
    unsigned saved;
    __forceinline explicit TagScope(unsigned v) { saved = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    __forceinline ~TagScope() { core1_tlsAllocTag = saved; }
};
}

// MemoryManager singleton (lazy once-init) + Allocate(this, size, align, aligned).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

static __forceinline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}

template <class T> static __forceinline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }

// Form-factory object base: class-scope operator new through the game MemoryManager.
namespace {
struct FormAlloc {
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*) {}
    static void operator delete(void*, void*) {}
};
}

// Common record-reader / form helpers (all reconstructed elsewhere).
extern "C" {
void TESForm_ctor(void* self);                       // TESForm base ctor
void TESForm_LoadForm(void* self, void* file);           // load form header
void TESForm_SetInitialized(void* self, int);                  // set/clear formFlags bit 3
void TESForm_LoadVMData(void* self, void* file);           // VMAD
int  TESFile_GetCurrentSubRecordType(void* file);                       // next subrecord tag
char TESFile_NextChunk(void* file);                       // advance; nonzero = more
char TESFile_ReadData(void* file, void* dst, unsigned n);
unsigned TESFile_GetTESForm(void* file);                   // type of the current record
void MemoryManager_AutoScrapBuffer_ctor(void* buf, unsigned size, unsigned align);
void MemoryManager_AutoScrapBuffer_dtor(void* buf);
}

namespace {
struct ScrapBuf {
    void* p;
    __forceinline ScrapBuf(unsigned size, unsigned align) { MemoryManager_AutoScrapBuffer_ctor(this, size, align); }
    __forceinline ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};
}
