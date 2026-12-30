// name: BSTArray::DestroyItems  // src: GUESS (confidence: medium) (Runs the destructor of count 0x70-byte items from index: three arrays and one counted pointer each)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406039d0_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406039d0_block_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406039d0_block_2) == 0x28, "Struct_1406039d0_block_2 layout");
}

namespace {
// Struct_1406039d0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406039d0_ref {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1406039d0_ref) == 0x10, "Struct_1406039d0_ref layout");
}

namespace {
// Struct_1406039d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406039d0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x68];
};
static_assert(sizeof(Struct_1406039d0_unk00_el) == 0x70, "Struct_1406039d0_unk00_el layout");
}

namespace {
// Struct_1406039d0_block: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1406039d0_block {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x54];
};
static_assert(sizeof(Struct_1406039d0_block) == 0x70, "Struct_1406039d0_block layout");
}

namespace {
// Struct_1406039d0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406039d0_entries {
    Struct_1406039d0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406039d0_entries) == 0x8, "Struct_1406039d0_entries layout");
}

// sub_1406039d0: loops a3 entries (stride 0x70) from *a1 + a2*0x70, releasing three guarded sub-objects and one refcounted pointer per entry.
extern "C" void sub_140603420(void* p);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1406039d0(Struct_1406039d0_entries* entries /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (!count)
        return;
    char* entry = (char*)(entries->entries)[(unsigned long long)index].unk00;  // src: GUESS (medium)
    Struct_1406039d0_block* block = (Struct_1406039d0_block*)(entry + 0x30);  // src: GUESS (low) (sub-object block inside the entry)
    u64 remaining = count;  // src: GUESS (high)
    do {
        // Each block holds three guarded sub-objects; the holder pointer is cleared when released.
        sub_140603420(((Struct_1406039d0_block_2*)block)->unk20);
        if (block->entries) {
            BSTArrayHeapAllocator_Deallocate(&block->entries);
            block->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&block->count);
        BSTArrayHeapAllocator_dtor(&block->entries);

        if (*(void**)((char*)block - 0x10)) {
            BSTArrayHeapAllocator_Deallocate((char*)block - 0x10);
            *(unsigned int*)block = 0;
        }
        BSTArrayBase_dtor_e0ca0(block);
        BSTArrayHeapAllocator_dtor((char*)block - 0x10);

        if (*(void**)((char*)block - 0x28)) {
            BSTArrayHeapAllocator_Deallocate((char*)block - 0x28);
            *(unsigned int*)((char*)block - 0x18) = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)block - 0x18);
        BSTArrayHeapAllocator_dtor((char*)block - 0x28);

        Struct_1406039d0_ref* ref = (Struct_1406039d0_ref*)*(char**)entry;  // src: GUESS (medium)
        if (ref) {
            // Refcount at +0x8; the last reference releases through the object's vtable slot 1.
            long refCount = _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1);  // src: GUESS (medium)
            if (refCount == 1)
                ((NiRefObject*)ref)->DeleteThis();
        }
        entry += 0x70;
        ++block;
    } while (--remaining);
}
