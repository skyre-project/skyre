// name: ScriptEventRegistry::Unregister  // src: GUESS (confidence: low) (hash lookup by key, erase and decrement count, then notify and release remaining entries when empty)
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>

namespace {
// Struct_1409cb6b0_slotEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb6b0_slotEntries {
    unsigned char _pad_0[0x8];
    unsigned char notifyTarget[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb6b0_slotEntries) == 0x10, "Struct_1409cb6b0_slotEntries layout");
}

namespace {
// Struct_1409cb6b0_slotItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb6b0_slotItem {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409cb6b0_slotItem) == 0x10, "Struct_1409cb6b0_slotItem layout");
}

namespace {
// Struct_1409cb6b0_tableHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb6b0_tableHeader {
    unsigned char _pad_0[0x10];
    unsigned int slotEntryCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb6b0_tableHeader) == 0x14, "Struct_1409cb6b0_tableHeader layout");
}

namespace {
// Struct_1409cb6b0_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cb6b0_entryPtr {
    int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* notifyTarget;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409cb6b0_entryPtr) == 0x10, "Struct_1409cb6b0_entryPtr layout");
}

// Opaque_1409cb6b0_eraseOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409cb6b0_eraseOut;

namespace {
// Struct_1409cb6b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cb6b0_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    char isDone;                         // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cb6b0_node) == 0x10, "Struct_1409cb6b0_node layout");
}

namespace {
// Struct_1409cb6b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cb6b0_self {
    unsigned char _pad_0[0x8];
    void* slotEntries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    unsigned char stateMap[0x4];           // 28  src: GUESS (low)
    unsigned int capacity;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* sentinel;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* bucketArray;                        // 48  src: GUESS (low)
    unsigned int count;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1409cb6b0_self) == 0x58, "Struct_1409cb6b0_self layout");
}
// sub_1409cb6b0: hash-table lookup/erase with per-entry virtual notify, then refcount release of remaining entries and table reset.
struct Variant {
    unsigned long long w[2];
};
extern "C" void BSTScatterTable_Insert_c5ad0(void* a, unsigned* b, char* c, void** d);  // 1401c5ad0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00

extern "C" long long sub_1409cb6b0(Struct_1409cb6b0_self* self /* src: GUESS (medium) */, unsigned int key /* src: GUESS (medium) */) {
    unsigned int keyCopy = key;  // src: GUESS (medium) -- copy passed by address to the erase helper
    unsigned int keyValue = key;  // src: GUESS (medium) -- key compared against stored entry ids
    unsigned int hash = 0;  // src: GUESS (medium) -- hash output of sub_140ce2570
    char eraseNeeded;  // src: GUESS (medium) -- "erase needed" byte passed by pointer
    Opaque_1409cb6b0_eraseOut* eraseOut = 0;  // src: GUESS (low) -- out slot for the erase helper
    Variant notifyArgs;  // src: GUESS (medium) -- argument block for the per-entry notify call
    long long prevCount = 0;  // src: GUESS (medium) -- count before decrement, returned
    BSCRC32_CRC_4Bytes(&hash, key);
    char* bucketArray = (char*)self->bucketArray;  // src: GUESS (medium) -- bucket array
    if (bucketArray) {
        Struct_1409cb6b0_node* node = &((Struct_1409cb6b0_node*)bucketArray)[(hash & (unsigned long long)(self->capacity - 1))];
        bool atEnd = node->next == nullptr;  // src: GUESS (low) -- chain end flag
        for (; !atEnd; atEnd = ((char*)node == (char*)self->sentinel)) {
            if (node->key == keyValue) {
                if (!node->isDone) {
                    eraseNeeded = 1;
                    BSTScatterTable_Insert_c5ad0(&self->stateMap, &keyCopy, &eraseNeeded, (void**)&eraseOut);
                    prevCount = self->count;
                    if ((unsigned)prevCount) {
                        prevCount = (unsigned)(prevCount - 1);
                        self->count = prevCount;
                    }
                }
                break;
            }
            node = (Struct_1409cb6b0_node*)node->next;
        }
    }
    if (!self->count) {
        // Notify every remaining entry, then release the table.
        for (unsigned int index = 0; index < self->entryCount; ++index) {
            Struct_1409cb6b0_entryPtr* entryPtr = &((Struct_1409cb6b0_entryPtr*)self->slotEntries)[index];  // src: GUESS (medium)
            BSScript__IVirtualMachine* notifyTarget = (BSScript__IVirtualMachine*)entryPtr->notifyTarget;  // src: GUESS (medium) -- object with virtual notify
            notifyArgs.w[0] = 5;
            notifyArgs.w[1] = 1;
            notifyTarget->ReturnFromLatent(entryPtr->stackId, &notifyArgs);
            BSScript_Variable_Cleanup(&notifyArgs);
        }
        Struct_1409cb6b0_tableHeader* tableHeader = (Struct_1409cb6b0_tableHeader*)&self->slotEntries;  // src: GUESS (medium) -- table header
        Struct_1409cb6b0_slotEntries* slotEntries = (Struct_1409cb6b0_slotEntries*)self->slotEntries;  // src: GUESS (medium) -- slot array
        if (slotEntries) {
            unsigned int slotEntryCount = tableHeader->slotEntryCount;  // src: GUESS (medium)
            if (slotEntryCount) {
                char* slotCursor = (char*)&slotEntries->notifyTarget;  // src: GUESS (medium)
                unsigned int slotsLeft = slotEntryCount;  // src: GUESS (medium)
                do {
                    Struct_1409cb6b0_slotItem* slotItem = (Struct_1409cb6b0_slotItem*)*(char**)slotCursor;  // src: GUESS (medium)
                    if (slotItem) {
                        if (_InterlockedExchangeAdd((volatile long*)&slotItem->refCount, -1) == 1)
                            ((PolymorphicObject*)slotItem)->DeletingDtor(1);
                    }
                    slotCursor += 0x10;
                    --slotsLeft;
                } while (slotsLeft);
            }
            BSTArrayHeapAllocator_Deallocate((void**)tableHeader);
            tableHeader->slotEntryCount = 0;
        }
    }
    return prevCount;  // src: GUESS (low)
}
