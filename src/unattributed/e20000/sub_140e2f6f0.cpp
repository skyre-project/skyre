#include "types/Struct_140e339a0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e2f6f0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2f6f0_child;

// Opaque_140e2f6f0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2f6f0_extra;
// name: GFxTextLineBuffer::~GFxTextLineBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.960, 2 matched callees agree; declared GFxTextLineBuffer::~GFxTextLineBuffer(void))
// sub_140e2f6f0: conditional teardown of a1 subobjects, then tail-dispatch via global vtable slot 0x60.

namespace {
// Struct_140e2f6f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2f6f0_self {
    long long lines;                    // 00  src: GUESS (low)
    unsigned int lineCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* batchPackage;                        // 18  src: GUESS (low)
    void* fontCacheManager;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x60];
    unsigned char flags;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x37];
    unsigned char fillStyle[0x40];          // C0  src: GUESS (medium)
    void* extraObject;                       // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2f6f0_self) == 0x108, "Struct_140e2f6f0_self layout");
}
extern "C" void GFxFontCacheManagerImpl_ReleaseBatchPackage(void* p, void* q);  // 140e70130
extern "C" void Scaleform_Render_Text_LineBuffer_RemoveLines(void* self, unsigned int start, unsigned int count);  // 140e33810: BSTPointerArray_RemoveRange
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxFillStyle_dtor(void* p);  // 140e03a50
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e2f6f0(Struct_140e339a0* owner /* src: GUESS (medium) */) {
    Struct_140e2f6f0_self* self = (Struct_140e2f6f0_self*)owner;  // src: GUESS (medium)
    Opaque_140e2f6f0_child* child = (Opaque_140e2f6f0_child*)self->fontCacheManager;  // src: GUESS (low)
    if (child)
        GFxFontCacheManagerImpl_ReleaseBatchPackage(child, self->batchPackage);
    self->flags |= 1;
    Scaleform_Render_Text_LineBuffer_RemoveLines(owner, 0, self->lineCount);
    Opaque_140e2f6f0_extra* extra = (Opaque_140e2f6f0_extra*)self->extraObject;  // src: GUESS (low)
    if (extra)
        GRefCountNTSImpl_Release(extra);
    GFxFillStyle_dtor(&self->fillStyle);
    return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (long long)owner->entries);
}
