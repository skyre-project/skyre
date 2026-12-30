// BSPathingStreamRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamRead.h
#include "array_element.h"
#include "types/IBSTCreator.h"
#include "polymorphic_object.h"
#include "types/Struct_1411c6f70.h"
#include "types/BSPathingCell.h"
#include "types/BSPathingStreamRead.h"
#include <stdint.h>
#include "types/PathingStreamMasterFileRead.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14079af60_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079af60_rec {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14079af60_rec) == 0x40, "Struct_14079af60_rec layout");
}

namespace {
// Struct_1411b8ac0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b8ac0_found {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b8ac0_found) == 0xC, "Struct_1411b8ac0_found layout");
}

namespace {
// Struct_1411b8ac0_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b8ac0_held {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b8ac0_held) == 0x10, "Struct_1411b8ac0_held layout");
}

namespace {
// Struct_1411b8ac0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b8ac0_prev {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b8ac0_prev) == 0x10, "Struct_1411b8ac0_prev layout");
}

namespace {
// Struct_1411eb1f0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eb1f0_elem {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411eb1f0_elem) == 0x10, "Struct_1411eb1f0_elem layout");
}

namespace {
// Struct_1411b8ac0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b8ac0_entry {
    int typeKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* foundObj;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b8ac0_entry) == 0x18, "Struct_1411b8ac0_entry layout");
}

