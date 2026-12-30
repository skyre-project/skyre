// name: `dynamic initializer for 'BGSCrimeGoldEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSCrimeGoldEvent@@YAXXZ, matched by unique string "Crime Gold Event")
// sub_14008df00 (SkyrimSE.exe 1.7.104.0, 122 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x59) runs a setup call, fetches the
// event-registry object via sub_14036dc90() and registers the named event
// (string @ 0x1418e6658) against the static array @ 0x143204348; the returned id is kept in
// the global dword @ 0x1420b3acc.
#include "global_names.h"  // global names
extern "C" {
void BGSCrimeGoldEvent_CreateMembers();
void* BGSStoryEventManager_func();
int BGSStoryEventManager_RegisterEvent(void* mgr, const char* name, const void* dat, const void* arr, bool flag);
extern char str_1418e6658[];     // event name literal
extern char DAT_1418e6650[];
extern char DAT_143204348[];
extern int DAT_1420b3acc;
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_memContext;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_memContext; old = *p; *p = v; }
    ~TagScope() { tls_memContext = old; }
};

extern "C" void sub_14008df00()
{
    TagScope s(0x59);
    BGSCrimeGoldEvent_CreateMembers();
    BGSCrimeGoldEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), str_CrimeGoldEvent, str_ADCR, BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray, false);
}
