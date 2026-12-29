// NavMeshInfoMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshInfoMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMeshInfoMap.cpp.
#include "types/NavMeshInfoMap.h"
#include <stdint.h>
#include <stddef.h>
#include <windows.h>
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
namespace {
struct Map;
struct ScrapArray;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" bool BSTHashMap_u32_NavMeshInfo_insert_or_assign(Map* m, const unsigned* key, const unsigned long long* value);  // 1404c7250
extern "C" bool BSScatterTable_Insert_c73e0(void* m, const uint64_t* key, const uint64_t* value, void* out);  // 1404c73e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
namespace {
struct ScrapArray_1404c45c0;
}
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1404c45c0* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __int64 BSNavmeshInfo_FixupNumericIDs(char* self, char* visitor);  // 1411ea960
namespace {

struct ScrapArray_1404c45c0 {
    void* allocator;
    void* data;
    unsigned capacity;
    unsigned pad;
};

struct ArrayBase {
    unsigned size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
        size = 0;
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

template <unsigned ElemSize>
struct AutoScrapArray {
    ScrapArray_1404c45c0 alloc;
    ArrayBase base;

    __forceinline AutoScrapArray() : alloc{nullptr, nullptr, 0, 0}, base() {
        IAllocatorFunctor f;
        f.vtbl = vtbl_1417efb40;
        f.alloc = &alloc;
        BSTArrayBase_InitialReserve(&base.size, (void***)&f, 0x40, ElemSize);
        f.vtbl = vtbl_1417e1408;
    }

    __forceinline ~AutoScrapArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }

