// name: BSResourceAssetLoader::BSResourceAssetLoader_140be2d50  // src: EXE (constructor, RTTI: sets the vtable of BSResourceAssetLoader and the reference count)
// sub_140be2d50 -- BSResourceAssetLoader ctor: header words, vtable, member at +0x20 (sub_140ce3f00) with self-linked list head,
// a 0x1000-element (8-byte) table at +0x60 allocated by sub_140cddf40 and zero-filled in 0x40-byte chunks.
#include "types/_A0x3d37f7d5__BSResourceAssetLoader.h"

namespace {
// Struct_140be2d50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be2d50_self {
    unsigned char _pad_0[0x10];
    long long entries;                    // 10  src: GUESS (low)
    int count;                          // 18  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0x48];
    long long unk78;  // 78
};
static_assert(sizeof(Struct_140be2d50_self) == 0x80, "Struct_140be2d50_self layout");
}
extern "C" char vtbl_141a08e28[];
extern "C" void MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void MemoryManager_AutoScrapBuffer_ctor(void*, unsigned long long, unsigned long long);  // 140cddf40
extern "C" _A0x3d37f7d5__BSResourceAssetLoader* sub_140be2d50(_A0x3d37f7d5__BSResourceAssetLoader* self) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0x80000000;
    *(void**)self = vtbl_141a08e28;
    MemoryManager_GetThreadScrapHeap_e3f00(&self->scrapAllocator);
    ((Struct_140be2d50_self*)self)->unk28 = 0;
    self->unk30 = &self->scrapAllocator[8];
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    MemoryManager_AutoScrapBuffer_ctor(&self->entryBuffer, 0x1000, 8);
    self->lastLoadedAsset = 0;
    *(long long*)&self->unk70 = 0;
    ((Struct_140be2d50_self*)self)->unk78 = 0;
    *(short*)&self->unk80 = 0;
    long long lVar2 = 0x40;
    long long* p = (long long*)self->entryBuffer;
    do {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        lVar2 = lVar2 + -1;
        p = p + 8;
    } while (lVar2 != 0);
    return self;
}
