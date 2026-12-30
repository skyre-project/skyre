// name: ObstacleTaskData::MergeIntoScrapTables  // src: GUESS (confidence: low) (copies taskData entry tables into scrapTables arrays with refcounted ptrs, then registers key)
// sub_1404d3320: populates scrap-array entries from a2's sub-tables and registers a2's key
#include "types/ObstacleTaskData.h"
#include "ref_release.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

namespace {
// Struct_IsEntryValid_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_IsEntryValid_arr_el {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_1404d3320_entries1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d3320_entries1 {
    unsigned char _pad_0[0x8];
    unsigned short entryIndex;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_ObstacleTaskData_unk70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObstacleTaskData_unk70_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1404d3320_entries2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404d3320_entries2 {
    unsigned char _pad_0[0x8];
    unsigned short entryIndex;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_1404d3320_IsEntryValid_tableObj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404d3320_IsEntryValid_tableObj {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_1404d3320_IsEntryValid_tableObj) == 0x40, "Struct_1404d3320_IsEntryValid_tableObj layout");
}

namespace {
// Struct_1404d3320_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d3320_arr1 {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d3320_arr1) == 0x20, "Struct_1404d3320_arr1 layout");
}

// Opaque_1404d3320_table1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d3320_table1;

// Opaque_1404d3320_table2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d3320_table2;

namespace {
// Struct_1404d3320_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d3320_arr2 {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404d3320_arr2) == 0x20, "Struct_1404d3320_arr2 layout");
}

namespace {
// Struct_1404d3320_dstArr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d3320_dstArr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d3320_dstArr) == 0x20, "Struct_1404d3320_dstArr layout");
}

namespace {
// Struct_1404d3320_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d3320_src {
    unsigned long long unk00;           // 00
    unsigned short entryIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d3320_src) == 0x18, "Struct_1404d3320_src layout");
}

namespace {
// Struct_1404d3320_scrapTables_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404d3320_scrapTables::unk10; class not known)
struct Struct_1404d3320_scrapTables_unk10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404d3320_scrapTables_unk10) == 0x10, "Struct_1404d3320_scrapTables_unk10 layout");
}

namespace {
// Struct_1404d3320_scrapTables: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d3320_scrapTables {
    void* obstacles;                                // 00  src: GUESS (low)
    void* portalSwaps;                                // 08  src: GUESS (medium)
    Struct_1404d3320_scrapTables_unk10* taskMap;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d3320_scrapTables) == 0x18, "Struct_1404d3320_scrapTables layout");
}

namespace {
// Struct_1404d3320_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d3320_elem {
    unsigned long long unk00;           // 00
    unsigned short entryIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* ownerTable;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d3320_elem) == 0x20, "Struct_1404d3320_elem layout");
}

struct IAllocatorFunctor;

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

extern "C" unsigned sub_1404d1540(char* self, char* srcRecord, char* payload);
extern "C" void BSTHashMap_Insert_d2310(char* map, unsigned* key, char** value, void* a4);  // 1404d2310
extern "C" char sub_1404d62d0(ObstacleTaskData* self, char** dstRef);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        RefObj* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

