// name: ReleaseMembers  // src: GUESS (confidence: low) (vtable set, member releases, tail call)
// sub_140e50940: vtable set, 10-slot loop, refcounted member releases, tail call to sub_140cf3100.
#include "types/BSScaleformLoadedMovieRecord.h"
#include "types/GVClass_141a3f438.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScaleformLoadedMovieRecord;

namespace {
// Struct_140e50940_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e50940_task {
    unsigned char _pad_0[0x48];
    long long entries;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x80];
    unsigned int highlighterIds;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140e50940_task) == 0xD8, "Struct_140e50940_task layout");
}

// Opaque_140e50940_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e50940_owned;

extern "C" char DAT_141a3f438[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* Scaleform_Render_Text_DocView_CreateHighlighterManager(void* p);  // 140e48c80
extern "C" bool GFxTextHighlighter_FreeHighlighter(BSScaleformLoadedMovieRecord* obj, int v);  // 140e76d50
extern "C" long long GFxTextParagraph_TextBuffer_Free(void* self, void* p);  // 140e3e8c0
extern "C" void DestroyEntryArray(void* v);  // 140e3b6a0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void EmptyFunction_3b7a0();  // 140e3b7a0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100

extern "C" void sub_140e50940(GVClass_141a3f438* task /* src: GUESS (high) */) {
    (*(void**)task) = GFxTextEditorKit_vftable;
    BSScaleformLoadedMovieRecord* handle = (BSScaleformLoadedMovieRecord*)Scaleform_Render_Text_DocView_CreateHighlighterManager(*(void**)((char*)(task->unk18) + 0x10));  // src: GUESS (low)
    // remove the 10 keys in the 0xD0 array from the loaded object
    unsigned int* flagIter = &((Struct_140e50940_task*)task)->highlighterIds;  // src: GUESS (low)
    s64 remaining = 10;  // src: GUESS (high)
    do {
        GFxTextHighlighter_FreeHighlighter(handle, *flagIter++);
        --remaining;
    } while (remaining);
    GFxTextParagraph_TextBuffer_Free(&(task->textBuffer), (task->allocator));
    DestroyEntryArray(&((Struct_140e50940_task*)task)->entries);
    int* holder = (int*)task->unk40;  // src: GUESS (medium)
    if (holder) {
        // last reference dropped: destroy, then free through the global allocator vtable
        if (--*holder == 0) {
            GFxTextParagraphFormat_FreeTabStops(holder);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, holder);
        }
    }
    EmptyFunction_3b7a0();
    Opaque_140e50940_owned* owned = (Opaque_140e50940_owned*)(task->allocator);  // src: GUESS (low)
    if (owned)
        GRefCountNTSImpl_Release(owned);
    int* refCounted = (int*)task->unk10;  // src: GUESS (medium)
    if (refCounted) {
        // last reference dropped: destroy, then free through the global allocator vtable
        if (--*refCounted == 0) {
            GFxTextFormat_dtor(refCounted);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, refCounted);
        }
    }
    GRefCountImplCore_dtor_f3100(task);
}
