// GFxTextClipboard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextClipboard.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GFxTextClipboard.cpp.
#include "types/GFxTextClipboard.h"
#include "types/GMemoryHeap.h"
#include "types/BSTask.h"
#include "global_names.h"  // global names
namespace {
// Struct_140d9d5b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d9d5b0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d9d5b0_unk00) == 0x10, "Struct_140d9d5b0_unk00 layout");
}
// Opaque_140d9d5b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d5b0_a3;
// Opaque_140d9d5b0_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d5b0_allocated;
// Opaque_140d9d5b0_cachedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d5b0_cachedObj;
// Opaque_140d9d5b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d5b0_ctx;
// Opaque_140d9d5b0_rawBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d9d5b0_rawBlock;
namespace {
// Struct_140d9d5b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxTextClipboard at the same offsets
struct Struct_140d9d5b0_self {
    Struct_140d9d5b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* PlainText;                        // 18
    void* PlainText_Length;                        // 20
    unsigned char _pad_28[0x10];
    void* pStyledText;  // 38
};
static_assert(sizeof(Struct_140d9d5b0_self) == 0x40, "Struct_140d9d5b0_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);
extern "C" void GFxWStringBuffer_SetString_2e800(void* p, void* a, void* b);
extern "C" void* GFxTextAllocator_ctor(void* a, void* b, bool c);
extern "C" void** GFxStyledText_ctor_3b120(void** t, char* table);
extern "C" long long Scaleform_Render_Text_StyledText_CopyStyledText(void* a, void* b, int c, long long d);
extern "C" char DAT_143275ae0[];
extern "C" char DAT_141a273a8[];

// sub_140d9d5b0  name: GFxTextClipboard::RebuildCachedHandle  // src: GUESS (confidence: low) (releases old handle at +0x38, allocates a new one via factory vtbl, stores it, then dispatches to ta)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d9d5b0: tears down and rebuilds the object's cached handles at +0x38, then dispatches to sub_140e3dc20.
long long GFxTextClipboard::RebuildCachedHandle(void* ctx__p, void* a3__p, void* target /* src: GUESS (low) */) {
    SKD_FN(140d9d5b0);
    Struct_140d9d5b0_self* self /* src: GUESS (medium) */ = (Struct_140d9d5b0_self*)this;
    Opaque_140d9d5b0_ctx* ctx /* src: GUESS (low) */ = (Opaque_140d9d5b0_ctx*)ctx__p;
    Opaque_140d9d5b0_a3* text /* src: GUESS (low) */ = (Opaque_140d9d5b0_a3*)a3__p;
    BSTask* handle = 0;  // src: GUESS (medium) new handle stored at +0x38
    void* oldHandle = self->pStyledText;  // src: GUESS (medium) previous handle at +0x38
    if (oldHandle) {
        GRefCountNTSImpl_Release(oldHandle);
    }
    self->pStyledText = 0;
    GFxWStringBuffer_SetString_2e800(&self->PlainText, ctx, text);
    void* fallback = str_Empty_15;  // src: GUESS (low) default used when +0x18 is empty
    if (self->PlainText)
        fallback = self->PlainText;
    (*(void (**)(void*, void*, void*))(self->vtbl)->unk08)(self, fallback, self->PlainText_Length);
    void* curHandle = self->pStyledText;  // src: GUESS (medium) handle re-read after the virtual call
    if (curHandle)
        GRefCountNTSImpl_Release(curHandle);
    GMemoryHeap* factory = (GMemoryHeap*)*(char**)GMemory_pGlobalHeap;  // src: GUESS (low) global manager object
    Opaque_140d9d5b0_allocated* allocated = (Opaque_140d9d5b0_allocated*)((void* (*)(void*, unsigned int, int))factory->vtbl->Alloc_A)(factory, 0x88, 0);  // src: GUESS (low) allocation via factory vtbl
    Opaque_140d9d5b0_cachedObj* cachedObj = 0;  // src: GUESS (low) object built from the 0x88 allocation
    if (allocated)
        cachedObj = (Opaque_140d9d5b0_cachedObj*)GFxTextAllocator_ctor(allocated, factory, true);
    Opaque_140d9d5b0_rawBlock* rawBlock = (Opaque_140d9d5b0_rawBlock*)((void* (*)(void*, unsigned int, int))factory->vtbl->Alloc_A)(factory, 0x48, 0);  // src: GUESS (low) second allocation
    if (rawBlock)
        handle = (BSTask*)GFxStyledText_ctor_3b120((void**)rawBlock, (char*)cachedObj);
    self->pStyledText = handle;
    long long dispatchResult = Scaleform_Render_Text_StyledText_CopyStyledText(target, handle, 0, -1LL);  // src: GUESS (medium) result of dispatch
    if (cachedObj)
        GRefCountNTSImpl_Release(cachedObj);
    return dispatchResult;  // src: GUESS (low)
}
