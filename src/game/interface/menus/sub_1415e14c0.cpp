// name: SubmitLoadOrder  // src: GUESS (confidence: medium) (replaces the global load order list and sends it to the game as command 0x3E; load order screens call it)
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContent;
// sub_1415e14c0 -- rebuild the global array of 0x170-byte records (DAT_14369ade8, count DAT_14369adf8) from the
// vector at a1: destroy the existing elements, append a copy of each source record through the array allocator,
// then (via a temporary std::vector copy of the sources) build a pointer list and hand it to the registered
// callback DAT_14369ae98(0x3E, &list). Both temporaries are destroyed afterwards.

// Opaque_1415e14c0_rangeRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e14c0_rangeRef;

// Opaque_1415e14c0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e14c0_srcPtr;

// Opaque_1415e14c0_srcRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e14c0_srcRec;

namespace {
// Struct_1415e14c0_recs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e14c0_recs {
    long long recordsStart;                    // 00  src: GUESS (medium)
    long long recordsEnd;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e14c0_recs) == 0x10, "Struct_1415e14c0_recs layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* cnt, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContent* rec);  // 1415bdb80
extern "C" void BSTArray_ConstructItems_23a20(void* a, unsigned int idx, void* c, const char* src);  // 140123a20
extern "C" char* MarketplaceContent_ctor(MarketplaceContent* dst, const char* src);  // 14011e4b0
extern "C" char* vector_Emplace_reallocate_1de30(void* vec, MarketplaceContent* pos, MarketplaceContent* val);  // 14011de30
extern "C" void* std_vector_void_Reallocate_insert_16fe0(void* dst, void* z, const void* srcRange);  // 140116fe0
extern "C" void DestroyElementVector(void* vec);  // 14011d100
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" char* DAT_14369ade8;
extern "C" unsigned DAT_14369adf0;
extern "C" unsigned DAT_14369adf8;
extern "C" void (*DAT_14369ae98)(int, void*);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Functor {
    void* vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (low)
    Functor(void* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct Vec170 {
    char* first;  // src: GUESS (low)
    char* last;  // src: GUESS (low)
    char* end;  // src: GUESS (low)
    ~Vec170() { DestroyElementVector(this); }
};
struct VecP {
    char* first;  // src: GUESS (low)
    char* last;  // src: GUESS (low)
    char* end;  // src: GUESS (low)
    ~VecP() {
        char* p = first;  // src: GUESS (low)
        if (p) {
            unsigned long long bytes = (unsigned long long)((end - p) >> 3) * 8;  // src: GUESS (low)
            if (bytes >= 0x1000) {
                bytes += 0x27;
                char* q = *(char**)(p - 8);  // src: GUESS (low)
                if ((unsigned long long)(p - q - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                p = q;
            }
            operator_delete_sized(p, bytes);
        }
    }
};
}

extern "C" void sub_1415e14c0(Struct_1415e14c0_recs* recs /* src: GUESS (medium) */) {
    char* cur = g_pRecord_2;  // existing element being destroyed // src: GUESS (high)
    if (cur) {
        if (g_ShutdownGlobalRecordArray_BSTArrayBase) {
            u64 remaining = g_ShutdownGlobalRecordArray_BSTArrayBase;  // src: GUESS (high)
            do {
                MarketplaceContent_dtor_bdb80((MarketplaceContent*)cur);
                cur += 0x170;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&g_pRecord_2);
        g_ShutdownGlobalRecordArray_BSTArrayBase = 0;
    }
    u64 created = 0;  // src: GUESS (medium)
    long long srcBegin = recs->recordsStart;  // src: GUESS (medium)
    if ((recs->recordsEnd - srcBegin) / 0x170) {
        long long byteOff = 0;  // src: GUESS (high)
        do {
            Opaque_1415e14c0_srcRec* srcRec = (Opaque_1415e14c0_srcRec*)((char*)srcBegin + byteOff);  // src: GUESS (high)
            Functor functor(&g_pRecord_2);  // src: GUESS (medium)
            unsigned slot = BSTArrayBase_AddUninitialized(&g_ShutdownGlobalRecordArray_BSTArrayBase, &functor, g_RegisterStaticNamedEntry_int, 0x170);  // src: GUESS (medium)
            if (slot != 0xFFFFFFFFu)
                BSTArray_ConstructItems_23a20(0, slot, 0, (const char*)srcRec);
            ++created;
            byteOff += 0x170;
            srcBegin = recs->recordsStart;
        } while (created < (unsigned long long)((recs->recordsEnd - recs->recordsStart) / 0x170));
    }
    Vec170 copies;  // temporary copy of the sources // src: GUESS (medium)
    copies.first = copies.last = copies.end = 0;
    u64 copied = 0;  // src: GUESS (medium)
    if ((recs->recordsEnd - recs->recordsStart) / 0x170) {
        long long byteOff = 0;  // src: GUESS (high)
        for (;;) {
            Opaque_1415e14c0_srcPtr* srcPtr = (Opaque_1415e14c0_srcPtr*)((char*)recs->recordsStart + byteOff);  // src: GUESS (high)
            if (copies.last == copies.end) {
                vector_Emplace_reallocate_1de30(&copies, (MarketplaceContent*)copies.last, (MarketplaceContent*)srcPtr);
            } else {
                MarketplaceContent_ctor((MarketplaceContent*)copies.last, (const char*)srcPtr);
                copies.last += 0x170;
            }
            ++copied;
            byteOff += 0x170;
            if (copied >= (unsigned long long)((recs->recordsEnd - recs->recordsStart) / 0x170)) break;
        }
    }
    VecP ptrList;  // pointer list passed to the callback // src: GUESS (medium)
    Opaque_1415e14c0_rangeRef* rangeRef = (Opaque_1415e14c0_rangeRef*)&copies;  // src: GUESS (medium)
    ptrList.first = 0;
    ptrList.last = 0;
    ptrList.end = 0;
    std_vector_void_Reallocate_insert_16fe0(&ptrList, 0, &rangeRef);
    if (g_MemoryManager_Shutdown_bb9b0_ptr_7)
        g_MemoryManager_Shutdown_bb9b0_ptr_7(0x3e, &ptrList);
}
