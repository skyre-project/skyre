// name: BuildGroupedIdTable  // src: GUESS (confidence: low) (counts record ids into scrap array, resizes id and group arrays, appends record indices into per-id )
// sub_140545f80: rebuilds the grouped id table at a1 from the 0xC-byte records of a2 (id at +8, count at +0x18).
// a1 = { small array<u32> ids (cap/flag +0, data/inline +8, count +0x10);
//        small array<{u32* data; u32 cap/size...}, 0x18 bytes> groups (cap/flag +0x18, data/inline +0x20, count +0x38) }.
// Counts the occurrences of every id in a scrap array, resizes both arrays to the number of distinct ids, stores
// each id and reserves its slot list, then appends the record ids (field +0) into the slot list of their group.
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140545f80_data_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140545f80_data_el_b {
    unsigned int recordId;                 // 00  src: GUESS (medium)
    unsigned int count;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140545f80_scrapData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140545f80_scrapData_el {
    unsigned int recordId;                 // 00  src: GUESS (medium)
    unsigned int count;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140545f80_140545f80_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140545f80_140545f80_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140545f80_GroupData_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140545f80_GroupData_a1 {
    unsigned char _pad_0[0x18];
    int capacity;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* groups;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140545f80_GroupData_a1) == 0x28, "Struct_140545f80_GroupData_a1 layout");
}

namespace {
// Struct_140545f80_IdData_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140545f80_IdData_a1 {
    unsigned char _pad_0[0x8];
    unsigned* groupIds;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140545f80_IdData_a1) == 0x10, "Struct_140545f80_IdData_a1 layout");
}

namespace {
// Struct_140545f80_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140545f80_data_el {
    unsigned char fileHash[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int extensionHash;                 // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140545f80_data_el) == 0xC, "Struct_140545f80_data_el layout");
}

namespace {
// Struct_140545f80_grpCur_2: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140545f80_grpCur_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140545f80_grpCur_2) == 0x18, "Struct_140545f80_grpCur_2 layout");
}

namespace {
// Struct_140545f80_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140545f80_elem {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140545f80_elem) == 0x18, "Struct_140545f80_elem layout");
}

namespace {
// Struct_140545f80_grp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140545f80_grp {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140545f80_grp) == 0x18, "Struct_140545f80_grp layout");
}

namespace {
// Struct_140545f80_grpCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140545f80_grpCur {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140545f80_grpCur) == 0x18, "Struct_140545f80_grpCur layout");
}

namespace {
// Struct_140545f80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140545f80_a1 {
    unsigned int idCapacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned int idCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int grpFlag;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned char groups[0x18];          // 20  src: GUESS (medium)
    unsigned int groupCount;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140545f80_a1) == 0x40, "Struct_140545f80_a1 layout");
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(unsigned* arr, unsigned newCount, unsigned nFront, unsigned gap, unsigned nBack,
                                                          unsigned elemSize, unsigned inlineBytes);
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(unsigned* self, unsigned a, unsigned b, unsigned c);  // 140ce26c0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" long long sub_140545180(char* container, unsigned int startIndex, unsigned int count);
extern "C" void sub_140545120(char* a1, unsigned int index, unsigned int count);
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace {
struct Scrap {
    void* p0;
    char* data;  // element block: {u32 id; u32 count} per entry
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};
__forceinline unsigned* IdData(Struct_140545f80_IdData_a1* a1) {
    return *(int*)a1 >= 0 ? a1->groupIds : (unsigned*)&a1->groupIds;
}
__forceinline char* GroupData(Struct_140545f80_GroupData_a1* a1) {
    return *(int*)&a1->capacity >= 0 ? *(char**)&a1->groups : (char*)&a1->groups;
}
}  // namespace

