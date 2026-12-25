// form_create_load_scrap_free.h -- helpers shared by the game10 reconstructions (form Create / Load for the
// runnable TESForm host).  Everything here is file-local (anonymous namespace / inline).
#pragma once
#include <intrin.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // retail TLS +0x768

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;     // MemoryManager singleton
extern "C" int  DAT_14369ac98;       // MemoryManager lazy-init state (2 = ready)
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020: TESForm::TESForm
extern "C" void  operator_delete_sized(void* p, unsigned long long n);  // 1415a743c: sized operator delete
extern "C" void  TESForm_dtor_e3350(void*);  // 1401e3350: TESForm::~TESForm (EH unwind target)
extern "C" void  TESForm_SetInitialized(void*, bool);  // 1401e60b0: set/clear formFlags bit 3

extern "C" void  TESForm_LoadForm(void* form, void* file);  // 1401e6900: Load prologue (header)
extern "C" void  TESForm_LoadVMData(void* form, void* file);  // 1401e6640: VMAD
extern "C" int   TESFile_GetTESForm(void* file);  // 1401cd7d0: record type
extern "C" int   TESFile_GetCurrentSubRecordType(void* file);  // 1401cdc10: next subrecord tag
extern "C" bool  TESFile_NextChunk(void* file);  // 1401cdc60: advance
extern "C" bool  TESFile_ReadData(void* file, void* dst, unsigned n);  // 1401cdd10
extern "C" void  MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned align);  // 140cddf40
extern "C" void  MemoryManager_AutoScrapBuffer_dtor(void* buf);  // 140cddfd0
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MemoryManager::Free(p, aligned)

namespace {

// Allocator for form objects: retail MemoryManager::Allocate(size, 0, 0) behind the lazy singleton.
inline void* g10_alloc(unsigned long long n) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, n, 0, 0);
}

// TESForm base sub-object.  FormBase0: ctor only (the new-expression is the sole EH scope).
// FormBase: the dtor is the EH unwind target after the base ctor (retail emits a nop after it).
struct FormBase0 {
    long long d[4];
    static void* operator new(unsigned long long n) { return g10_alloc(n); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    FormBase0() { TESForm_ctor(d); }
};
struct FormBase {
    long long d[4];
    static void* operator new(unsigned long long n) { return g10_alloc(n); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    FormBase() { TESForm_ctor(d); }
    ~FormBase() { TESForm_dtor_e3350(this); }
};

// TLS alloc-tag scope (value form).
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};

// Scrap-heap string buffer (EDID reads).
struct ScrapBuf {
    void* p;
    ScrapBuf(unsigned size, unsigned align) { MemoryManager_AutoScrapBuffer_ctor(this, size, align); }
    ~ScrapBuf() { MemoryManager_AutoScrapBuffer_dtor(this); }
};

template <class T> inline T& fld(void* base, unsigned off) { return *(T*)((char*)base + off); }

}  // namespace

// BSFixedString temporary (handle + dtor) used by the NAME-style subrecord cases.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* s);  // 140eb0f90: BSFixedString ctor
extern "C" char*  BSFixedString_MoveAssign(char* dst, char* src);  // 140eb1250: BSFixedString assign
extern "C" void   BSFixedString_Release(void*);  // 140eb1100: BSFixedString dtor
namespace {
struct FsTmp {
    char* h;
    __forceinline FsTmp(const char* s) { BSFixedString_ctor_b0f90(&h, s); }
    __forceinline ~FsTmp() { BSFixedString_Release(&h); }
};
}