namespace {
// Struct_1411eb1f0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411eb1f0_arr {
    unsigned char _pad_0[0x8];
    void* ptrs;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411eb1f0_arr) == 0x20, "Struct_1411eb1f0_arr layout");
}
extern "C" char DAT_1418d9768[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTArray_ConstructDefaultItems_9aad0(char** a1, unsigned int a2, unsigned int a3);  // 14079aad0
extern "C" void DestroyRecordRange_9aba0(void** base, unsigned int index, unsigned int count);  // 14079aba0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" __int64 BSPathingLocation_Read(char* self, char* aStream);  // 1411b81e0
namespace {
struct ArrayHeader {
    char* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;
};
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void dtor_14178dcd0(void);
extern "C" int DAT_1431ed2e8;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long long DAT_1431ecccc;
extern "C" char DAT_1431eccc8[];
extern "C" char* DAT_1431eccd8;
extern "C" unsigned int DAT_1431eccd4;
extern "C" char* DAT_1431ed2e0;
extern "C" char DAT_1420b32ac[];
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(ScrapArr* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(ScrapArr* a, unsigned minCap, unsigned n1, unsigned gap, unsigned n2, unsigned elemSize);  // 140ce10a0
extern "C" void ReleaseRefCountedRange_c6f70(long long param_1, unsigned int start, unsigned int count);  // 1411c6f70
extern "C" void sub_1411eb040(void* self, void* slot);

// sub_1404c1d80  name: BSPathingStreamRead::`scalar deleting destructor'  // src: FO4_PDB (BSPathingStreamRead::`scalar deleting destructor', vtable sim 0.73)
BSPathingStreamRead* BSPathingStreamRead::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1404c1d80);
    // Install the class vtable first; bit 0 of flags requests freeing the object.
    *(void**)this = BSPathingStreamRead_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14079af60  name: BSPathingStreamRead::ReadOptWarpToMessages  // src: GUESS (confidence: medium) (reads a count and that many OptWarpToMessage records)
// sub_14079af60: deserialize BSTArray of 0x40-byte records from stream
bool BSPathingStreamRead::ReadOptWarpToMessages(void** arr__p) {
    SKD_FN(14079af60);
    ArrayHeader* arr /* src: GUESS (medium) */ = (ArrayHeader*)arr__p;
    unsigned int count;  // src: GUESS (medium) new element count read from stream
    this->DoRead_4(&count);

    unsigned int newSize = count;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)

    if (!newSize) {
        // empty array: destroy existing elements and reset size
        char* elemPtr = arr->data;  // src: GUESS (medium)
        if (elemPtr) {
            unsigned int prevSize = arr->size;  // src: GUESS (medium)
            if (prevSize) {
                size_t remaining = prevSize;  // src: GUESS (medium)
                do {
                    BSPathingLocation_dtor_b6ab0(elemPtr);
                    elemPtr += 0x40;
                    --remaining;
                } while (remaining);
            }
        }
        arr->size = 0;
    } else {
        unsigned int curSize = arr->size;  // src: GUESS (medium)
        if (newSize != curSize) {
            unsigned int cap = arr->cap;  // src: GUESS (medium)
            if (newSize > cap) {
                bool grown;  // src: GUESS (medium) whether capacity growth succeeded
                if (!cap)
                    grown = BSTArrayHeapAllocator_Allocate((void**)&arr->data, count, 0x40);
                else
                    grown = BSTArrayHeapAllocator_Reallocate((void**)&arr->data, count, curSize, 0, 0, 0x40);
                if (!grown)
                    goto read_loop;
                unsigned int oldSize = arr->size;  // src: GUESS (medium)
                BSTArray_ConstructDefaultItems_9aad0(&arr->data, oldSize, newSize - oldSize);
            } else if (newSize >= curSize) {
                BSTArray_ConstructDefaultItems_9aad0(&arr->data, curSize, newSize - curSize);
            } else {
                DestroyRecordRange_9aba0((void**)&arr->data, count, curSize - newSize);
            }
        }
        arr->size = newSize;
    }

read_loop:
    // deserialize each 0x40-byte record, then read its four fields
    if (count > 0) {
        do {
            Struct_14079af60_rec* rec = (Struct_14079af60_rec*)(arr->data + ((uint64_t)i << 6));  // src: GUESS (medium)
            BSPathingLocation_Read((char*)rec, (char*)this);
            this->DoRead_1(&rec->unk30);
            this->DoRead_1(&rec->unk34);
            this->DoRead_1(&rec->unk38);
            this->DoRead_4(&rec->unk3C);
            ++i;
        } while (i < count);
    }
    return true;
}

// sub_1411b8ac0  name: BSTPathingFactoryManager<BSPathingCell,BSTSmartPointerIntrusiveRefCount,64>::Read  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTPathingFactoryManager<BSPathingCell,BSTSmartPointerIntrusiveRefCount,64>::Read: reads a type id, looks its factory up and creates and reads the pathing cell; the Read functions of the location, the nav mesh and its info call it for their cell)
// sub_1411b8ac0: lazy-init table lookup via vfunc key; swap refcounted ptr in *a2 with found object (or release it).
char BSPathingStreamRead::Read_b8ac0(void** slot /* src: GUESS (medium) */) {
    SKD_FN(1411b8ac0);
    PathingStreamMasterFileRead* self /* src: GUESS (medium) */ = (PathingStreamMasterFileRead*)this;
    int key;  // src: GUESS (medium) (filled by vfunc 0x20 out-param)
    unsigned int hash;  // src: GUESS (low) (sub_140ce2570 output)
    Struct_1411b8ac0_found* found;  // src: GUESS (medium) (object returned by vfunc 0x8 of found entry)
    Struct_1411b8ac0_entry* entry;  // src: GUESS (medium) (bucket node walked from table)
    IBSTCreator* foundObj;  // src: GUESS (low) (refcounted value stored in node+8)
    Struct_1411b8ac0_prev* prev;  // src: GUESS (medium) (old value previously held in *slot)
    Struct_1411b8ac0_held* held;  // src: GUESS (medium) (old value released in the miss path)
    // vfunc 0x20 fills 'key' through its out-param
    ((void (*)(void*, int*))(*(const PathingStreamMasterFileRead_vtbl**)(self))->DoRead_4)(self, &key);
    if (key) {
        found = 0;
        // lazy init of the table, guarded by the global at DAT_1431ed2e8
        if (BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
            crt_Init_thread_header(&BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard);
            if (BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard == -1) {
                crt_memset(BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data_2, 0, 0x620);
                BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_qword = 0;
                BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_ptr = BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_data;
                BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_int = 0;
                BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_ptr_2 = 0;
                crt_atexit(dtor_14178dcd0);
                crt_Init_thread_footer(&BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_guard);
            }
        }
        BSCRC32_CRC_4Bytes(&hash, (unsigned)key);
        if (BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_ptr_2) {
            unsigned long long bucket = (unsigned)(BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_qword - 1) & (unsigned long long)hash;  // src: GUESS (medium) (masked hash index)
            entry = &((Struct_1411b8ac0_entry*)BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_ptr_2)[bucket];
            if (entry->next) {
                while (entry->typeKey != key) {
                    entry = (Struct_1411b8ac0_entry*)entry->next;
                    if ((char*)entry == BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_ptr)
                        goto LABEL_10;
                }
                foundObj = (IBSTCreator*)entry->foundObj;
                if (foundObj)
                    found = (Struct_1411b8ac0_found*)((char* (*)(char*, char*))(*(const IBSTCreator_vtbl**)foundObj)->CreateImpl)((char*)foundObj, BSTPathingFactoryManager_BSPathingCell_BSTSmartPointerIntrusiveRefCount_64_Read_static_ptr);
            }
        }
    LABEL_10:
        // swap the refcounted value held in *slot; retain the new one, release the old one
        prev = (Struct_1411b8ac0_prev*)*slot;
        if ((char*)found != (char*)prev) {
            if (found)
                _InterlockedIncrement((volatile long*)&found->refCount);
            *slot = found;
            if (prev) {
                if (_InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
                    ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
        ((BSPathingCell*)*slot)->Read(self);
        return 1;
    } else {
        // no key: drop whatever *slot currently holds
        held = (Struct_1411b8ac0_held*)*slot;
        if (held) {
            *slot = 0;
            if (!_InterlockedDecrement((volatile long*)&held->refCount))
                ((PolymorphicObject*)held)->DeletingDtor(1);
        }
        return 1;
    }
}

// sub_1411eb1f0  name: ResizeRefPtrArrayFromOwner  // src: GUESS (confidence: low) (owner vfunc+0x20 supplies count; grows via BSScrapArray::Init/Grow, zero-fills or releases refcounte)
// sub_1411eb1f0: resize refcounted ptr-array (a2) to count from vfunc+0x20 of a1, zero-fill or release, then run per-element hook
// sub_140ce10a0 = BSScrapArray::Grow (known name, comment only)
char BSPathingStreamRead::sub_1411eb1f0(Struct_1411c6f70* scrapArr__p) {
    SKD_FN(1411eb1f0);
    ScrapArr* scrapArr /* src: GUESS (medium) */ = (ScrapArr*)scrapArr__p;
    Struct_1411eb1f0_arr* arr = (Struct_1411eb1f0_arr*)scrapArr;
    unsigned newCount;  // src: GUESS (high) count returned by vfunc+0x20
    unsigned savedCount;  // src: GUESS (medium) copy of newCount written back at the end
    unsigned i;  // src: GUESS (high) loop index for hook calls
    unsigned oldCount;  // src: GUESS (medium) size field at arr+0x18
    unsigned capacity;  // src: GUESS (medium) capacity field at arr+0x10
    unsigned keepCount;  // src: GUESS (low) existing count reused for zero-fill
    unsigned delta;  // src: GUESS (medium) number of new slots to zero
    bool grown;  // src: GUESS (medium) result of grow call
    bool countEqual;  // src: GUESS (medium) keepCount == newCount
    this->DoRead_4(&newCount);
    savedCount = newCount;
    i = 0;
    if (newCount == 0) {
        void** ptrs = (void**)arr->ptrs;  // src: GUESS (medium) element pointer array
        if (ptrs) {
            unsigned refs = arr->count;  // src: GUESS (medium) number of elements to release
            if (refs) {
                do {
                    Struct_1411eb1f0_elem* elem = (Struct_1411eb1f0_elem*)*ptrs;  // src: GUESS (medium) refcounted element
                    if (elem && _InterlockedExchangeAdd((volatile long*)&elem->refCount, -1) == 1)
                        ((PolymorphicObject*)elem)->DeletingDtor(1);
                    ++ptrs;
                } while (--refs);
            }
        }
        goto LABEL_22;
    }
    oldCount = arr->count;
    if (newCount != oldCount) {
        capacity = arr->capacity;
        if (newCount > capacity) {
            if (capacity)
                grown = BSScrapArrayAllocator_Reallocate(scrapArr, newCount, oldCount, 0, 0, 8);
            else
                grown = BSScrapArrayAllocator_Allocate(scrapArr, newCount, 8);
            if (!grown)
                goto LABEL_23;
            keepCount = arr->count;
            countEqual = newCount == keepCount;
            delta = newCount - keepCount;
            goto LABEL_20;
        }
        if (newCount >= oldCount) {
            keepCount = oldCount;
            countEqual = newCount == oldCount;
            delta = newCount - oldCount;
            goto LABEL_20;
        }
        ReleaseRefCountedRange_c6f70((long long)scrapArr, newCount, oldCount - newCount);
    }
    goto LABEL_22;
LABEL_20:
    if (!countEqual)
        memset(ARRAY_ELEMENT(void*, arr->ptrs, keepCount), 0, 8 * delta);
LABEL_22:
    arr->count = savedCount;
LABEL_23:
    if (newCount) {
        do {
            ::sub_1411eb040(this, ARRAY_ELEMENT(void*, arr->ptrs, i));
            ++i;
        } while (i < newCount);
    }
    return 1;
}
