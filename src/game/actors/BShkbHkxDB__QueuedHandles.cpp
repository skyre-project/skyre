// BShkbHkxDB__QueuedHandles: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__QueuedHandles.h
#include "types/BSQueuedResourceCollection.h"
#include "types/BShkbHkxDB__QueuedHandles.h"
#include <intrin.h>
#include "types/Struct_140bc6940.h"
#include "global_names.h"  // global names
struct BSQueuedResourceCollection;
namespace {
// Struct_140bc5630_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5630_mgr {
    unsigned char _pad_0[0xD0];
    unsigned char entryCache[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc5630_mgr) == 0xD8, "Struct_140bc5630_mgr layout");
}
namespace {
// Struct_140bc5630_resMgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc5630_resMgr {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int queueSelector;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc5630_resMgr) == 0x22C, "Struct_140bc5630_resMgr layout");
}
// Opaque_140bc5630_req: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc5630_req;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1432045f0;
extern "C" void (*DAT_142079500)();
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSResource_EntryCache_FindOrCreateEntry(void* self, void* id, void* out, bool create);  // 140bc80a0
extern "C" void BSResource_EntryQueue_Push_c8620(void* base, void* node, unsigned int selector);  // 140bc8620
extern "C" unsigned int BSResource_EntryDB_BShkbHkxDB_DBTraits_RequestEntry(void* mgr, const char* name, void* req, void* last, int prio, const void* data);  // 140bc8d50
extern "C" void BSQueuedResourceCollection_Add(BSQueuedResourceCollection* self, void* refHandle, bool bumpCounter, void* strSrc);  // 140bc7470
extern "C" void BSResource_DecRefAndRelease(void* a1);  // 140bc8780
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x3a; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Opts {
    long long q;
    char b0, b1, b2;
};
}

// sub_140bc5630  name: BShkbHkxDB::QueuedHandles::AddRequest  // src: LE_MAP (?AddRequest@QueuedHandles@BShkbHkxDB@@QAEXABUID@BSResource@@_N11@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 7.6)
// sub_140bc5630 -- (mgr-holder a1, 12-byte resource id a2, bool create a3, a4, a5): look up the resource id in the
// manager at DAT_1432045f0+0xd0 (sub_140bc80a0 -> request record), start the load with sub_140bc8d50 into a refcounted
// handle v24, and hand it to a1 via sub_140bc7470 (+ sub_140eb1100 to release the temporary). A leftover handle is released
// by the 0x30000001 -> 0x40000000 state-machine CAS, which on success queues sub_140bc8620(mgr+0x1f8, handle, count+1).
// The thread's alloc tag (+0x768) is 0x3a for the duration and restored on every exit.
void BShkbHkxDB__QueuedHandles::LoadAnimEventResource(unsigned* resId /* src: GUESS (medium) */, bool create /* src: GUESS (medium) */, char flag0 /* src: GUESS (low) */, char flag1 /* src: GUESS (low) */) {
    SKD_FN(140bc5630);
    TagScope tag;
    Struct_140bc6940* outHandle = 0;  // src: GUESS (medium) -- refcounted load handle
    Struct_140bc6940* held = 0;  // src: GUESS (medium) -- handle kept for release
    Opts opts;  // src: GUESS (low) -- load options block
    opts.q = 0;
    opts.b0 = flag0;
    opts.b1 = flag1;
    opts.b2 = 0;
    if (*(unsigned long long*)resId || resId[2]) {
        Struct_140bc5630_mgr* mgr = (Struct_140bc5630_mgr*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) -- resource manager
        unsigned status = 1;  // src: GUESS (low) -- load result code
        Opaque_140bc5630_req* req = 0;  // src: GUESS (low) -- request record
        if (BSResource_EntryCache_FindOrCreateEntry(&mgr->entryCache, resId, &req, create)) {
            status = BSResource_EntryDB_BShkbHkxDB_DBTraits_RequestEntry(&mgr->entryCache, 0, req, &outHandle, 0, &opts);
            if (status == 6)
                BSResource_IEntryDB_QRequestQueuedCB_instance();
            held = outHandle;
        }
        if (status) {
            if (status != 6) {
                if (held) {
                    Struct_140bc6940* old = held;  // src: GUESS (low) -- handle to release
                    held = 0;
                    outHandle = 0;
                    BSResource_DecRefAndRelease(old);
                }
                goto label15;
            }
            char* tmpA = 0;  // src: GUESS (low) -- temporary released below
            BSQueuedResourceCollection_Add(this, &outHandle, true, &tmpA);
            BSFixedString_Release(&tmpA);
        } else {
            char* tmpB = 0;  // src: GUESS (low) -- temporary released below
            BSQueuedResourceCollection_Add(this, &outHandle, false, &tmpB);
            BSFixedString_Release(&tmpB);
        }
        held = outHandle;
    }
label15:
    if (held) {
        Struct_140bc5630_resMgr* resMgr = (Struct_140bc5630_resMgr*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) -- resource manager
        long stateWord = held->stateAndRefCount;  // src: GUESS (medium) -- state word
        long expected;  // src: GUESS (low) -- last observed state
        do {
            for (;;) {
                expected = stateWord;
                if (stateWord == 0x30000001)
                    break;
                stateWord = _InterlockedCompareExchange((volatile long*)&held->stateAndRefCount, stateWord - 1, stateWord);
                if (stateWord == expected)
                    return;
            }
            stateWord = _InterlockedCompareExchange((volatile long*)&held->stateAndRefCount, 0x40000000, 0x30000001);
        } while (stateWord != 0x30000001);
        BSResource_EntryQueue_Push_c8620(&resMgr->releaseQueue, outHandle, resMgr->queueSelector + 1);
    }
}
