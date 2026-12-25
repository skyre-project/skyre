// name: `dynamic initializer for 'BGSScriptEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSScriptEvent@@YAXXZ, matched by unique string "Script Event")
// sub_14008f1a0 (SkyrimSE.exe 1.7.104.0, 122 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x59) runs a setup call, fetches the
// event-registry object via sub_14036dc90() and registers the named event
// (string @ 0x1418e6420) against the static array @ 0x1432040f0; the returned id is kept in
// the global dword @ 0x1420b3a6c.
#include "global_names.h"  // global names
extern "C" {
void BGSScriptEvent_CreateMembers();
void* BGSStoryEventManager_func();
int BGSStoryEventManager_RegisterEvent(void* mgr, const char* name, const void* dat, const void* arr, bool flag);
extern char str_1418e6420[];     // event name literal
extern char DAT_1417f9638[];
extern char DAT_1432040f0[];
extern int DAT_1420b3a6c;
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14008f1a0()
{
    TagScope s(0x59);
    BGSScriptEvent_CreateMembers();
    BGSScriptEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), str_1418e6420, DAT_1417f9638, BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray, false);
}
