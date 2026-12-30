// name: GFx_DefineTextLoader  // src: SCALEFORM_SDK (same string literals 0.643, 3 matched callees agree; declared void GFx_DefineTextLoader(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e090f0: text-character record setup; allocates 0x68-byte object, traces, dispatches.
#include "types/Struct_140d271d0.h"
#include "types/Struct_140e090f0.h"
#include "global_names.h"

namespace {
// Struct_140e090f0_ownerHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e090f0_ownerHolder {
    unsigned char _pad_0[0x38];
    void* factory;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e090f0_ownerHolder) == 0x40, "Struct_140e090f0_ownerHolder layout");
}

namespace {
// Struct_140e090f0_task: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxResource at the same offsets
struct Struct_140e090f0_task {
    void* __vftable;                        // 00
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    unsigned long long pLib;           // 10
    unsigned int characterId;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    void* unk28;                        // 28
    int textMatrix;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x14];
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140e090f0_task) == 0x68, "Struct_140e090f0_task layout");
}

extern "C" char DAT_141a2b938[];
extern "C" char DAT_141a3c950[];
extern "C" void GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void GFxMatrix2D_SetIdentity(void* self);  // 140d03aa0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(void* a, void* b, void* c);  // 140d7da90
extern "C" void ReadDefineTextRecord(void* a, Struct_140e090f0* b, unsigned int c);  // 140e09aa0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void sub_140e090f0(void* ownerRaw /* src: GUESS (low) */, unsigned int* keyPtr /* src: GUESS (low) */) {
    Struct_140e090f0* const self_ = (Struct_140e090f0*)ownerRaw;
    Struct_140e090f0* owner = (Struct_140e090f0*)ownerRaw;  // src: GUESS (low)
    Struct_140d271d0* reader = (Struct_140d271d0*)*(char**)&self_->unk3E8;  // src: GUESS (low)
    if (!reader)
        reader = (Struct_140d271d0*)owner->unk48;
    unsigned int readPos = reader->bufferPosition;  // src: GUESS (medium)
    int bytesAvail = reader->bufferedSize - (int)readPos;  // src: GUESS (medium)
    reader->unusedBitCount = 0;
    if (bytesAvail < 2) {
        GFxStream_PopulateBuffer(reader, 2);
        readPos = reader->bufferPosition;
    }
    char* textBuf = (char*)reader->buffer;  // src: GUESS (medium)
    unsigned char hiByte = textBuf[readPos + 1];  // src: GUESS (medium)
    unsigned char loByte = textBuf[readPos];  // src: GUESS (medium)
    reader->bufferPosition = readPos + 2;
    void* factory = *(void**)(*(char**)(*(char**)&self_->loadTaskData) + 0); /* placeholder replaced below */  // src: GUESS (low)
    Struct_140e090f0_ownerHolder* ownerHolder = (Struct_140e090f0_ownerHolder*)*(char**)&self_->loadTaskData;  // src: GUESS (low)
    factory = ownerHolder->factory;
    void* alloc = (*(void* (**)(void*, int))(*(char**)factory + 0x50))(factory, 0x68);  // src: GUESS (low)
    Struct_140e090f0_task* task = (Struct_140e090f0_task*)alloc;  // src: GUESS (medium)
    if (alloc) {
        task->pLib = 0;
        (task->__vftable) = GFxResource_vftable;
        (task->RefCount) = 1;
        task->characterId = 0x40000;  // raw store, unk18 is not a 4-byte field
        (task->__vftable) = DAT_141a3c950;
        (task->unk20) = 0;
        (task->unk28) = 0;
        GFxMatrix2D_SetIdentity(&task->textMatrix);
        task->unk48 = 0;
        task->unk50 = 0;
        task->unk58 = 0;
        task->unk60 = 0;
    } else {
        task = 0;
    }
    int textId = (hiByte << 8) | loByte;  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(&owner->unk20, "TextCharacter, id = %d\n", textId);
    ReadDefineTextRecord(task, owner, *keyPtr);
    if (!self_->unk390) {
        void* holder = self_->loadTaskData;  // src: GUESS (low)
        int textIdCopy = textId;  // src: GUESS (low)
        GFxMovieDataDef_LoadTaskData_AddResource(holder, &textIdCopy, task);
    }
    if (task)
        GFxResource_Release_07fb0((void**)task);
}
