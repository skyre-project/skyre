// name: BSSystemFileStorage::EnumerateFileEntries  // src: GUESS (confidence: low) (builds a Storage query, collects a name array, looks up and releases each entry, returns a status by)
// sub_1405b3e10: enumerate a Storage query result, release/notify each entry, and return a status byte.
#include "types/TESDataHandler.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSSystemFileStorage;
struct TESFile;
struct TESDataHandler;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void LoadSaveGameMasterNames(BSSystemFileStorage* a, void* b);  // 1406478f0
extern "C" unsigned int TESFile_SetChecked(TESFile* a, void* b);  // 1401ce4e0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(struct ScrapArray* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" struct Storage* BSSystemFileStorage_ctor(struct Storage* self, void* a2, unsigned mode, unsigned a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage* self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(BSSystemFileStorage* a);  // 140ec3320

namespace {
struct Arr {
    void** b;
    void** e;
    unsigned n;
};
struct Ctx {
    char d[56];
    Ctx(char* queryObj /* src: GUESS (low) */) { BSSystemFileStorage_ctor((Storage*)d, queryObj, 0, 0); }
    ~Ctx() { BSSystemFileStorage_dtor_c32f0((BSSystemFileStorage*)d); }
};
}

extern "C" unsigned char sub_1405b3e10(char* query /* src: GUESS (medium) */) {
    // one BSScrapArray (retail rsp+0x28): {b, e, n} with the size at +0x18
    struct {
        Arr a;
        unsigned n;
    } arrObj;  // src: GUESS (medium) (stack-allocated BSScrapArray with its size field)
    Arr& scrapArr = arrObj.a;  // src: GUESS (medium) (BSScrapArray view of arrObj)
    unsigned& entryCount = arrObj.n;  // src: GUESS (medium) (size field, mirrored in arrObj.n)
    Ctx ctx(query);  // src: GUESS (low)
    if (BSSystemFileStorage_IsGood((BSSystemFileStorage*)ctx.d)) {
        _mm_storeu_si128((__m128i*)&scrapArr, _mm_setzero_si128());
        unsigned zero = 0;  // src: GUESS (low)
        scrapArr.n = zero;
        entryCount = 0;
        BSTArrayBase_ctor(&entryCount);
        LoadSaveGameMasterNames((BSSystemFileStorage*)ctx.d, &scrapArr);  // src: GUESS (low)
        void** begin = scrapArr.e;  // src: GUESS (medium) (array base after query)
        void** cursor = scrapArr.b;  // src: GUESS (medium) (iterator over entries)
        unsigned count = entryCount;  // src: GUESS (medium) (cached entry count)
        if (!count)
            cursor = nullptr;
        while (1) {
            void** end = count ? begin + count : nullptr;  // src: GUESS (medium) (one-past-last entry)
            if (cursor == end)
                break;
            TESFile* formEntry = g_pTESDataHandler->GetListFile((const char*)*cursor);  // src: GUESS (low) (looked up form entry)
            if (formEntry)
                TESFile_SetChecked(formEntry, nullptr);
            ++cursor;
            count = entryCount;
            begin = scrapArr.e;
        }
        if (begin) {
            if (count) {
                unsigned remaining = count;  // src: GUESS (medium) (loop counter for release pass)
                do {
                    BSFixedString_Release(begin);
                    begin += 1;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)&scrapArr);
            entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&entryCount);
    }
    unsigned char result = BSSystemFileStorage_IsGood((BSSystemFileStorage*)ctx.d);  // src: GUESS (medium) (status byte returned to caller)
    return result;
}
