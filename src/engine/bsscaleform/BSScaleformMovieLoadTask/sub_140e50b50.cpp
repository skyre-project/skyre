// name: Destruct_140e50b50  // src: GUESS (confidence: high) (resets vtable, releases refcounted members, calls base dtor sub_140cf3100, frees self when a2&1 scal)
#include "types/BSScaleformLoadedMovieRecord.h"
#include "types/Struct_140d403b0.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GVClass_141a3f438.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct BSScaleformLoadedMovieRecord;

namespace {
// Struct_140e50b50_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e50b50_self_2 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    long long entryArray;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x80];
    unsigned int highlighterIds;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140e50b50_self_2) == 0xD8, "Struct_140e50b50_self_2 layout");
}

// Opaque_140e50940_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e50940_owned;

namespace {
// Struct_140e50b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e50b50_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x18];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140e50b50_self) == 0x48, "Struct_140e50b50_self layout");
}

extern "C" char DAT_141a3f438[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char* Scaleform_Render_Text_DocView_CreateHighlighterManager(void* a);  // 140e48c80
extern "C" bool GFxTextHighlighter_FreeHighlighter(BSScaleformLoadedMovieRecord* a, int b);  // 140e76d50
extern "C" long long GFxTextParagraph_TextBuffer_Free(void* self, void* a);  // 140e3e8c0
extern "C" void DestroyEntryArray(void* v);  // 140e3b6a0
extern "C" void EmptyFunction_3b7a0(void*);  // 140e3b7a0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100

extern "C" GVClass_141a3f438* sub_140e50b50(GVClass_141a3f438* self /* src: GUESS (high) */, int deleteFlags /* src: GUESS (medium) */) {
    (((Struct_140e50b50_self_2*)self)->vtbl) = GFxTextEditorKit_vftable;
    BSScaleformLoadedMovieRecord* loadedObj = (BSScaleformLoadedMovieRecord*)Scaleform_Render_Text_DocView_CreateHighlighterManager(*(void**)((char*)(self->unk18) + 0x10));  // src: GUESS (medium)
    unsigned int* cursor = &((Struct_140e50b50_self_2*)self)->highlighterIds;  // src: GUESS (medium)
    int remaining = 10;  // src: GUESS (medium)
    do {
        GFxTextHighlighter_FreeHighlighter(loadedObj, *cursor);
        cursor++;
        --remaining;
    } while (remaining);
    GFxTextParagraph_TextBuffer_Free(&self->textBuffer, (self->allocator));
    DestroyEntryArray(&((Struct_140e50b50_self_2*)self)->entryArray);
    GFxTextParagraphFormat* childObj = (GFxTextParagraphFormat*)self->unk40;  // src: GUESS (medium)
    if (childObj) {
        if (--*(int*)&childObj->RefCount == 0) {
            GFxTextParagraphFormat_FreeTabStops(childObj);
            void* mgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, childObj);
        }
    }
    EmptyFunction_3b7a0(&self->textBuffer);
    Opaque_140e50940_owned* helper = (Opaque_140e50940_owned*)(self->allocator);  // src: GUESS (low)
    if (helper)
        GRefCountNTSImpl_Release(helper);
    Struct_140d403b0* refObj = (Struct_140d403b0*)self->unk10;  // src: GUESS (medium)
    if (refObj) {
        if (--refObj->refCount == 0) {
            GFxTextFormat_dtor(refObj);
            void* mgr = GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, refObj);
        }
    }
    GRefCountImplCore_dtor_f3100(self);
    if (deleteFlags & 1) {  // bit 0: free self after destruction
        if (deleteFlags & 4)
            crt_global_delete(self, 0x100);
        else {
            void* mgr = GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, self);
        }
    }
    return self;
}
