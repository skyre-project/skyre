// name: `anonymous namespace'::NotInRegionFinder::operator()  // src: FO4_PDB (??RNotInRegionFinder@?A0x636e0dc5@@QEAA?AW4ForEachResult@BSContainer@@IPEAVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 5.0)
// sub_1405ea590: populates scrap array in a2 with unrecorded keys from hash table a1
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405ea590_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ea590_scrap {
    unsigned char _pad_0[0x8];
    void* keys;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* keepList;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ea590_scrap) == 0x28, "Struct_1405ea590_scrap layout");
}

struct IAllocatorFunctor {
    void* vftable;
};

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420b4ad8;

extern "C" bool BSSoundHandle_FadeOutAndRelease(void* p /* src: GUESS (low) */, unsigned short v /* src: GUESS (low) */);  // 140cc9ee0
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float x /* src: GUESS (low) */);  // 140cd4860
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct Entry {
    int key;
    int pad;
    int* val;
    void* next;
};

struct SubItem {
    char pad[0x14];
    int key;
};

struct ItemPtr {
    SubItem* sub;
};

struct Arr {
    ItemPtr** data;
    uint64_t pad;
    uint32_t size;
};

struct ScrapAllocFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a /* src: GUESS (low) */) {
        vftable = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};
}

extern "C" int sub_1405ea590(clib::BSTScatterTableBody* table /* src: GUESS (high) */, Struct_1405ea590_scrap* scrap /* src: GUESS (high) */) {
    Entry* cur = nullptr;  // src: GUESS (medium) scan cursor over entries
    Entry* end = nullptr;  // src: GUESS (medium) one past last entry
    Entry* begin = (Entry*)table->entries;  // src: GUESS (low)
    Entry* endSentinel;  // src: GUESS (medium) saved end for loop compare

    if (begin) {
        end = begin + table->capacity;
        bool found = false;  // src: GUESS (medium) set once a live entry is seen
        cur = begin;
        do {
            if (cur >= end)
                break;
            if (cur->next != nullptr)
                found = true;
            else
                ++cur;
        } while (!found);
        endSentinel = begin ? (begin + table->capacity) : nullptr;
    } else {
        endSentinel = nullptr;
    }

    if (cur == endSentinel)
        return true;

    do {
        int* val = cur->val;  // src: GUESS (medium) value stored for this key
        int key = cur->key;  // src: GUESS (medium) hash key of the entry
        Arr* arr = (Arr*)scrap->keepList;  // src: GUESS (medium) scrap item array
        if (arr) {
            uint32_t idx = 0xFFFFFFFF;  // src: GUESS (medium) index of match, -1 if none
            uint32_t n = arr->size;  // src: GUESS (medium) number of scrap items
            uint32_t i = 0;  // src: GUESS (medium) loop index over scrap items
            if (n) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = i;
                    if (arr->data[i]->sub->key != key)
                        idx = 0xFFFFFFFF;
                    ++i;
                } while (i < n);
            }
            if (idx == 0xFFFFFFFF) {
                // key not present in scrap: queue it with a random-ish 16-bit tag
                unsigned short rnd = BSAudioUtil_ClampFadeTimeSeconds(fRegionLoopFadeOutTime_Audio);  // src: GUESS (low)
                BSSoundHandle_FadeOutAndRelease(val, rnd);
                unsigned slot;  // src: GUESS (medium) allocated slot index
                {
                    ScrapAllocFunctor allocFn(((char*)scrap));  // src: GUESS (low)
                    slot = BSTArrayBase_AddUninitialized(&scrap->count, &allocFn, scrap->capacity, 4);  // src: GUESS (low)
                }
                if (slot != 0xFFFFFFFF) {
                    (((int*)scrap->keys))[slot] = key;
                }
            }
        }
        do {
            ++cur;
        } while (cur < end && !cur->next);
    } while (cur != endSentinel);

    return true;
}
