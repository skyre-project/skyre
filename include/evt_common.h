// evt_common.h -- shared by the Papyrus/AI "event with typed argument list" static-init functions.
// Shape: AutoMemContext(MC_GAME_SYSTEM); for each argument: emplace a 0x18-byte slot in a global BSTArray (via the
// stack allocator-functor), then init the slot (type, name, desc); finally register the event with
// the dispatcher and keep the returned id in a global.
#pragma once
#include "mem_tag_scope_fld_list_node_alt_tls.h"

extern "C" const char DAT_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vftable
extern "C" const char DAT_1417e1408[];   // BSTArrayBase::IAllocatorFunctor vftable (base)

// Stack allocator functor: derived vptr while live, base vptr restored by the (inlined) dtor.
struct AllocFunctor {
    const void* vptr;
    void*       heap;
    explicit AllocFunctor(void* h) { vptr = DAT_1417e16e8; heap = h; }
    ~AllocFunctor() { vptr = DAT_1417e1408; }
};

extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, AllocFunctor* f, unsigned used, unsigned elemSize);  // 140ce0a20
extern "C" void     BGSStoryEventMember_ctor(void* slot, int type, const char* name, const void* desc);  // 140533d10
extern "C" void*    BGSStoryEventManager_func();  // 14036dc90
extern "C" int      BGSStoryEventManager_RegisterEvent(void* disp, const char* evName, const void* desc, void* argArray, char flag) throw(...);  // 1405330a0