extern "C" void sub_140545f80(Struct_140545f80_a1* table /* src: GUESS (medium) */, clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */) {
    Scrap s = {nullptr, nullptr, 0, 0, 0};  // src: GUESS (medium)
    BSTArrayBase_ctor((char*)&s.size);
    {
        Functor f = {vtbl_1417efb40, &s};  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(&s.size, (void***)&f, 0x18, 8);
        f.vt = vtbl_1417e1408;
    }
    unsigned rec = 0;  // src: GUESS (medium)
    if (scrapArray->size) {
        do {
            unsigned recId = ((Struct_140545f80_data_el*)scrapArray->data)[rec].extensionHash;  // src: GUESS (medium)
            unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
            bool found = false;  // src: GUESS (medium)
            if (s.size) {
                unsigned probe = 0;  // src: GUESS (low)
                unsigned* probeKey = (unsigned*)s.data;  // src: GUESS (low)
                while (idx == 0xFFFFFFFFu) {
                    idx = probe;
                    if (recId != *probeKey)
                        idx = 0xFFFFFFFFu;
                    ++probe;
                    probeKey += 2;
                    if (probe >= s.size) {
                        if (idx != 0xFFFFFFFFu)
                            found = true;
                        break;
                    }
                }
                if (idx != 0xFFFFFFFFu)
                    found = true;
            }
            if (found) {
                ++*(unsigned*)&((Struct_140545f80_data_el_b*)s.data)[idx].count;
            } else {
                Functor f = {vtbl_1417efb40, &s};  // src: GUESS (medium)
                unsigned newIdx = BSTArrayBase_AddUninitialized(&s.size, &f, s.cap, 8);  // src: GUESS (medium)
                f.vt = vtbl_1417e1408;
                if (newIdx != 0xFFFFFFFFu) {
                    char* scrapData = s.data;  // src: GUESS (medium)
                    *(unsigned*)&((Struct_140545f80_scrapData_el*)scrapData)[newIdx].recordId = recId;
                    *(unsigned*)&((Struct_140545f80_scrapData_el*)scrapData)[newIdx].count = 1;
                }
            }
            ++rec;
        } while (rec < scrapArray->size);
    }

    // resize the id array to the number of distinct ids
    unsigned idCount = s.size;  // src: GUESS (medium)
    unsigned newIdCount = s.size;  // src: GUESS (medium)
    unsigned oldIdCount = table->idCount;  // src: GUESS (medium)
    unsigned idCap = table->idCapacity & 0x7FFFFFFFu;  // src: GUESS (medium)
    bool setCount;
    if (!newIdCount || newIdCount == oldIdCount || newIdCount <= idCap) {
        setCount = true;
    } else {
        bool ok = idCap ? BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)table, newIdCount, oldIdCount, 0, 0, 4, 4) : BSTSmallArrayHeapAllocatorCore_Allocate((unsigned*)table, newIdCount, 4, 4);  // src: GUESS (medium)
        idCount = s.size;
        setCount = ok;
    }
    if (setCount)
        table->idCount = newIdCount;

    unsigned groupCount = idCount;  // src: GUESS (medium)
    // resize the group array
    bool skipToFill = false;  // src: GUESS (low)
    if (!idCount) {
        int grpFlag = table->grpFlag;  // src: GUESS (medium)
        char* base = (char*)&table->groups;  // src: GUESS (medium)
        Struct_140545f80_grpCur* grpData = (Struct_140545f80_grpCur*)(grpFlag >= 0 ? *(char**)base : base);  // src: GUESS (medium)
        if (grpData && table->groupCount) {
            Struct_140545f80_grpCur_2* grpCur = (Struct_140545f80_grpCur_2*)(grpFlag >= 0 ? *(char**)base : base);  // src: GUESS (medium)
            unsigned long long remaining = table->groupCount;  // src: GUESS (medium)
            do {
                if (*(void**)grpCur) {
                    BSTArrayHeapAllocator_Deallocate((void**)grpCur);
                    grpCur->count = 0;
                }
                BSTArrayBase_dtor_e0ca0(&grpCur->count);
                BSTArrayHeapAllocator_dtor(grpCur);
                ++grpCur;
                --remaining;
            } while (remaining);
            idCount = s.size;
        }
        table->groupCount = groupCount;
    } else {
        unsigned oldGroupCount = table->groupCount;  // src: GUESS (medium)
        if (idCount == oldGroupCount) {
            table->groupCount = groupCount;
        } else {
            unsigned groupCap = (unsigned int)table->grpFlag & 0x7FFFFFFFu;  // src: GUESS (medium)
            bool store = true;  // src: GUESS (medium)
            if (idCount <= groupCap) {
                if (idCount < oldGroupCount) {
                    sub_140545180((char*)&table->grpFlag, idCount, oldGroupCount - idCount);
                } else {
                    sub_140545120((char*)&table->grpFlag, oldGroupCount, groupCount - oldGroupCount);
                }
                idCount = s.size;
            } else {
                bool ok = groupCap == 0 ? BSTSmallArrayHeapAllocatorCore_Allocate((unsigned*)&table->grpFlag, idCount, 0x18, 0x18)
                                        : BSTSmallArrayHeapAllocatorCore_Reallocate((unsigned*)&table->grpFlag, idCount, oldGroupCount, 0, 0, 0x18, 0x18);
                if (ok) {
                    oldGroupCount = table->groupCount;
                    sub_140545120((char*)&table->grpFlag, oldGroupCount, groupCount - oldGroupCount);
                    idCount = s.size;
                } else {
                    idCount = s.size;
                    store = false;
                }
            }
            if (store)
                table->groupCount = groupCount;
        }
    }

    // fill ids and reserve each group's slot list
    unsigned long long k = 0;  // src: GUESS (medium)
    if (idCount) {
        do {
            IdData((Struct_140545f80_IdData_a1*)table)[k] = *(unsigned*)&((Struct_140545f80_data_el_b*)s.data)[k].recordId;
            char* g = GroupData((Struct_140545f80_GroupData_a1*)table);  // src: GUESS (medium)
            unsigned cnt = *(unsigned*)&((Struct_140545f80_data_el_b*)s.data)[k].count;  // src: GUESS (medium)
            Struct_140545f80_elem* elem = (Struct_140545f80_elem*)&((Struct_140545f80_140545f80_el*)g)[k];  // src: GUESS (medium)
            Functor f = {vtbl_1417e16e8, (char*)elem};  // src: GUESS (medium)
            BSTArrayBase_SetAllocSize((unsigned*)&elem->count, &f, elem->capacity, cnt, 4);
            f.vt = vtbl_1417e1408;
            k = (unsigned)(k + 1);
        } while ((unsigned)k < s.size);
    }

    // append each record's id (+0) to the slot list of its group
    for (unsigned long long i = 0; (unsigned)i < scrapArray->size; i = (unsigned)(i + 1)) {
        unsigned* recPtr = (unsigned*)((Struct_140545f80_data_el*)scrapArray->data)[i].fileHash;  // src: GUESS (medium)
        unsigned slot = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned idTotal = table->idCount;  // src: GUESS (medium)
        for (unsigned long long j = 0; (unsigned)j < idTotal; j = (unsigned)(j + 1)) {
            if (slot != 0xFFFFFFFFu)
                break;
            unsigned* ids = IdData((Struct_140545f80_IdData_a1*)table);  // src: GUESS (medium)
            slot = j;
            if (ids[j] != recPtr[2])
                slot = 0xFFFFFFFFu;
        }
        unsigned recValue = *recPtr;  // src: GUESS (medium)
        char* g = GroupData((Struct_140545f80_GroupData_a1*)table);  // src: GUESS (medium)
        Struct_140545f80_grp* grp = (Struct_140545f80_grp*)&((Struct_140545f80_140545f80_el*)g)[slot];  // src: GUESS (medium)
        Functor f = {vtbl_1417e16e8, (char*)grp};  // src: GUESS (medium)
        unsigned pos = BSTArrayBase_AddUninitialized((unsigned*)&grp->count, &f, grp->capacity, 4);  // src: GUESS (medium)
        f.vt = vtbl_1417e1408;
        ((unsigned*)(*(char**)grp))[pos] = recValue;
    }
    if (s.data) {
        BSScrapArrayAllocator_Deallocate(&s);
        s.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&s.size);
}
