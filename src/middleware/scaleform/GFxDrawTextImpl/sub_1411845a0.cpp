// name: GFxDrawTextImpl::SetRendererFloat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.814, 1 matched callees agree; declared void GFxDrawTextImpl::SetRendererFloat(float))
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_GFxDrawTextImpl_unk68: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GFxDrawTextImpl_unk68 {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
    unsigned char _pad_60[0xC];
    unsigned char unk6C;  // 6C
};
}

namespace {
// Struct_1411845a0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411845a0_record {
    unsigned char _pad_0[0x8];
    float floatData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411845a0_record) == 0xC, "Struct_1411845a0_record layout");
}

namespace {
// Struct_1411845a0_newRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411845a0_newRecord {
    unsigned char _pad_0[0x8];
    unsigned int floatData;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x44];
    unsigned long long stringPointer;           // 50  src: GUESS (medium)
    unsigned long long floatPointer;           // 58  src: GUESS (medium)
    unsigned long long vectorPointer;           // 60  src: GUESS (medium)
    unsigned int vectorCount;                 // 68  src: GUESS (medium)
    unsigned char validFlags;                // 6C  src: GUESS (medium)
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_1411845a0_newRecord) == 0x70, "Struct_1411845a0_newRecord layout");
}
extern "C" void GString_ctor_fc9d0(void* self, void* v);  // 140cfc9d0
extern "C" void GAutoPtr_GFxDrawTextImpl_UserRendererData_assign(void* slot, void* v);  // 141180990

// sub_1411845a0: lazily allocates 0x70-byte record at this+0x68, sets float at +8, flags bit 1 at +0x6c, returns record+8.
extern "C" long long sub_1411845a0(GFxDrawTextImpl* self, float value /* src: GUESS (low) */) {
    Struct_1411845a0_record* record = (Struct_1411845a0_record*)((self->userRendererData));  // src: GUESS (medium)
    void** recordSlot = &self->userRendererData;  // src: GUESS (medium)
    if (!record) {
        void* allocator = ((self->heap));  // src: GUESS (low)
        Struct_1411845a0_newRecord* allocResult = (Struct_1411845a0_newRecord*)(*(void* (**)(void*, int))(*(char**)allocator + 0x50))(allocator, 0x70);  // src: GUESS (low)
        Struct_1411845a0_newRecord* newRecord = allocResult;  // src: GUESS (low)
        if (allocResult) {
            ((void (*)(void* p))GString_ctor_fc9d0)(allocResult);
            newRecord->floatData = 0;
            newRecord->stringPointer = 0;
            newRecord->floatPointer = 0;
            newRecord->vectorPointer = 0;
            newRecord->vectorCount = 0;
            newRecord->validFlags = 0;
        } else {
            newRecord = 0;
        }
        // RefHandle::operator= stores the new record into the slot at this+0x68
        GAutoPtr_GFxDrawTextImpl_UserRendererData_assign(recordSlot, newRecord);
        record = (Struct_1411845a0_record*)*recordSlot;
    }
    record->floatData = value;
    ((Struct_GFxDrawTextImpl_unk68*)(*recordSlot))->unk6C |= 2;  // flag bit 1 marks record as dirty
    long long result = (long long)((char*)*recordSlot + 0x8);  // src: GUESS (medium)
    ((Struct_GFxDrawTextImpl_unk68*)(*recordSlot))->unk58 = result;
    return result;
}
