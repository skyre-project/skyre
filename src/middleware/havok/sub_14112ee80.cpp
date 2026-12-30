// name: copyCodeAndEmbedTerminals  // src: HAVOK_SDK (matching code (stage callgraph, score 0.817))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryRouter.h"
#include "types/hkpMoppCodeGenerator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14112ee80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112ee80_a1 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14112ee80_a1) == 0x30, "Struct_14112ee80_a1 layout");
}

namespace {
// Struct_14112ee80_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112ee80_a3 {
    unsigned char _pad_0[0x10];
    int capacity;                          // 10  src: GUESS (medium)
    int size;                          // 14  src: GUESS (medium)
    char* buffer;                        // 18  src: GUESS (medium)
    unsigned char jumpCommands[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14112ee80_a3) == 0x28, "Struct_14112ee80_a3 layout");
}

namespace {
// Struct_14112ee80_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112ee80_a4 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14112ee80_a4) == 0x10, "Struct_14112ee80_a4 layout");
}

namespace {
// Struct_14112ee80_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ee80_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_14112ee80_Value) == 0x28, "Struct_14112ee80_Value layout");
}

// hkpMoppCodeGenerator in sub_14112ee80: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14112ee80_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14112ee80_v15 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14112ee80_v15) == 0x30, "Struct_14112ee80_v15 layout");
}
struct Lifo;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void EmptyFunction_2b210();  // 14112b210
extern "C" void hkpMoppCodeGenerator_resize(char* self);  // 14112b220
extern "C" void hkLifoAllocator_slowBlockFree(char* self, char* p, int n);  // 140aa3430
extern "C" void copyJumpCommandInfo(char* d, char* s, unsigned int n);  // 14112f080
extern "C" unsigned int DAT_14325a844;

// Pads/copies a byte-buffer block from src into dst using TLS-backed scratch allocation.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14112ee80(Struct_14112ee80_a1* object /* src: GUESS (low) */, hkpMoppCodeGenerator* code /* src: GUESS (medium) */, Struct_14112ee80_a3* chunkCode /* src: GUESS (medium) */, Struct_14112ee80_a4* offsets /* src: GUESS (medium) */) {
    int padding = -chunkCode->size & 3;
    if (!object->unk28)
        offsets->unk08 = 0;
    if (offsets->unk08) {
        void* obj = object->unk28;
        int readCount = (*(int (**)(void*, void*))(*(char**)obj + 8))(obj, offsets->unk00);
        if (readCount > 0) {
            int n = readCount;
            do {
                *(unsigned char*)((char*)code->codeBuffer + (code->bufferSize - code->codeSize) - 1) = 0xCD;
                (code->codeSize)++;
                if (code->codeSize >= code->bufferSize)
                    hkpMoppCodeGenerator_resize((char*)code);
                --n;
            } while (n);
        }
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int allocRound = (readCount + 0x7F) & 0xFFFFFF80;
        char* current = (char*)Value->stack.cur;
        char* newCurrent = current + allocRound;
        if (allocRound > Value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)Value->stack.end)
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, allocRound);
        else
            Value->stack.cur = newCurrent;
        (*(void (**)(void*, void*, unsigned int, char*))(*(char**)obj + 0x10))(
            obj, offsets->unk00, offsets->unk08, current);
        hkString_memCpy((char*)code->codeBuffer + (code->bufferSize - code->codeSize), current, (char*)(long long)readCount);
        hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (allocRound + 0xF) & 0xFFFFFFF0;
        if (allocRound > memoryRouter->stack.slabSize || current + size != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == current)
            hkLifoAllocator_slowBlockFree((char*)memoryRouter, current, size);
        else
            memoryRouter->stack.cur = current;
    }
    int unk14 = code->codeSize;
    int paddedSize = padding + chunkCode->size;
    if (paddedSize > 0) {
        int n = paddedSize;
        do {
            *(unsigned char*)((char*)code->codeBuffer + (code->bufferSize - code->codeSize) - 1) = 0xCD;
            (code->codeSize)++;
            if (code->codeSize >= code->bufferSize)
                hkpMoppCodeGenerator_resize((char*)code);
            --n;
        } while (n);
    }
    hkString_memCpy((char*)code->codeBuffer + (code->bufferSize - code->codeSize),
                    chunkCode->buffer + (chunkCode->capacity - chunkCode->size),
                    (char*)(long long)chunkCode->size);
    EmptyFunction_2b210();
    copyJumpCommandInfo((char*)&code->jumpCommands, (char*)&chunkCode->jumpCommands, code->codeSize - chunkCode->size);
    EmptyFunction_2b210();
    return code->codeSize - unk14;
}
