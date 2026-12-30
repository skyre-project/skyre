// BSClonePools: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSClonePools.h
#include "types/BSClonePools.h"
#include "types/ClonedObjectCacheNode.h"
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
namespace {
// Struct_140222340_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140222340_entry {
    unsigned char _pad_0[0x10];
    int idxA;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long clones;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int idxB;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x14];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140222340_entry) == 0x48, "Struct_140222340_entry layout");
}
extern "C" void ClearLinkedListNodes_22c10(void*, void*, void*);
extern "C" void sub_140222a20(void*, int);
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
namespace {
struct SpinGuard {
    volatile long* p;
    SpinGuard(volatile long* l) : p(l) {
        while (_InterlockedCompareExchange(l, 1, 0))
            Sleep(0);
        _mm_mfence();
    }
    ~SpinGuard() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};
typedef void (*Rel)(volatile long*);
struct N16 {
    char b[0x10];
    ~N16() { ClearLinkedListNodes_22c10(this, 0, 0); }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}

// sub_140222340  name: BSClonePools::KillClones  // src: FO4_PDB (?KillClones@BSClonePools@@QEAAXPEAVNiAVObject@@I@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 2.1 above the next one)
void BSClonePools::KillClones(BSFadeNode* key /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    SKD_FN(140222340);
    ClonedObjectCacheNode* list /* src: GUESS (low) */ = (ClonedObjectCacheNode*)this;
    if (!key)
        return;
    SpinGuard g((volatile long*)((long long*)list + 2));
    Struct_140222340_entry* entry = 0;  // src: GUESS (low)
    ClonedObjectCacheNode* node = list;  // src: GUESS (low)
    if (!node)
        return;
    while (!entry) {
        ClonedObjectCacheNode* next = node->next;  // src: GUESS (low)
        if (!next && !node->item)
            return;
        if (node->item && *(long long*)((long long)node->item + 0x38) == (long long)key)
            entry = (Struct_140222340_entry*)node->item;
        node = node->next;
        if (!next) {
            if (!entry)
                return;
            break;
        }
    }
    unsigned oldCount = entry->count;  // src: GUESS (low)
    if (oldCount < count)
        count = entry->count;
    entry->count = oldCount - count;
    int idxA = entry->idxA;  // src: GUESS (low)
    unsigned remaining;  // src: GUESS (low)
    for (remaining = idxA + (unsigned int)entry->idxB; idxA; --remaining) {
        if (remaining <= entry->count)
            break;
        volatile long* refA = *(volatile long**)(*(long long*)entry + 8LL * (unsigned)(idxA - 1));  // src: GUESS (low)
        if (refA && _InterlockedExchangeAdd(refA + 2, -1) == 1)
            ((Rel)(*(const NiRefObject_vtbl**)refA)->DeleteThis)(refA);
        idxA = entry->idxA - 1;
        entry->idxA = idxA;
    }
    if (entry->idxB) {
        int idxB;  // src: GUESS (low)
        do {
            if (remaining <= entry->count)
                break;
            volatile long* refB = *(volatile long**)(entry->clones + 8LL * (unsigned)(entry->idxB - 1));  // src: GUESS (low)
            if (refB && _InterlockedExchangeAdd(refB + 2, -1) == 1)
                ((Rel)(*(const NiRefObject_vtbl**)refB)->DeleteThis)(refB);
            idxB = entry->idxB - 1;
            entry->idxB = idxB;
            --remaining;
        } while (idxB);
    }
    if (entry->count)
        return;
    ClonedObjectCacheNode* nextHead = list->next;  // src: GUESS (low)
    if (nextHead || list->item) {
        ClonedObjectCacheNode* cur = list;  // src: GUESS (low)
        ClonedObjectCacheNode* prev = list;  // src: GUESS (low)
        while ((long long)cur->item != (long long)entry) {
            prev = cur;
            cur = cur->next;
            if (!cur)
                goto LABEL_40;
        }
        if (cur != list) {
            prev->next = cur->next;
            cur->next = 0;
            delete (N16*)cur;
            goto LABEL_40;
        }
        if (nextHead) {
            list->next = nextHead->next;
            list->item = nextHead->item;
            nextHead->next = 0;
            delete (N16*)nextHead;
            goto LABEL_40;
        }
        list->item = 0;
    }
LABEL_40:
    sub_140222a20(entry, 1);
}
