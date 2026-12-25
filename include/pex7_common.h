// pex7_common.h -- helpers shared by the pex7 reconstructions (compiled-Papyrus loader output types).
#pragma once
#include <stddef.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

extern "C" {
void* InputEvent_QUserEvent_7eed0();                                  // BSFixedString* Empty()
void* GetEmptyUserEvent();                                  // BSFixedString* (shared name string)
void* BSFixedString_ctor_b0f90(void* out, const char* s);          // BSFixedString ctor from C string, returns out
void* BSFixedString_ctor_b1040(void* dst, void* src);              // BSFixedString copy-construct, returns dst
void* BSFixedString_assign_b11e0(void* dst, void* src);              // BSFixedString assign, returns dst
void  BSFixedString_Release(void* fs);                          // BSFixedString release
void* MemoryManager_GetThreadScrapHeap_dd7e0(void* mm, void* p);                 // arena/allocator handle from MemoryManager
void  MemoryManager_OneTimeInit(void* mm, void* once);              // MM lazy init
void* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned align);  // slot buffer alloc
void  MemoryManager_AutoScrapBuffer_dtor(void* buf);                         // slot buffer free
void  ScrapHeap_Deallocate(void* arena, void* p);              // arena free
void* ScrapHeap_Allocate(void* arena, unsigned long long size, unsigned align);          // arena alloc
unsigned BSTArrayBase_AddUninitialized(void* sizeField, void* functor, unsigned cap, unsigned elemSize);  // BSTArray grow
void  BSTArrayBase_dtor_e0ca0(void* p);
void  BSTArrayHeapAllocator_Deallocate(void* p);
void  BSTArrayHeapAllocator_dtor(void* p);
void  BSScrapArrayAllocator_Deallocate(void* arr);
void  operator_delete_sized(void* p, unsigned int bytes);
void  BSScript_ErrorLogger_PostError_99f20(void* logger, const char* name, const char* msg, unsigned sev);
unsigned char BSScript_Internal_ReadableStringTable_ReadString(void* tbl, void* store, void* outFS);
unsigned char CompiledScriptLoader_ReadStringIndex_aa930(void* tbl, void* store, void* outFS);
unsigned char CompiledScriptLoader_SkipDocString(void* tbl, void* store);
void* BSScript_ByteCode_Argument_GetStringLiteral(void* a, void* b);
void* BSScript_ByteCode_Argument_CreateStringLiteral(void* out, void* fs);
}

namespace {
struct TagScope {
  unsigned* slot;
  unsigned old;
  __forceinline TagScope(unsigned v) { slot = &core1_tlsAllocTag; old = *slot; *slot = v; }
  __forceinline ~TagScope() { *slot = old; }
};
}
