// name: BSTMultiMap_AppendAllPairsToScrapArray  // src: GUESS (confidence: low) (nested row loop copies key/value into 12-byte records via ReserveSlot on a scrap array)
// sub_140544ec0 -- append every (key, value) pair of a nested array table into a scrap array of 12-byte records.
#include "types/Struct_140544ab0.h"
#include "skd_ints.h"

namespace {
// Struct_140544ec0_rows_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544ec0_rows_h {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140544ec0_r_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544ec0_r_h {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140544ec0_rows_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544ec0_rows_el {
    unsigned int count;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140544ec0_r_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544ec0_r_el {
    unsigned int count;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];          // 04
};
}

namespace {
// Struct_140544ab0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544ab0_unk08_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140544ec0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140544ec0_d {
    unsigned char _pad_0[0x8];
    int key;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140544ec0_d) == 0x10, "Struct_140544ec0_d layout");
}

namespace {
// Struct_140544ec0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544ec0_table {
    int keyCapacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* keys;                        // 08  src: GUESS (medium)
    unsigned int rowCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    int rowCapacity;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* rows;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140544ec0_table) == 0x28, "Struct_140544ec0_table layout");
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int oldCap, unsigned int newCap, int elemSize);  // 140ce0c10
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int elemSize);  // 140ce0a20
extern "C" char* BSResource_FileID_ctor_d3d40(void* dst, void* v, void* tag);  // 140ed3d40
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable

namespace {
struct Functor {
    void* vt;
    void* arr;
    Functor(void* v, void* a) : vt(v), arr(a) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
}

extern "C" bool sub_140544ec0(Struct_140544ec0_table* table /* src: GUESS (medium) */, Struct_140544ab0* scrap /* src: GUESS (medium) */) {
    unsigned rowIndex = 0;  // src: GUESS (medium)
    unsigned rowCount = table->rowCount;  // src: GUESS (medium)
    if (rowCount) {
        unsigned* scrapSize = &scrap->count;  // src: GUESS (medium)
        do {
            long long* dataSlot = (long long*)&table->rows;  // src: GUESS (medium)
            char* rows;  // src: GUESS (medium)
            if (table->rowCapacity >= 0)
                rows = (char*)*dataSlot;
            else
                rows = (char*)&table->rows;
            u64 idx = rowIndex;  // src: GUESS (low)
            long long off = 3LL * rowIndex;  // src: GUESS (medium)
            unsigned cap = scrap->capacity;  // src: GUESS (medium)
            unsigned need = *(unsigned*)&((Struct_140544ec0_rows_el*)((Struct_140544ec0_rows_h*)rows)->count)[off].count + *scrapSize;  // src: GUESS (medium)
            if (need > cap) {
                Functor grow(vtbl_1417efb40, (char*)scrap);  // src: GUESS (low)
                BSTArrayBase_SetAllocSize(scrapSize, &grow, cap, need, 0xC);  // src: GUESS (low)
                idx = rowIndex;
                scrapSize = &scrap->count;
            }
            u64 j = 0;  // src: GUESS (medium)
            for (;;) {
                int c = table->rowCapacity;  // src: GUESS (low)
                char* r = (char*)&table->rows;  // src: GUESS (low)
                if (c >= 0)
                    r = (char*)*dataSlot;
                if ((unsigned)j >= *(unsigned*)&((Struct_140544ec0_r_el*)((Struct_140544ec0_r_h*)r)->count)[off].count)
                    break;
                long long* p = dataSlot;  // src: GUESS (low)
                if (c >= 0)
                    p = (long long*)table->rows;
                char* kb = (char*)&table->keys;  // src: GUESS (medium)
                if (table->keyCapacity >= 0)
                    kb = (char*)table->keys;
                unsigned value = ((unsigned*)p[off])[j];  // src: GUESS (medium)
                int key = ((int*)kb)[idx];  // src: GUESS (medium)
                Functor grow(vtbl_1417efb40, (char*)scrap);  // src: GUESS (low)
                unsigned k = BSTArrayBase_AddUninitialized(scrapSize, &grow, scrap->capacity, 0xC);  // src: GUESS (medium)
                if (k != 0xFFFFFFFFu) {
                    Struct_140544ec0_d* d = (Struct_140544ec0_d*)&((Struct_140544ab0_unk08_el*)scrap->unk08)[k];  // src: GUESS (medium)
                    BSResource_FileID_ctor_d3d40(d, (void*)value, (void*)0x786B68);
                    d->key = key;
                }
                j = (unsigned)(j + 1);
                scrapSize = &scrap->count;
            }
            rowIndex = rowIndex + 1;
        } while (rowIndex < (rowCount = table->rowCount));
    }
    return rowCount != 0;
}
