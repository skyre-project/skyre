// name: GBufferedFile::GBufferedFile  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared GBufferedFile::GBufferedFile(GFile *))
// Ctor: refcounted wrapper over a2 with 0x1ff8-byte buffer from MM singleton; returns this.
#include "types/GBufferedFile.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e15700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e15700_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sourceFile;                        // 10  src: GUESS (medium)
    void* bufferStorage;                        // 18  src: GUESS (low)
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0xC];
    void* filePosition;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e15700_self) == 0x38, "Struct_140e15700_self layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3dd18[];
extern "C" char DAT_141a3ddb0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e15700(GBufferedFile* bufferedFile, void* object /* src: GUESS (low) */) {
    Struct_140e15700_self* self = (Struct_140e15700_self*)bufferedFile;
    self->vtbl = GRefCountImplCore_vftable;
    self->vtbl = DAT_141a3dd18;
    self->refCount = 1;
    if (object)
        RefCountImpl_AddRef(object);
    self->sourceFile = object;
    self->vtbl = GBufferedFile_vftable;
    void* bufferStorage = GMemory_pGlobalHeap->vtbl->Alloc(GMemory_pGlobalHeap, 0x1ff8, 0x20, 0);
    self->unk20 = 0;
    self->bufferStorage = bufferStorage;
    self->filePosition = (*(void* (**)(void*))(*(char**)object + 0x28))(object);
    *(unsigned long long*)&((GBufferedFile*)self)->Pos = 0;
    return bufferedFile;
}
