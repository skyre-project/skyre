// name: `dynamic initializer for 'BGSCureEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSCureEvent@@YAXXZ, matched by unique string "Player Cured")
// sub_14008df80 (SkyrimSE.exe 1.7.104.0, 236 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x59): grows the static record array
// @ 0x1432041d0 by one 0x18-byte element (via sub_140ce0a20, allocator-functor temp on the
// stack), initialises the new element through sub_140533d10 (name @ 0x1418e62b0), then
// registers the event (name @ 0x1418e6518) against the array and stores the returned id in
// the global dword @ 0x1420b3a90.
#include "global_names.h"  // global names
extern "C" {
extern char vtbl_1417e16e8[];    // allocator-functor vtable (derived)
extern char vtbl_1417e1408[];    // allocator-functor vtable (base)
extern char* DAT_1432041d0;      // array data pointer (+0x0)
extern unsigned DAT_1432041d8;   // array count/capacity (+0x8)
extern char DAT_1432041e0[];     // array tail object
unsigned BSTArrayBase_AddUninitialized(void* self, void* functor, unsigned n, unsigned elem_size);
void BGSStoryEventMember_ctor(void* elem, int flag, const char* name, const void* dat);
void* BGSStoryEventManager_func();
int BGSStoryEventManager_RegisterEvent(void* mgr, const char* name, const void* dat, const void* arr, bool flag);
extern char str_1418e62b0[];
extern char DAT_141b54568[];
extern char DAT_1418e6510[];
extern char str_1418e6518[];
extern int DAT_1420b3a90;
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

// stack-temp allocator functor handed to the array grow routine
struct AllocFunctor {
    const void* vt;
    void* arr;
    AllocFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~AllocFunctor() { vt = vtbl_1417e1408; }
};

extern "C" void sub_14008df80()
{
    TagScope s(0x59);
    unsigned idx;
    {
        AllocFunctor f(&DAT_1432041d0);
        idx = BSTArrayBase_AddUninitialized(DAT_1432041e0, &f, DAT_1432041d8, 0x18);
    }
    if (idx != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor(DAT_1432041d0 + (unsigned long long)idx * 0x18, 1, str_1418e62b0, str_F1);
    BGSCureEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), str_1418e6518, DAT_1418e6510, (const void*)&DAT_1432041d0, false);
}
