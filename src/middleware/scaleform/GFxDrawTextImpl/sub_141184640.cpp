// name: GFxDrawTextImpl::SetRendererMatrix  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.810, 1 matched callees agree; declared void GFxDrawTextImpl::SetRendererMatrix(float *,unsigned int))
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>

namespace {
// Struct_141184640_recSlot: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141184640_recSlot {
    unsigned char _pad_0[0x60];
    char* vectorPointer;                        // 60  src: GUESS (medium)
    unsigned int vectorCount;                 // 68  src: GUESS (medium)
    unsigned char validFlags;                // 6C  src: GUESS (medium)
};
}

namespace {
// Struct_141184640_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141184640_rec {
    unsigned char _pad_0[0xC];
    unsigned char vectorItems[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141184640_rec) == 0x10, "Struct_141184640_rec layout");
}

namespace {
// Struct_141184640_newRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141184640_newRec {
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
static_assert(sizeof(Struct_141184640_newRec) == 0x70, "Struct_141184640_newRec layout");
}
extern "C" void GString_ctor_fc9d0(void* self, void* v);  // 140cfc9d0
extern "C" void GAutoPtr_GFxDrawTextImpl_UserRendererData_assign(void* slot, void* v);  // 141180990

// sub_141184640: lazily create record at this+0x68, memcpy count dwords to rec+0xC, set flags/len.
extern "C" __int64 sub_141184640(GFxDrawTextImpl* self, const void* data /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    void** recSlot = &self->userRendererData;  // address of the record pointer (unk68) (src: GUESS (low))
    unsigned __int64 dwordCount = count;  // count is scaled by 4 for the byte copy (src: GUESS (low))
    Struct_141184640_rec* rec = (Struct_141184640_rec*)*recSlot;  // src: GUESS (medium)
    if (!rec) {
        void* owner = ((self->heap));  // src: GUESS (low)
        Struct_141184640_newRec* newRec = (Struct_141184640_newRec*)(*(void* (**)(void*, unsigned int, int))(*(char**)owner + 0x50))(owner, 0x70, 0);  // src: GUESS (low)
        if (newRec) {
            ((void (*)(void*))GString_ctor_fc9d0)(newRec);
            newRec->floatData = 0;
            newRec->stringPointer = 0;
            newRec->floatPointer = 0;
            newRec->vectorPointer = 0;
            newRec->vectorCount = 0;
            newRec->validFlags = 0;
        } else {
            newRec = 0;
        }
        GAutoPtr_GFxDrawTextImpl_UserRendererData_assign(recSlot, newRec);  // src: GUESS (low)
        rec = (Struct_141184640_rec*)*recSlot;
    }
    memcpy(&rec->vectorItems, data, dwordCount << 2);
    ((Struct_141184640_recSlot*)(*recSlot))->validFlags |= 3;
    ((Struct_141184640_recSlot*)(*recSlot))->vectorPointer = (char*)*recSlot + 0xC;
    __int64 recordPtr = (__int64)(*recSlot);  // src: GUESS (low)
    ((Struct_141184640_recSlot*)(*recSlot))->vectorCount = dwordCount;
    return recordPtr;  // src: GUESS (low)
}
