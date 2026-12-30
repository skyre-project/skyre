// TeleportDoorSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TeleportDoorSearch.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TeleportDoorSearch.cpp.
#include "types/TeleportDoorSearch.h"
#include "types/AStarSearch.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "mem_ref_hold_crc_array_swap.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1404e5300_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e5300_e {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    double unk10;                       // 10
};
static_assert(sizeof(Struct_1404e5300_e) == 0x18, "Struct_1404e5300_e layout");
}
namespace {
// Struct_1404e5300_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e5300_head {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    double unk18;                       // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0xC];
    unsigned char next[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e5300_head) == 0x48, "Struct_1404e5300_head layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vtable
namespace {
// the functor retail builds: {0x1417e16e8, array}, reset to 0x1417e1408 when it goes out of scope. (HeapAllocFn from
// mem_ref_hold_crc_array_swap.h is an invented C++ class: its compiler vptr made the grow callee call empty methods.)
struct RetailHeapFn {
    void* vt;  // src: GUESS (low)
    void* arr;  // src: GUESS (low)
    explicit RetailHeapFn(void* a /* src: GUESS (low) */) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~RetailHeapFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" void BSTArray_PushBack_e5d10(void* arr, void* rec);

// sub_1404e5300  name: TeleportDoorSearch::FlattenResultList  // src: GUESS (confidence: medium) (called from StartSearch; walks a +0x40-linked list and fills two BSTArrays of 0x18-byte entries, the)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404e5300 -- flatten a linked list of 0x40-chained records into two BSTArrays of 0x18-byte elements.
// Resets both output arrays (a3, a4: {+0 data, +8 capacity, +0x10 size}), reserves 0x20 more slots in each,
// then walks the chain starting at `node` (next link at +0x40): each record contributes a 24-byte block at
// +8 to a3 and a 24-byte block {qword +0x20, dwords +0x28/+0x2c/+0x30} to a4. After the walk the tail record
// is handed to sub_1404e5d10 and both arrays are reversed in place (sub_140ce0f40 swaps).
void TeleportDoorSearch::FlattenResultList(void* head__p, clib::BSTArray<void>* outA /* src: GUESS (low) */, clib::BSTArray<void>* outB /* src: GUESS (low) */) {
    SKD_FN(1404e5300);
    AStarSearch* unused /* src: GUESS (low) */ = (AStarSearch*)this;
    Struct_1404e5300_head* head /* src: GUESS (medium) */ = (Struct_1404e5300_head*)head__p;
    if (!head) return;
    u64 writeIndexB = 0;  // second-array write index (only set when the walk ran)  // src: GUESS (medium)
    if (outA->data) outA->size = 0;
    if (outB->data) outB->size = 0;
    unsigned want = outA->size + 0x20;  // src: GUESS (medium)
    if (want > outA->capacity) {
        RetailHeapFn f((char*)outA);  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(&outA->size, &f, outA->capacity, want, 0x18);
    }
    want = outB->size + 0x20;
    if (want > outB->capacity) {
        RetailHeapFn f((char*)outB);  // src: GUESS (medium)
        BSTArrayBase_SetAllocSize(&outB->size, &f, outB->capacity, want, 0x18);
    }
    void** link = (void**)&head->next;  // next-record link  // src: GUESS (high)
    if ((*link)) {
        do {
            unsigned idx;  // src: GUESS (medium)
            {
                RetailHeapFn f((char*)outA);  // src: GUESS (medium)
                idx = BSTArrayBase_AddUninitialized(&outA->size, &f, outA->capacity, 0x18);
            }
            if (idx != 0xffffffffu) {
                Struct_1404e5300_e* e = (Struct_1404e5300_e*)(*(char**)outA + (unsigned long long)idx * 0x18);  // src: GUESS (medium)
                _mm_storeu_si128((__m128i*)e, _mm_loadu_si128((const __m128i*)&head->unk08));
                e->unk10 = head->unk18;
            }
            {
                RetailHeapFn f((char*)outB);  // src: GUESS (medium)
                idx = BSTArrayBase_AddUninitialized(&outB->size, &f, outB->capacity, 0x18);
            }
            if (idx != 0xffffffffu) {
                Struct_1404e5300_e* e = (Struct_1404e5300_e*)(*(char**)outB + (unsigned long long)idx * 0x18);  // src: GUESS (medium)
                *(unsigned long long*)e = head->unk20;
                e->unk08 = head->unk28;
                e->unk0C = head->unk2C;
                *(unsigned*)&e->unk10 = head->unk30;
            }
            head = (Struct_1404e5300_head*)*link;
            link = (void**)&head->next;
        } while ((char*)*link);
        writeIndexB = 0;
    }
    BSTArray_PushBack_e5d10(outA, &head->unk08);
    char scratch[16];  // swap temp for sub_140ce0f40  // src: GUESS (medium)
    unsigned n = outA->size;  // src: GUESS (medium)
    if (n > 1) {
        unsigned i = 0;  // src: GUESS (medium)
        unsigned j = n - 1;  // src: GUESS (medium)
        if (j) {
            do {
                MemSwapViaTemp(*(char**)outA + 0x18ull * i, *(char**)outA + 0x18ull * j, scratch, 0x18);
                ++i;
                --j;
            } while (i < j);
        }
    }
    n = outB->size;
    if (n > 1) {
        unsigned j = n - 1;  // src: GUESS (medium)
        if (j) {
            do {
                MemSwapViaTemp(*(char**)outB + 0x18ull * (unsigned)writeIndexB, *(char**)outB + 0x18ull * j, scratch, 0x18);
                writeIndexB = (unsigned)(writeIndexB + 1);
                --j;
            } while ((unsigned)writeIndexB < j);
        }
    }
}
