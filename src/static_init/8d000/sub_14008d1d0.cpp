// name: `dynamic initializer for 'BGSKillActorEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSKillActorEvent@@YAXXZ, matched by unique string "Kill Actor Event")
// sub_14008d1d0 (SkyrimSE.exe 1.7.104.0, 122 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x59) runs the event-system prelude
// (sub_140530140), fetches the event registry (sub_14036dc90) and registers the "Kill Actor Event"
// event with it (sub_1405330a0); the returned event id is stored in the global at 0x1420b3a60.
#include "global_names.h"  // global names
extern "C" {
void  BGSKillActorEvent_CreateMembers();
void* BGSStoryEventManager_func();
int   BGSStoryEventManager_RegisterEvent(void* registry, const char* name, const char* sig, void* data, bool flag);
extern int  DAT_1420b3a60;               // event id
extern char str_1418e5fe4[];             // registry string/signature arg
extern char DAT_143204098[];             // event descriptor storage
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14008d1d0()
{
    TagScope s(0x59);
    BGSKillActorEvent_CreateMembers();
    BGSKillActorEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Kill Actor Event", str_1418e5fe4, BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray, false);
}
