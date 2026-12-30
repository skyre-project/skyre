// name: BSTHashMap::CopyFrom  // src: GUESS (confidence: medium) (clears the table, reserves slots, then copies each source record's key pair and two BSString names i)
// sub_140584950: init BST-array-backed table from source records (0x28-byte entries).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140584950_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140584950_dst {
    int unk00;                          // 00
    int unk04;                          // 04
    void* name;                        // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* altName;                        // 18  src: GUESS (low)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140584950_dst) == 0x28, "Struct_140584950_dst layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_141b58020[];
struct BSStr;

namespace {
struct AllocFn {
    void* vt;
    char* arr;
    AllocFn(char* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" char* sub_140584950(clib::BSTArray<void>* table /* src: GUESS (medium) */, clib::BSTArray<void>* src /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor((char*)table);
    BSTArrayBase_ctor((char*)&table->size);
    {
        AllocFn f((char*)table);
        BSTArrayBase_InitialReserve(&table->size, (void***)&f, src->size, 0x28);
    }
    unsigned entryCount = src->size;  // src: GUESS (medium)
    if (entryCount) {
        char** srcBegin = (char**)src->data;  // src: GUESS (medium)
        char** srcEnd = srcBegin + 5 * entryCount;  // src: GUESS (medium)
        if (srcBegin != srcEnd) {
            char** srcEntry = srcBegin + 1;  // src: GUESS (medium)
            do {
                unsigned index;  // src: GUESS (medium)
                {
                    AllocFn f((char*)table);
                    index = BSTArrayBase_AddUninitialized(&table->size, &f, table->capacity, 0x28);
                }
                if (index != 0xFFFFFFFF) {
                    Struct_140584950_dst* dst = (Struct_140584950_dst*)((char*)*(char**)table + (size_t)index * 0x28);  // src: GUESS (medium)
                    dst->unk00 = *(int*)((char*)srcEntry - 8);
                    dst->unk04 = *(int*)((char*)srcEntry - 4);
                    dst->name = 0;
                    dst->unk10 = 0;
                    const char* name = str_Empty_19;  // src: GUESS (low)
                    if (*srcEntry)
                        name = *srcEntry;
                    BSString_Set_0d710((BSStr*)&dst->name, name, 0);
                    dst->altName = 0;
                    dst->unk20 = 0;
                    const char* altName = str_Empty_19;  // src: GUESS (low)
                    if (srcEntry[2])
                        altName = srcEntry[2];
                    BSString_Set_0d710((BSStr*)&dst->altName, altName, 0);
                }
                srcEntry += 5;
            } while (srcEntry - 1 != srcEnd);
        }
    }
    return ((char*)table);
}
