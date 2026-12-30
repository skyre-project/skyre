// name: GHashsetCachedEntry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>, GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893; declared void GHashsetCachedEntry<GFxTextFormatPtrWrapper<GFxTextParagraphFormat>,GFxTextFormatPtrWrapper<GFxTextParagraphFormat>::HashFunctor>::Clear(void))
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dfe490_refBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfe490_refBlock {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfe490_refBlock) == 0x10, "Struct_140dfe490_refBlock layout");
}

namespace {
// Struct_140dfe490_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfe490_self {
    void* nextInChain;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long refBlock;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dfe490_self) == 0x18, "Struct_140dfe490_self layout");
}

// sub_140dfe490 -- release refcounted ptr at +0x10 (free buffer at +8, null fields, free object), then mark self[0]=-2.
extern "C" void** DAT_143275ae0;
extern "C" void sub_140dfe490(Struct_140dfe490_self* self) {
    // refBlock layout as used here: +0 refcount, +8 owned buffer pointer
    Struct_140dfe490_refBlock* refBlock = (Struct_140dfe490_refBlock*)(self->refBlock);  // src: GUESS (medium)
    if (refBlock && --*(int*)refBlock == 0) {
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, refBlock->buffer);
        ((int*)refBlock)[2] = 0;
        ((int*)refBlock)[3] = 0;
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, refBlock);
        (self->nextInChain) = (void*)-2;
        return;
    }
    (self->nextInChain) = (void*)-2;
}