    __forceinline unsigned allocate() {
        IAllocatorFunctor f;
        f.vtbl = vtbl_1417efb40;
        f.alloc = &alloc;
        unsigned idx = BSTArrayBase_AddUninitialized(&base.size, &f, alloc.capacity, ElemSize);
        f.vtbl = vtbl_1417e1408;
        return idx;
    }
};

struct Entry32 {
    unsigned key;
    unsigned pad;
    uint64_t val;
    Entry32* next;
};

struct Entry64 {
    uint64_t key;
    uint64_t val;
    Entry64* next;
};

}
extern "C" bool BSTHashMap_Lookup_c7b00(clib::BSTScatterTable* self, unsigned* key, unsigned long long* out);  // 1404c7b00
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard {
    unsigned* p;
    LockGuard(unsigned* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// sub_1404c45c0  name: NavMeshInfoMap::FixupNumericIDs  // src: FO4_PDB (order: between 1404c4160 and 1404c4e10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2064, here 2116)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404c45c0: remaps keys in two scatter tables on a1 (+0x88 and +0xB8) via visitor a2
void NavMeshInfoMap::RemapKeys(char* visitor /* src: GUESS (medium) */) {
    SKD_FN(1404c45c0);
    unsigned* tlsPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tlsPtr;  // src: GUESS (medium)
    *tlsPtr = 0x4D;

    {
        AutoScrapArray<8> vals1;  // src: GUESS (medium)
        AutoScrapArray<4> keys1;  // src: GUESS (medium)

        Entry32* cur1 = nullptr;  // src: GUESS (medium)
        Entry32* end1 = nullptr;  // src: GUESS (medium)
        Entry32* entries1 = (Entry32*)this->infoMap.entries;  // src: GUESS (medium)
        if (entries1) {
            end1 = entries1 + this->infoMap.capacity;
            bool found = false;  // src: GUESS (high)
            cur1 = entries1;
            do {
                if (cur1 >= end1)
                    break;
                if (cur1->next)
                    found = true;
                else
                    ++cur1;
            } while (!found);
        }

        unsigned newKey = 0;  // src: GUESS (medium)
        unsigned hashOut = 0;  // src: GUESS (medium)

        while (true) {
            Entry32* base1 = (Entry32*)this->infoMap.entries;  // src: GUESS (medium)
            Entry32* curEnd1 = base1 ? (base1 + this->infoMap.capacity) : nullptr;  // src: GUESS (medium)
            if (cur1 == curEnd1)
                break;

            unsigned k = 0;  // src: GUESS (medium)
            uint64_t v = 0;  // src: GUESS (medium)
            if (cur1) {
                k = cur1->key;
                v = cur1->val;
            }

            BSNavmeshInfo_FixupNumericIDs((char*)v, visitor);
            newKey = k;
            (*(void(__fastcall**)(char*, unsigned*))(*(uint64_t*)visitor + 8))(visitor, &newKey);

            if (newKey == k) {
                do {
                    ++cur1;
                } while (cur1 < end1 && !cur1->next);
            } else {
                unsigned idxV = vals1.allocate();  // src: GUESS (medium)
                if (idxV != 0xFFFFFFFFu)
                    ((uint64_t*)vals1.alloc.data)[idxV] = v;

                unsigned idxK = keys1.allocate();  // src: GUESS (medium)
                if (idxK != 0xFFFFFFFFu)
                    ((unsigned*)keys1.alloc.data)[idxK] = newKey;

                if (cur1) {
                    Entry32* next = cur1->next;  // src: GUESS (medium)
                    if (next) {
                        Entry32* sentinel = (Entry32*)this->infoMap.sentinel;  // src: GUESS (medium)
                        if (next == sentinel) {
                            BSCRC32_CRC_4Bytes(&hashOut, cur1->key);
                            Entry32* bucket = (Entry32*)this->infoMap.entries + (hashOut & (this->infoMap.capacity - 1));  // src: GUESS (medium)
                            if (bucket != cur1) {
                                for (Entry32* i = bucket->next; i != cur1; i = i->next)
                                    bucket = i;
                                bucket->next = (Entry32*)this->infoMap.sentinel;
                            }
                            next = cur1;
                            ++cur1;
                        } else {
                            cur1->key = next->key;
                            cur1->val = next->val;
                            cur1->next = next->next;
                            if (next < cur1)
                                ++cur1;
                        }
                        next->next = nullptr;
                        ++this->infoMap.free;
                    }
                    bool found = false;  // src: GUESS (high)
                    do {
                        if (cur1 >= end1)
                            break;
                        if (cur1->next)
                            found = true;
                        else
                            ++cur1;
                    } while (!found);
                }
            }
        }

        for (unsigned j = 0; j < vals1.base.size; ++j) {  // src: GUESS (high)
            ((bool(__fastcall*)(Map*, const unsigned*, const unsigned long long*, unsigned*))BSTHashMap_u32_NavMeshInfo_insert_or_assign)(
                (Map*)((char*)SCATTER_BODY(&this->infoMap)),
                (const unsigned*)keys1.alloc.data + j,
                (const unsigned long long*)vals1.alloc.data + j,
                &newKey);
        }

        AutoScrapArray<8> vals2;  // src: GUESS (medium)
        AutoScrapArray<8> keys2;  // src: GUESS (medium)

        Entry64* cur2 = nullptr;  // src: GUESS (medium)
        Entry64* end2 = nullptr;  // src: GUESS (medium)
        Entry64* entries2 = (Entry64*)this->ckNavMeshInfoMap.entries;  // src: GUESS (medium)
        if (entries2) {
            end2 = entries2 + this->ckNavMeshInfoMap.capacity;
            bool found = false;  // src: GUESS (high)
            cur2 = entries2;
            do {
                if (cur2 >= end2)
                    break;
                if (cur2->next)
                    found = true;
                else
                    ++cur2;
            } while (!found);
        }

        void* map2 = (char*)SCATTER_BODY(&this->ckNavMeshInfoMap);  // src: GUESS (medium)
        unsigned hashOut2 = 0;  // src: GUESS (medium)

        while (true) {
            Entry64* base2 = (Entry64*)this->ckNavMeshInfoMap.entries;  // src: GUESS (medium)
            Entry64* curEnd2 = base2 ? (base2 + this->ckNavMeshInfoMap.capacity) : nullptr;  // src: GUESS (medium)
            if (cur2 == curEnd2)
                break;

            if (!cur2)
                continue;

            uint64_t wideKey = cur2->key;  // src: GUESS (medium)
            uint64_t wideVal = cur2->val;  // src: GUESS (medium)
            if (wideVal) {
                unsigned hi = wideKey >> 32;  // src: GUESS (medium)
                newKey = hi;
                (*(void(__fastcall**)(char*, unsigned*))(*(uint64_t*)visitor + 8))(visitor, &newKey);
                if (newKey == hi) {
                    do {
                        ++cur2;
                    } while (cur2 < end2 && !cur2->next);
                    continue;
                }

                unsigned idxV = vals2.allocate();  // src: GUESS (medium)
                if (idxV != 0xFFFFFFFFu)
                    ((uint64_t*)vals2.alloc.data)[idxV] = wideVal;

                uint64_t newK64 = ((uint64_t)newKey << 32) | (unsigned)wideKey;  // src: GUESS (medium)
                unsigned idxK = keys2.allocate();  // src: GUESS (medium)
                if (idxK != 0xFFFFFFFFu)
                    ((uint64_t*)keys2.alloc.data)[idxK] = newK64;

                Entry64* next = cur2->next;  // src: GUESS (medium)
                if (next) {
                    if (next == (Entry64*)this->ckNavMeshInfoMap.sentinel) {
                        BSCRC32_CRC_8Bytes(&hashOut, cur2->key);
                        Entry64* bucket = (Entry64*)this->ckNavMeshInfoMap.entries + (hashOut & (this->ckNavMeshInfoMap.capacity - 1));  // src: GUESS (medium)
                        if (bucket != cur2) {
                            for (Entry64* k = bucket->next; k != cur2; k = k->next)
                                bucket = k;
                            bucket->next = (Entry64*)this->ckNavMeshInfoMap.sentinel;
                        }
                        next = cur2;
                        ++cur2;
                    } else {
                        cur2->key = next->key;
                        cur2->val = next->val;
                        cur2->next = next->next;
                        if (next < cur2)
                            ++cur2;
                    }
                    next->next = nullptr;
                    ++this->ckNavMeshInfoMap.free;
                }
                bool found = false;  // src: GUESS (high)
                do {
                    if (cur2 >= end2)
                        break;
                    if (cur2->next)
                        found = true;
                    else
                        ++cur2;
                } while (!found);
                continue;
            }

            Entry64* next = cur2->next;  // src: GUESS (medium)
            if (next) {
                if (next == (Entry64*)this->ckNavMeshInfoMap.sentinel) {
                    BSCRC32_CRC_8Bytes(&hashOut2, cur2->key);
                    Entry64* bucket = (Entry64*)this->ckNavMeshInfoMap.entries + (hashOut2 & (this->ckNavMeshInfoMap.capacity - 1));  // src: GUESS (medium)
                    if (bucket != cur2) {
                        for (Entry64* m = bucket->next; m != cur2; m = m->next)
                            bucket = m;
                        bucket->next = (Entry64*)this->ckNavMeshInfoMap.sentinel;
                    }
                    next = cur2;
                    ++cur2;
                } else {
                    cur2->key = next->key;
                    cur2->val = next->val;
                    cur2->next = next->next;
                    if (next < cur2)
                        ++cur2;
                }
                next->next = nullptr;
                ++this->ckNavMeshInfoMap.free;
            }
            bool found = false;  // src: GUESS (high)
            do {
                if (cur2 >= end2)
                    break;
                if (cur2->next)
                    found = true;
                else
                    ++cur2;
            } while (!found);
        }

        for (unsigned j = 0; j < vals2.base.size; ++j) {  // src: GUESS (high)
            BSScatterTable_Insert_c73e0(
                map2,
                (const uint64_t*)keys2.alloc.data + j,
                (const uint64_t*)vals2.alloc.data + j,
                &newKey);
        }
    }

    *tlsPtr = oldTag;
}

// sub_1404c4f70  name: NavMeshInfoMap::Find  // src: GUESS (confidence: medium) (takes a read lock at +0xE0, looks up a key in the map at +0x80, returns found bool)
// sub_1404c4f70: lock at this+0xE0 around sub_1404c7b00(this+0x80, &key, arg); returns its bool result.
unsigned char NavMeshInfoMap::Find(unsigned formKey /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */) {
    SKD_FN(1404c4f70);
    unsigned key = formKey;  // src: GUESS (medium)
    // hold the map read/write lock for the whole lookup
    LockGuard g((unsigned*)&this->mapLock);
    unsigned char result = BSTHashMap_Lookup_c7b00(&this->infoMap, &key, out);  // src: GUESS (medium)
    return result;
}
