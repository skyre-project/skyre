// name: BSResourceAssetLoader::BSResourceAssetLoader_140be2c70  // src: EXE (constructor, RTTI: sets the vtable of BSResourceAssetLoader and the reference count)
// sub_140be2c70 -- BSResourceAssetLoader-style ctor
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"

namespace {
// Struct_140be2c70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be2c70_self {
    unsigned char _pad_0[0x10];
    long long elements;                    // 10  src: GUESS (low)
    unsigned int elementCount;                 // 18  src: GUESS (low)
    unsigned int elementCapacity;                 // 1C  src: GUESS (low)
    unsigned char _pad_20[0x58];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140be2c70_self) == 0x80, "Struct_140be2c70_self layout");
}

namespace {
// Struct_140be2c70_m: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be2c70_m {
    unsigned char _pad_0[0x8];
    long long listHead;                    // 08  src: GUESS (low)
    void* tailLink;                        // 10  src: GUESS (low)
    long long currentBlock;                    // 18  src: GUESS (low)
    long long freeBlocks;                    // 20  src: GUESS (low)
    long long cursor;                    // 28  src: GUESS (low)
    long long frontEntry;                    // 30  src: GUESS (low)
    unsigned int entryCount;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140be2c70_m) == 0x40, "Struct_140be2c70_m layout");
}
extern "C" void MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40
extern "C" char vtbl_141a08e28[];

extern "C" _A0x3d37f7d5__BSResourceAssetLoader* sub_140be2c70(_A0x3d37f7d5__BSResourceAssetLoader* self, void* a2) {
    *(unsigned*)&self->memSizeAndFlags = 0x1ffff;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0x80000000;
    *(void**)self = vtbl_141a08e28;
    Struct_140be2c70_m* m = (Struct_140be2c70_m*)&self->scrapAllocator;
    MemoryManager_GetThreadScrapHeap_e3f00(m);
    m->listHead = 0;
    m->tailLink = &m->listHead;
    m->currentBlock = 0;
    m->freeBlocks = 0;
    m->cursor = 0;
    m->frontEntry = 0;
    m->entryCount = 0;
    MemoryManager_AutoScrapBuffer_ctor(&self->entryBuffer, 0x1000, 8);
    self->lastLoadedAsset = 0;
    *(long long*)&self->unk70 = 0;
    ((Struct_140be2c70_self*)self)->unk78 = a2;
    *(unsigned short*)&self->unk80 = 0;
    long long* p = (long long*)self->entryBuffer;
    for (long long i = 0x40; i; --i) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p += 8;
        p[-5] = 0;
        p[-4] = 0;
        p[-3] = 0;
        p[-2] = 0;
        p[-1] = 0;
    }
    return self;
}
