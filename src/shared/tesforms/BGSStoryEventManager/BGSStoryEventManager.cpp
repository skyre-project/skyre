// BGSStoryEventManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryEventManager.h
#include "types/BGSStoryEventManager.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "global_names.h"  // global names
struct BGSStoryEventManager;

namespace {
// Struct_1405339b0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405339b0_data_el {
    unsigned char storyEvent[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1405339b0_data_el) == 0x38, "Struct_1405339b0_data_el layout");
}
extern "C" char DAT_1431dfd00[];
extern "C" int DAT_1431dfd68;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)());  // 1415a7930
extern "C" BGSStoryEventManager* BGSStoryEventManager_ctor_32f90(void*);  // 140532f90
extern "C" void dtor_14174a530();
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int size, unsigned int elem);  // 140ce0a20
extern "C" BGSStoryEventManager* BGSStoryEventArgs_ctor_32820(BGSStoryEventManager* slot, unsigned int a, void* b);  // 140532820
extern "C" unsigned int BGSStoryEventManager_GetOrAssignEventID(void* slot);  // 140532a60
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
// BSTArrayBase::IAllocatorFunctor::vftable
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope() { tls_memContext = old; }
};
struct Functor {
    const void* vt;
    void* arr;
};
}

// sub_14036dc90  name: BGSStoryEventManager::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14036dc90 -- thread-safe function-local-static getter for the retail global DAT_1431dfd00 (guard DAT_1431dfd68):
//   on first use, under _Init_thread_header/_footer, construct it with sub_140532f90(&DAT_1431dfd00) and register
//   dtor_14174a530 with atexit. Uses retail's own object and guard, like retail: an earlier private `static T inst`
//   was a separate copy (only 0x68 bytes for sub_1401c8530, whose 0xd38-byte ctor then wiped the neighbouring
//   statics, including the story-event registry) and split the singleton from code that inlines the global.
// static
void* BGSStoryEventManager::func() {
    SKD_FN(14036dc90);
    if (Papyrus_Actor_SetRelationshipRank_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
        if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
            BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
            crt_atexit(dtor_14174a530);
            crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
        }
    }
    return g_BGSStoryEventManager;
}

// sub_1405339b0  name: BGSStoryEventManager::AddEvent_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405339b0 -- under alloc-tag scope 0x59 and the (recursive) lock at this+0x60 (enter sub_1401b4d80(lock,0);
// leave inlined: owner check via GetCurrentThreadId, count at +4): grow the BSTArray at this+0x48
// (sub_140ce0a20(this+0x58, &functor, size, 0x38) -> new slot index), init the slot (sub_140532820) unless -1,
// then run sub_140532a60 on it and return its result. Compile: -EHs.
unsigned BGSStoryEventManager::AddEvent_Impl(unsigned eventType /* src: GUESS (low) */, void* eventData /* src: GUESS (low) */) {
    SKD_FN(1405339b0);
    TagScope tag(0x59);  // src: GUESS (medium)
    LockLeave lk((char*)&this->eventArrayLock);  // src: GUESS (medium)
    Functor fn;  // src: GUESS (medium)
    fn.vt = vtbl_1417e16e8;
    fn.arr = &this->events;
    unsigned idx = BSTArrayBase_AddUninitialized(&this->events.size, &fn, this->events.capacity, 0x38);  // src: GUESS (medium)
    fn.vt = vtbl_1417e1408;
    if (idx != 0xffffffffu) BGSStoryEventArgs_ctor_32820((BGSStoryEventManager*)((Struct_1405339b0_data_el*)this->events.data)[(unsigned long long)idx].storyEvent, eventType, eventData);
    return BGSStoryEventManager_GetOrAssignEventID(((Struct_1405339b0_data_el*)this->events.data)[(unsigned long long)idx].storyEvent);
}
