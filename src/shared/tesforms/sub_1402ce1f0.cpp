// name: TESObjectREFR_CollectMatchingValues  // src: GUESS (confidence: low) (walks refcounted entry list, type-checks refs, appends matched values via ReserveSlot into a BSTArra)
// sub_1402ce1f0: walk live refcounted entries, route matching objects' values into a BST array slot.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESFullName;
struct TESObjectREFR;

namespace {
// Struct_1402ce1f0_head_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ce1f0_head_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1402ce1f0_head_el) == 0x10, "Struct_1402ce1f0_head_el layout");
}

namespace {
// Struct_1402ce1f0_bst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce1f0_bst {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce1f0_bst) == 0x20, "Struct_1402ce1f0_bst layout");
}

// Opaque_1402ce1f0_last: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ce1f0_last;

namespace {
// Struct_1402ce1f0_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce1f0_dest {
    s64* outputArray;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce1f0_dest) == 0x8, "Struct_1402ce1f0_dest layout");
}

namespace {
// Struct_1402ce1f0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ce1f0_list {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce1f0_list) == 0x28, "Struct_1402ce1f0_list layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1431df280;

extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* ref /* src: GUESS (low) */);  // 140301120
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct Functor {
    void* vt;
    char* data;
};  // src: GUESS (low) vtable + owner pointer pair
struct ObjRef {
    char* p;  // src: GUESS (low) refcounted object held by the guard
    explicit ObjRef(char* v /* src: GUESS (low) */) : p(v) {
        if (v) _InterlockedIncrement((volatile long*)(v + 0x28));
    }
    ~ObjRef() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// list: container whose entry array lives at +0x20, count at +4 (layout not in a header)
extern "C" int sub_1402ce1f0(Struct_1402ce1f0_list* list /* src: GUESS (low) */, Struct_1402ce1f0_dest* dest /* src: GUESS (low) */) {
    Struct_1402ce1f0_dest* dest_ = dest;  // src: GUESS (low) alias of the destination slot
    long long* end = 0;  // src: GUESS (medium) one-past-last live entry
    long long* cur = 0;  // src: GUESS (medium) current live entry
    Opaque_1402ce1f0_last* last = 0;  // src: GUESS (medium) array end
    Struct_1402ce1f0_head_el* head = (Struct_1402ce1f0_head_el*)list->entries;  // src: GUESS (medium) entry array base
    if (head) {
        last = (Opaque_1402ce1f0_last*)head[(size_t)list->capacity].unk00;
        unsigned char dl = 0;  // src: GUESS (low) early-exit flag for the skip loop
        cur = (long long*)head;
        do {
            if ((unsigned long long)cur >= (unsigned long long)last) break;
            if (cur[1])
                dl = 1;
            else
                cur += 2;
        } while (!dl);
        end = (long long*)head[(size_t)list->capacity].unk00;
    }
    if (cur == end) return 1;
    do {
        {
            TESObjectREFR* obj = (TESObjectREFR*)(cur[0]);  // src: GUESS (medium) live refcounted entry
            ObjRef guard((char*)obj);  // src: GUESS (low) keeps obj alive for this iteration
            s64* holder = dest_->outputArray;  // src: GUESS (low) destination array owner
            if (obj && (void*)obj->data.objectReference == pMapMarker) {
                if (((void* (*)(char*))TESObjectREFR_GetMapMarkerData)((char*)obj)) {
                    unsigned tmp;  // src: GUESS (low) scratch out-param for GetHandle
                    unsigned* out = obj->GetHandle(&tmp);  // src: GUESS (low) handle result pointer
                    Struct_1402ce1f0_bst* bst = (Struct_1402ce1f0_bst*)(*holder);  // src: GUESS (low) BST-style array owner
                    Functor f;  // src: GUESS (low) allocator functor for the grow call
                    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    f.data = (char*)bst;
                    // allocate/grow the value array, then store the matched value into the returned slot
                    unsigned idx = BSTArrayBase_AddUninitialized(&bst->count, &f,  // src: GUESS (low) slot index
                                                                 bst->capacity, 4);
                    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    *(unsigned*)(bst->entries + 4 * (size_t)idx) = *out;
                }
            }
        }
        do {
            cur += 2;
        } while ((unsigned long long)cur < (unsigned long long)last && !cur[1]);
    } while (cur != end);
    return 1;
}
