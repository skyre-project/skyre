// name: ProcessRecordHandle  // src: GUESS (confidence: low) (switches on record type at +0x18, decrements a tick at self+0x70, resets a sub-array, releases a ref)
// sub_140593820: classify record type (bool result), tick counter at +0x70, reset sub-array at +0x58 via vcall loop, release refcounted handle at a2[1].
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSPlatform__BSUserContent;

namespace {
// Struct_140593820_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140593820_record {
    unsigned char _pad_0[0x18];
    int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    unsigned char content[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140593820_record) == 0x40, "Struct_140593820_record layout");
}

namespace {
// Struct_140593820_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140593820_self {
    unsigned char _pad_0[0x58];
    unsigned char pendingEntries[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int tick;                          // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140593820_self) == 0x78, "Struct_140593820_self layout");
}

namespace {
// Struct_140593820_entryArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140593820_entryArray {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140593820_entryArray) == 0x18, "Struct_140593820_entryArray layout");
}

namespace {
// Struct_140593820_recordHandle_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140593820_recordHandle::unk00; class not known)
struct Struct_140593820_recordHandle_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x8];
    unsigned int unk24;  // 24
};
static_assert(sizeof(Struct_140593820_recordHandle_unk00) == 0x28, "Struct_140593820_recordHandle_unk00 layout");
}

namespace {
// Struct_140593820_recordHandle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140593820_recordHandle {
    Struct_140593820_recordHandle_unk00* result;  // 00  src: GUESS (low)
    void* refHandle;                                 // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140593820_recordHandle) == 0x10, "Struct_140593820_recordHandle layout");
}

extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int a, void* b, unsigned int c, bool d);  // 140587640
extern "C" unsigned int BSTArray_AppendAndInitElement(void* a, BSPlatform__BSUserContent* b);  // 140585a50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" unsigned char sub_140593820(Struct_140593820_self* self /* src: GUESS (medium) */, Struct_140593820_recordHandle* recordHandle /* src: GUESS (medium) */) {
    unsigned char result;  // src: GUESS (medium)
    // record types that count as the "accepted" class
    switch (recordHandle->result->unk18) {
    case 0x00:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        result = 1;
        break;
    default:
        result = 0;
        break;
    }
    int tick = self->tick;  // src: GUESS (medium)
    if (tick) {
        tick = tick - 1;
        self->tick = tick;
    }
    Struct_140593820_record* record = (Struct_140593820_record*)recordHandle->result;  // src: GUESS (medium)
    Struct_140593820_entryArray* entryArray = (Struct_140593820_entryArray*)&self->pendingEntries;  // src: GUESS (medium)
    if (!record->resultCode) {
        BSTArray_AppendAndInitElement(entryArray, (BSPlatform__BSUserContent*)&record->content);
        tick = self->tick;
    }
    if (!tick) {
        BSPlatform_NotifyUserContentEvent(0x26, entryArray, recordHandle->result->unk24, 0);
        char* entry = (char*)entryArray->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned count = entryArray->count;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    // slot 0 of each 0x2A8-byte entry is reset
                    ((PolymorphicObject*)entry)->DeletingDtor(0);
                    entry += 0x2A8;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(entryArray);
            entryArray->count = 0;
        }
    }
    volatile long* refHandle = (volatile long*)recordHandle->refHandle;  // src: GUESS (medium)
    if (refHandle) {
        // release the refcounted handle; destroy when both counts reach zero
        if (!_InterlockedDecrement(refHandle + 2)) {
            (**(void (***)(volatile long*))refHandle)(refHandle);
            if (_InterlockedExchangeAdd(refHandle + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)refHandle + 8))(refHandle);
        }
    }
    return result;
}
