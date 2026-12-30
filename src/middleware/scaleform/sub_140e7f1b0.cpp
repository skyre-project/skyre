// name: GFxFontCompactor::StartFont  // src: GUESS (confidence: medium) (the closest library function by code (stage callgraph, score 0.733))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: writes a NUL-terminated string into the paged buffer at a1+0x10, emits trailing terminator and field records, then resets a 0x18-stride table at a1+0x90 and clears a1+0xB8/0x98.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e7f1b0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e7f1b0_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e7f1b0_unk90 {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e7f1b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7f1b0_a1_2 {
    unsigned char _pad_0[0xDC];
    unsigned char unkDC[0x4];  // DC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e7f1b0_a1_2) == 0xE0, "Struct_140e7f1b0_a1_2 layout");
}

namespace {
// Struct_140e7f1b0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7f1b0_result {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e7f1b0_result) == 0x10, "Struct_140e7f1b0_result layout");
}

namespace {
// Struct_140e7f1b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e7f1b0_a1 {
    unsigned char _pad_0[0x10];
    void* fontStream;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x78];
    void* glyphSet;                        // 90  src: GUESS (low)
    unsigned long long unk98;           // 98
    unsigned char _pad_A0[0x18];
    unsigned long long unkB8;  // B8
    unsigned char _pad_C0[0x18];
    unsigned int fontStartPos;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x8];
    unsigned int offsetTablePos;  // E4  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7f1b0_a1) == 0xE8, "Struct_140e7f1b0_a1 layout");
}

extern "C" void GArrayPagedBase_allocatePage_81170(void* buf, unsigned long long idx);  // 140e81170
extern "C" void GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt16fixlen(void* buf, unsigned int v);  // 140e80b90
extern "C" void GFxPathDataEncoder_GArrayPagedLH_POD_WriteSInt16fixlen(void* buf, unsigned int v);  // 140e80af0
extern "C" void GFxPathDataEncoder_WriteUInt32fixlen(void* buf, unsigned int v);  // 140e80ed0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned long long sub_140e7f1b0(Struct_140e7f1b0_a1* self, char* name /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, unsigned int nominalSize /* src: GUESS (medium) */,
                                            unsigned int ascent /* src: GUESS (medium) */, unsigned int descent /* src: GUESS (medium) */, unsigned int leading /* src: GUESS (medium) */) {
    char ch = *name;
    char* i = name;
    while (ch) {
        Struct_140e7f1b0* unk10 = (Struct_140e7f1b0*)self->fontStream;
        unsigned long long unk00 = unk10->size;
        unsigned long long pageIndex = unk00 >> 0xC;
        if (pageIndex >= unk10->pageCount) {
            GArrayPagedBase_allocatePage_81170(self->fontStream, unk00 >> 0xC);
            unk00 = unk10->size;
        }
        ++i;
        *(char*)((unk00 & 0xFFF) + ((unsigned long long*)unk10->pages)[pageIndex]) = ch;
        ++unk10->size;
        ch = *i;
    }
    Struct_140e7f1b0* nameData = (Struct_140e7f1b0*)self->fontStream;
    unsigned long long nameSize = nameData->size;
    unsigned long long lastPage = nameSize >> 0xC;
    if (lastPage >= nameData->pageCount) {
        GArrayPagedBase_allocatePage_81170(self->fontStream, nameSize >> 0xC);
        nameSize = nameData->size;
    }
    *(char*)((nameSize & 0xFFF) + ((unsigned long long*)nameData->pages)[lastPage]) = 0;
    ++nameData->size;
    self->fontStartPos = *(unsigned int*)self->fontStream;
    GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt16fixlen(&self->fontStream, flags);
    GFxPathDataEncoder_GArrayPagedLH_POD_WriteUInt16fixlen(&self->fontStream, nominalSize);
    GFxPathDataEncoder_GArrayPagedLH_POD_WriteSInt16fixlen(&self->fontStream, ascent);
    GFxPathDataEncoder_GArrayPagedLH_POD_WriteSInt16fixlen(&self->fontStream, descent);
    GFxPathDataEncoder_GArrayPagedLH_POD_WriteSInt16fixlen(&self->fontStream, leading);
    unsigned int* dataSize = (unsigned int*)self->fontStream;
    *(unsigned long long*)((Struct_140e7f1b0_a1_2*)self)->unkDC = 0;
    self->offsetTablePos = *dataSize;
    GFxPathDataEncoder_WriteUInt32fixlen(&self->fontStream, 0);
    GFxPathDataEncoder_WriteUInt32fixlen(&self->fontStream, 0);
    Struct_140e7f1b0_result* result = (Struct_140e7f1b0_result*)self->glyphSet;
    if (result) {
        unsigned long long offset = 0;
        unsigned long long remaining = result->sizeMask + 1;
        do {
            char* unk90 = (char*)self->glyphSet;
            if (((Struct_140e7f1b0_unk90*)((char*)unk90 + offset))->nextInChain != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(unk90 + offset + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            offset += 0x18;
            --remaining;
        } while (remaining);
        result = (Struct_140e7f1b0_result*)((unsigned long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(
            GMemory_pGlobalHeap, self->glyphSet);
        self->glyphSet = 0;
    }
    self->unkB8 = 0;
    self->unk98 = 0;
    return (unsigned long long)result;
}
