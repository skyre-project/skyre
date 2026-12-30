// name: GFx_DoInitActionLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 2 matched callees agree; declared void GFx_DoInitActionLoader(GFxLoadProcess *,GFxTagInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// flags: -Ot
// sub_140d271d0: DoInitActionLoader record builder (reads 2 bytecode bytes, logs, allocs 0x10 action, pushes to vector)
#include "types/GFxDataAllocator.h"
#include "types/Struct_140d271d0.h"

#include <intrin.h>

namespace {
// Struct_140d271d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d271d0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char logBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d271d0_a1) == 0x28, "Struct_140d271d0_a1 layout");
}

namespace {
// Struct_140d271d0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d271d0_vec {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
    void* capacity;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d271d0_vec) == 0x18, "Struct_140d271d0_vec layout");
}

extern "C" void* vtbl_141a292a8[];

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" void GFxLogBase_LogParseAction(void* a1, const char* a2, ...);  // 140d2b8d0
extern "C" long long sub_140d2d340(char* actionBuffer, char* loadProcess);
extern "C" void GArrayDataBase_unsigned_char_Reserve_2d810(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140d2d810
extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void* GFxDataAllocator_OverflowAlloc(GFxDataAllocator* self, unsigned long long bytes);  // 140d818b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d271d0(Struct_140d271d0_a1* loadProcess /* src: GUESS (medium) */, int* tagInfo /* src: GUESS (medium) */, void* unusedArg2 /* src: GUESS (low) */, void* unusedArg3 /* src: GUESS (low) */) {
    Struct_140d271d0* stream = (Struct_140d271d0*)((unsigned long long*)loadProcess)[0x7D];
    if (!stream)
        stream = (Struct_140d271d0*)((unsigned long long*)loadProcess + 9);
    unsigned int unk4C = stream->bufferPosition;
    int avail = stream->bufferedSize - (int)unk4C;
    stream->unusedBitCount = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(stream, 2);
        unk4C = stream->bufferPosition;
    }
    char* unk60 = (char*)stream->buffer;
    int highByte = (unsigned char)unk60[unk4C + 1];
    int lowByte = (unsigned char)unk60[unk4C];
    stream->bufferPosition = unk4C + 2;
    GFxLogBase_LogParse_2b8b0(&loadProcess->logBase, "  tag %d: DoInitActionLoader\n", *tagInfo);
    GFxLogBase_LogParseAction(&loadProcess->logBase, "  -- init actions for sprite %d\n", lowByte | (highByte << 8));
    GFxDataAllocator* dataAllocator = (GFxDataAllocator*)((char*)((unsigned long long*)loadProcess)[7] + 0x10);
    unsigned long long bytesLeft = dataAllocator->BytesLeft;
    void** current;
    if (bytesLeft < 0x10) {
        current = (void**)GFxDataAllocator_OverflowAlloc(dataAllocator, 0x10);
    } else {
        current = (void**)dataAllocator->pCurrent;
        *(unsigned long long*)&dataAllocator->pCurrent = (unsigned long long)current + 0x10;
        dataAllocator->BytesLeft = bytesLeft - 0x10;
    }
    current[1] = 0;
    *current = vtbl_141a292a8;
    sub_140d2d340((char*)current, (char*)loadProcess);
    Struct_140d271d0_vec* vec = (Struct_140d271d0_vec*)((unsigned long long*)loadProcess + 0x7A);
    unsigned long long unk08 = (unsigned long long)vec->count;
    unsigned long long unk10 = (unsigned long long)vec->capacity;
    unsigned long long newSize = unk08 + 1;
    unsigned long long newCap;
    if (newSize >= unk08) {
        if (newSize >= unk10) {
            newCap = newSize + (newSize >> 2);
            goto do_resize;
        }
    } else if (newSize < (unk10 >> 1)) {
        newCap = newSize;
    do_resize:
        GArrayDataBase_unsigned_char_Reserve_2d810((void**)vec, vec, newCap);
    }
    void** data = (void**)vec->entries;
    vec->count = (void*)newSize;
    data[newSize - 1] = current;
}
