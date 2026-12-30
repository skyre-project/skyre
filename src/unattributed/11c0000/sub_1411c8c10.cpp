// name: AStarSearch<BSNavmeshInfo const *,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>,22>::GetPathToNode<BSScrapArrayAllocator>  // src: FO4_PDB (??$GetPathToNode@VBSScrapArrayAllocator@@@?$AStarSearch@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@$0BG@@@QEAAXPEBV?$AStarNode@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@AEAV?$BSTArray@PEBVBSNavmeshInfo@@VBSScrapArrayAllocator@@@@AEAV?$BSTArray@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@VBSScrapArrayAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.5, 11.9 above the next one)
// sub_1411c8c10 -- walks the singly linked list a2 (next at +0x20, fields +0x8 / +0x10) and fills two scrap arrays:
// a3 receives each node's +0x8, a4 each node's +0x10 (ref taken); then sub_1411b8a50 is run on the last node and both
// arrays are reversed in place.
#include "polymorphic_object.h"
#include "types/BSPrecomputedNavmeshInfoSearch.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411c8c10_refs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c8c10_refs {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411c8c10_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c8c10_unk10 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411c8c10_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c8c10_cur {
    unsigned char _pad_0[0x8];
    long long info;                    // 08  src: GUESS (low)
    long long infoRef;                    // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char parent[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c8c10_cur) == 0x28, "Struct_1411c8c10_cur layout");
}

extern "C" unsigned char BSTArrayBase_SetAllocSize(void*, void*, unsigned int, unsigned int, int);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSTScrapArray_Push_b8a50(void*, void*);  // 1411b8a50
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {
struct Arr {
    long long pad;
    long long* data;
    unsigned cap;
    unsigned pad2;
    unsigned size;
};
// allocator functor temp used for the reserve call (no vtable reset on destruction)
struct Fr {
    void* vt;
    void* arr;
    Fr(void* a) : vt(vtbl_1417efb40), arr(a) {}
    ~Fr() { vt = vtbl_1417e1408; }
};
// allocator functor temp used for the find-slot calls (base vtable restored on destruction)
struct Ff {
    void* vt;
    void* arr;
    Ff(void* a) : vt(vtbl_1417efb40), arr(a) {}
    ~Ff() { vt = vtbl_1417e1408; }
};
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1411c8c10(BSPrecomputedNavmeshInfoSearch* self /* src: GUESS (low) */, char* head /* src: GUESS (high) */, Arr* dataArr /* src: GUESS (medium) */, Arr* refArr /* src: GUESS (medium) */) {
    if (!head) return;
    Struct_1411c8c10_cur* cur = (Struct_1411c8c10_cur*)head;  // src: GUESS (medium)
    unsigned revIdx = 0;  // src: GUESS (low)
    if (dataArr->data) dataArr->size = 0;
    long long* refs = refArr->data;  // src: GUESS (medium)
    if (refs) {
        unsigned refCount = refArr->size;  // src: GUESS (medium)
        if (refCount) {
            u64 remaining = refCount;  // src: GUESS (low)
            do {
                long long ref = *refs;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd((volatile long*)&((Struct_1411c8c10_refs*)ref)->refCount[0], -1) == 1) ((PolymorphicObject*)ref)->DeletingDtor(1);
                ++refs;
                --remaining;
            } while (remaining);
        }
        refArr->size = 0;
    }
    unsigned dataCap = dataArr->cap;  // src: GUESS (medium)
    unsigned dataNeed = dataArr->size + 0x20;  // src: GUESS (medium)
    if (dataNeed > dataCap) {
        Fr f(dataArr);  // src: GUESS (low)
        BSTArrayBase_SetAllocSize(&dataArr->size, &f, dataCap, dataNeed, 8);
    }
    unsigned refCap = refArr->cap;  // src: GUESS (medium)
    unsigned refNeed = refArr->size + 0x20;  // src: GUESS (medium)
    if (refNeed > refCap) {
        Fr f(refArr);  // src: GUESS (low)
        BSTArrayBase_SetAllocSize(&refArr->size, &f, refCap, refNeed, 8);
    }
    void** next = (void**)&cur->parent;  // src: GUESS (medium)
    if ((*next)) {
        do {
            unsigned dataSlot;  // src: GUESS (low)
            {
                Ff f(dataArr);  // src: GUESS (low)
                dataSlot = BSTArrayBase_AddUninitialized(&dataArr->size, &f, dataArr->cap, 8);
            }
            if (dataSlot != 0xFFFFFFFFu) dataArr->data[dataSlot] = cur->info;
            unsigned refSlot;  // src: GUESS (low)
            {
                Ff g(refArr);  // src: GUESS (low)
                refSlot = BSTArrayBase_AddUninitialized(&refArr->size, &g, refArr->cap, 8);
            }
            if (refSlot != 0xFFFFFFFFu) {
                refArr->data[refSlot] = cur->infoRef;
                long long ref2 = cur->infoRef;  // src: GUESS (medium)
                if (ref2) _InterlockedIncrement((volatile long*)&((Struct_1411c8c10_unk10*)ref2)->refCount[0]);
            }
            cur = (Struct_1411c8c10_cur*)*next;
            next = (void**)&cur->parent;
        } while ((char*)*next);
        revIdx = 0;
    }
    BSTScrapArray_Push_b8a50(dataArr, &cur->info);
    unsigned dataN = dataArr->size;  // src: GUESS (medium)
    if (dataN > 1) {
        unsigned lo = 0;  // src: GUESS (medium)
        unsigned long long hi = dataN - 1;  // src: GUESS (medium)
        if ((unsigned)hi) {
            do {
                s64* pa = dataArr->data + lo;  // src: GUESS (medium)
                s64* pb = dataArr->data + hi;  // src: GUESS (medium)
                long long tmp = *pa;  // src: GUESS (medium)
                *pa = *pb;
                *pb = tmp;
                ++lo;
                hi = (unsigned)(hi - 1);
            } while (lo < (unsigned)hi);
        }
    }
    unsigned refN = refArr->size;  // src: GUESS (medium)
    if (refN > 1) {
        unsigned long long refHigh = refN - 1;  // src: GUESS (medium)
        if ((unsigned)refHigh) {
            do {
                s64* leftSlot = refArr->data + revIdx;  // src: GUESS (medium)
                s64* rightSlot = refArr->data + refHigh;  // src: GUESS (medium)
                long long tmp2 = *leftSlot;  // src: GUESS (medium)
                *leftSlot = *rightSlot;
                *rightSlot = tmp2;
                revIdx = revIdx + 1;
                refHigh = (unsigned)(refHigh - 1);
            } while (revIdx < (unsigned)refHigh);
        }
    }
}