// Returns true when the table entry at idx is not flagged (bit 5 clear).
__forceinline bool IsEntryValid(Struct_1404d3320_IsEntryValid_tableObj* tableObj, unsigned short idx) {
    if ((unsigned)idx >= tableObj->unk38)
        return false;
    char* arr = tableObj->unk28;
    unsigned flags = *(unsigned*)&((Struct_IsEntryValid_arr_el*)arr)[(uintptr_t)idx].unk0C;
    return ((flags >> 5) & 1) == 0;
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1404d3320(Struct_1404d3320_scrapTables* scrapTables /* src: GUESS (medium) */,
                             ObstacleTaskData* taskData /* src: GUESS (medium) */,
                             void* ctx /* src: GUESS (low) */,
                             unsigned key /* src: GUESS (low) */) {
    if (taskData) {
        SmartPtr firstHolder;
        sub_1404d62d0(taskData, (char**)&firstHolder.p);
        SmartPtr secondHolder;
        taskData->AssignRefCountedPtr((void**)&secondHolder.p);

        Opaque_1404d3320_table1* table1 = (Opaque_1404d3320_table1*)firstHolder.p;  // src: GUESS (medium)
        if (table1) {
            unsigned count1 = taskData->obstacleCount;
            Struct_1404d3320_arr1* arr1 = (Struct_1404d3320_arr1*)scrapTables->obstacles;
            unsigned* sizePtr1 = (unsigned*)&arr1->count;
            unsigned cap1 = arr1->capacity;
            unsigned req1 = *sizePtr1 + count1;
            if (req1 > cap1) {
                BSTArrayAllocatorFunctorImage func1 = {vtbl_1417efb40, (char*)arr1};
                BSTArrayBase_SetAllocSize(sizePtr1, (void***)&func1, cap1, req1, 0x20);
                table1 = (Opaque_1404d3320_table1*)firstHolder.p;
            }
            if (count1) {
                uintptr_t off = 0;
                for (unsigned i = 0; i < count1; ++i, off += 0x18) {
                    char* entries1 = (char*)taskData->obstacles;  // src: GUESS (medium)
                    unsigned short idx = ((Struct_1404d3320_entries1*)((char*)entries1 + off))->entryIndex;
                    if (IsEntryValid((Struct_1404d3320_IsEntryValid_tableObj*)table1, idx)) {
                        sub_1404d1540((char*)scrapTables->obstacles, (char*)&((Struct_ObstacleTaskData_unk70_el*)entries1)[(uintptr_t)i], (char*)&firstHolder.p);
                        table1 = (Opaque_1404d3320_table1*)firstHolder.p;
                    }
                }
            }
        }

        Opaque_1404d3320_table2* table2 = (Opaque_1404d3320_table2*)secondHolder.p;  // src: GUESS (medium)
        if (table2) {
            unsigned count2 = taskData->portalSwaps.size;
            Struct_1404d3320_arr2* arr2 = (Struct_1404d3320_arr2*)scrapTables->portalSwaps;
            unsigned* sizePtr2 = &arr2->count;
            unsigned cap2 = arr2->capacity;
            unsigned req2 = *sizePtr2 + count2;
            if (req2 > cap2) {
                BSTArrayAllocatorFunctorImage func2 = {vtbl_1417efb40, (char*)arr2};
                BSTArrayBase_SetAllocSize(sizePtr2, (void***)&func2, cap2, req2, 0x20);
                table2 = (Opaque_1404d3320_table2*)secondHolder.p;
            }
            if (count2) {
                uintptr_t off = 0;
                u64 rem = count2;
                do {
                    char* entries2 = *(char**)&taskData->portalSwaps;  // src: GUESS (medium)
                    unsigned short idx = ((Struct_1404d3320_entries2*)((char*)entries2 + off))->entryIndex;
                    if (IsEntryValid((Struct_1404d3320_IsEntryValid_tableObj*)table2, idx)) {
                        Struct_1404d3320_src* src = (Struct_1404d3320_src*)(entries2 + off);  // src: GUESS (medium)
                        Struct_1404d3320_dstArr* dstArr = (Struct_1404d3320_dstArr*)scrapTables->portalSwaps;  // src: GUESS (medium)
                        IAllocatorFunctor func3;
                        func3.vtbl = vtbl_1417efb40;
                        func3.alloc = dstArr;
                        unsigned slot = BSTArrayBase_AddUninitialized(&dstArr->count, &func3, dstArr->capacity, 0x20);
                        func3.vtbl = vtbl_1417e1408;
                        if (slot != 0xFFFFFFFFu) {
                            Struct_1404d3320_elem* elem = &((Struct_1404d3320_elem*)dstArr->entries)[(uintptr_t)slot];
                            elem->unk00 = src->unk00;
                            elem->entryIndex = src->entryIndex;
                            elem->unk10 = src->unk10;
                            RefObj* cur2 = secondHolder.p;
                            elem->ownerTable = cur2;
                            RefObj* chk2 = secondHolder.p;
                            if (chk2) {
                                _InterlockedIncrement(&chk2->refCount);
                            }
                        }
                        table2 = (Opaque_1404d3320_table2*)secondHolder.p;
                    }
                    off += 0x18;
                } while (--rem);
            }
        }

        key = *(unsigned int*)taskData->info;
        BSTHashMap_Insert_d2310((char*)&scrapTables->taskMap->unk08, &key, &((char*)taskData), &ctx);
    }
    return 1;
}
