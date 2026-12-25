// name: `dynamic initializer for 'BGSIntimidateNPCEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSIntimidateNPCEvent@@YAXXZ, matched by unique string "Intimidate")
// sub_14008ec40 (SkyrimSE.exe 1.7.104.0, 233 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x59): grows the static record array
// @ 0x143204260 by one 0x18-byte element (via sub_140ce0a20, allocator-functor temp on the
// stack), initialises the new element through sub_140533d10 (name @ 0x1418410ac), then
// registers the event (name @ 0x141862728) against the array and stores the returned id in
// the global dword @ 0x1420b3aa8.
#include "global_names.h"  // global names
extern "C" {
extern char vtbl_1417e16e8[];    // allocator-functor vtable (derived)
extern char vtbl_1417e1408[];    // allocator-functor vtable (base)
extern char* DAT_143204260;      // array data pointer (+0x0)
extern unsigned DAT_143204268;   // array count/capacity (+0x8)
extern char DAT_143204270[];     // array tail object
unsigned BSTArrayBase_AddUninitialized(void* self, void* functor, unsigned n, unsigned elem_size);
void BGSStoryEventMember_ctor(void* elem, int flag, const char* name, const void* dat);
void* BGSStoryEventManager_func();
int BGSStoryEventManager_RegisterEvent(void* mgr, const char* name, const void* dat, const void* arr, bool flag);
extern char str_1418410ac[];
extern char DAT_1418e5f80[];
extern char DAT_1418e65a4[];
extern char str_141862728[];
extern int DAT_1420b3aa8;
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

extern "C" void sub_14008ec40()
{
    TagScope s(0x59);
    unsigned idx;
    {
        AllocFunctor f(&DAT_143204260);
        idx = BSTArrayBase_AddUninitialized(DAT_143204270, &f, DAT_143204268, 0x18);
    }
    if (idx != 0xFFFFFFFFu)
        BGSStoryEventMember_ctor(DAT_143204260 + (unsigned long long)idx * 0x18, 0, str_1418410ac, str_R1);
    BGSIntimidateNPCEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), str_141862728, DAT_1418e65a4, (const void*)&DAT_143204260, false);
}
