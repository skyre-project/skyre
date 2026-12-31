// form_create_load_mem_field.h -- helpers shared by the game9 reconstructions (form Create / Load for the runnable host).
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>

// Per-thread allocation-tag dword (retail .tls +0x768); declaration only.
extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
// Scope guard: save the tag, set a new one, restore on exit (gives the -2 EH frame).
struct TagScope {
    unsigned saved;
    __forceinline explicit TagScope(unsigned v) { saved = tls_memContext; tls_memContext = v; }
    __forceinline ~TagScope() { tls_memContext = saved; }
};
}

// MemoryManager singleton (lazy once-init) + Allocate(this, size, align, aligned).

static __forceinline void* MMAlloc(unsigned long long size) {
    return MemoryManager::Instance().Allocate(size, 0, 0);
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
