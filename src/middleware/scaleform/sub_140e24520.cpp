// name: GFxPathData::EdgesIterator::EdgesIterator  // src: SCALEFORM_SDK (called from a matched function 0.709; declared GFxPathData::EdgesIterator::EdgesIterator(GFxPathData::PathsIterator const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e24520: init a packed-record reader from a2 (data ptr +8, flags +0x30) and decode its header into a1.
#include "types/GFxPathData__EdgesIterator.h"
#include "types/GFxPathData__PathsIterator.h"
#include <stdint.h>

namespace {
// Struct_140e24520_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e24520_v2 {
    unsigned char _pad_0[0x5];
    unsigned char vertexData[0x3];  // 05  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e24520_v2) == 0x8, "Struct_140e24520_v2 layout");
}

namespace {
// Struct_140e24520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e24520_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e24520_a1) == 0x38, "Struct_140e24520_a1 layout");
}

extern "C" unsigned int DAT_141a3eb98[];

extern "C" void* sub_140e24520(GFxPathData__EdgesIterator* self, GFxPathData__PathsIterator* pathDataPathsIterator) {
    Struct_140e24520_v2* curPathsPtr = (Struct_140e24520_v2*)pathDataPathsIterator->CurPathsPtr;
    self->pPath = curPathsPtr;
    self->EdgeIndex = 0;
    *(int*)&self->Sfactor = pathDataPathsIterator->Sfactor;
    self->CurEdgesInfoMask = 1;
    if (curPathsPtr == 0) {
        self->EdgesCount = 0;
        self->CurEdgesInfo = 0;
        self->pVertices16 = 0;
        self->pVertices32 = 0;
        return self;
    }
    unsigned char ch = *(unsigned char*)curPathsPtr;
    if ((ch & 1) != 0) {
        self->CurEdgesInfo = (ch >> 3) & 0xF;
        *(int*)&self->EdgesCount = ((ch >> 1) & 3) + 1;
        char* q = (char*)(((uintptr_t)&curPathsPtr->vertexData) & ~(uintptr_t)1);
        self->pVertices16 = q;
        self->MoveX = *(short*)q;
        q += 2;
        self->pVertices16 = q;
        self->MoveY = *(short*)q;
        self->pVertices16 = q + 2;
        return self;
    }
    unsigned char wideEntries = ch & 8;
    unsigned int idx = (ch >> 1) & 3;
    if (idx == 0) {
        self->EdgesCount = 0;
        return self;
    }
    uint64_t entrySize = wideEntries ? 4 : 2;
    uint64_t t = ((uint64_t)((unsigned char*)curPathsPtr + idx)) & (0 - (uint64_t)idx);
    uint64_t t2 = (entrySize - 1) + t + (uint64_t)(unsigned int)(3 * DAT_141a3eb98[idx]);
    char* vertices32 = (char*)(t2 & (0 - entrySize));
    self->EdgesCount = ch >> 4;
    if (wideEntries) {
        self->pVertices32 = vertices32;
        if (ch < 0x10) {
            int wideCount = *(int*)vertices32;
            vertices32 += 4;
            self->pVertices32 = vertices32;
            self->EdgesCount = wideCount;
        }
        int moveX = *(int*)vertices32;
        char* cursor = vertices32 + 4;
        self->pVertices32 = cursor;
        self->MoveX = moveX;
        int moveY = *(int*)cursor;
        cursor += 4;
        self->MoveY = moveY;
        self->pVertices32 = cursor;
        self->CurEdgesInfo = *(int*)cursor;
        self->pVertices32 = cursor + 4;
        self->pVertices16 = 0;
        return self;
    } else {
        self->pVertices16 = vertices32;
        if (ch < 0x10) {
            int shortCount = *(unsigned short*)vertices32;
            vertices32 += 2;
            self->pVertices16 = vertices32;
            self->EdgesCount = shortCount;
        }
        int moveX = *(short*)vertices32;
        char* vertices16 = vertices32 + 2;
        self->pVertices16 = vertices16;
        self->MoveX = moveX;
        int moveY = *(short*)vertices16;
        vertices16 += 2;
        self->MoveY = moveY;
        self->pVertices16 = vertices16;
        self->CurEdgesInfo = *(unsigned short*)vertices16;
        self->pVertices16 = vertices16 + 2;
        self->pVertices32 = 0;
        return self;
    }
}
