// name: SelectRandomPassingEntry  // src: GUESS (confidence: medium) (filters list by virtual +0x38 predicate, collects indices, writes one random pick to outPick; caller)
// sub_14055a530: walk the pointer array a2 (data at +0, count at +0x10); for every element whose virtual +0x38 returns
// true (skipping index a4 when a3 is set) record its index in a scrap-allocated index array. If any was recorded,
// write a random pick (shared static RNG, lazily initialised) to *a1 and return 1.
#include "types/BSIMusicTrack.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055a530_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055a530_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14055a530_list) == 0x18, "Struct_14055a530_list layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrap);  // 140ce11f0
extern "C" char* MersenneTwister_ctor(void* a);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640

namespace {
struct Scrap {
    uint64_t lo;
    unsigned* data;
    unsigned cap;
    unsigned pad14;
    unsigned idxArr[2];  // +0x18 size part: retail head [rsp+0x38], size [rsp+0x50] (one BSScrapArray)
};
static_assert(offsetof(Scrap, idxArr) == 0x18, "scrap array size part");
struct Functor {
    void* vt;
    Scrap* arr;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned sub_14055a530(unsigned* outPick /* src: GUESS (high) */,
                                  Struct_14055a530_list* list /* src: GUESS (high) */,
                                  char skipSet /* src: GUESS (medium) */,
                                  int skipIndex /* src: GUESS (medium) */) {
    unsigned count = list->count;  // src: GUESS (medium)
    Scrap scrap;
    scrap.lo = 0;
    scrap.data = 0;
    scrap.cap = 0;
    unsigned(&idxArr)[2] = scrap.idxArr;
    BSTArrayBase_ctor(idxArr);
    Functor reserveAlloc;
    reserveAlloc.vt = vtbl_1417efb40;
    reserveAlloc.arr = &scrap;
    BSTArrayBase_InitialReserve(idxArr, &reserveAlloc, count, 4);
    reserveAlloc.vt = vtbl_1417e1408;

    bool found = false;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (medium)
    void** cur = list->count ? (void**)list->entries : nullptr;  // src: GUESS (medium)
    for (;;) {
        unsigned liveCount = list->count;  // src: GUESS (medium)
        void** stop = liveCount ? (void**)(&((unsigned long long*)list->entries)[liveCount]) : nullptr;  // src: GUESS (medium)
        if (cur == stop) break;
        if ((!skipSet || index != skipIndex) && ((BSIMusicTrack*)(*cur))->TestCanPlay()) {
            Functor appendAlloc;
            appendAlloc.vt = vtbl_1417efb40;
            appendAlloc.arr = &scrap;
            unsigned slot = BSTArrayBase_AddUninitialized(idxArr, &appendAlloc, scrap.cap, 4);  // src: GUESS (medium)
            appendAlloc.vt = vtbl_1417e1408;
            if (slot != 0xFFFFFFFFu)
                scrap.data[slot] = index;
            found = true;
        }
        ++cur;
        ++index;
    }
    unsigned char ok = 0;  // src: GUESS (medium)
    if (found) {
        unsigned total = idxArr[0];  // src: GUESS (medium)
        if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        unsigned pick = BSRandom_UnsignedInt(g_MersenneTwister, total);  // src: GUESS (medium)
        *outPick = scrap.data[pick];
        ok = 1;
    }
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        idxArr[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(idxArr);
    return ok;
}
