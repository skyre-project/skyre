// name: GFxLoadQueueEntryMT_LoadVars::LoadFinished  // src: SCALEFORM_SDK (slot 1 of GFxLoadQueueEntryMT_LoadVars's vtable 141a2ad70 in the GFx 3.3.94 library)
// sub_140d4bf30: takes the text of a value (its string, or the word it keeps when there is no string), and when the loader
// is idle hands the text to the movie root's LoadVars. Returns 1 when the text was handed on or a load is already running, else 0.
#include "types/GString__DataDesc.h"
#include "types/GFxLoadVarsTask.h"
#include "types/GFxLoadQueueEntryMT_LoadVars.h"

#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140d4bf30_movieRoot: an object the code only passes on, never accesses; src: SHAPE (opaque placeholder; first argument of GFxMovieRoot::LoadVars, SCALEFORM_SDK)
struct Opaque_140d4bf30_movieRoot;

// Opaque_140d4bf30_loadStates: an object the code only passes on, never accesses; src: SHAPE (opaque placeholder; third argument of GFxMovieRoot::LoadVars, SCALEFORM_SDK)
struct Opaque_140d4bf30_loadStates;

namespace {

struct Struct_140d4bf30_loader;
struct Struct_140d4bf30_source;

// Struct_140d4bf30_string: a Scaleform string as this function holds it, one word; a heap pointer whose low two bits are flags,
// with a reference count at +8 of the buffer; src: SHAPE (class not known)
struct Struct_140d4bf30_string {
    unsigned long long bits;  // 00
};
static_assert(sizeof(Struct_140d4bf30_string) == 0x8, "Struct_140d4bf30_string layout");

// Struct_140d4bf30_self: the fields this function uses of its GVClass object; src: SHAPE (a view, class not known)
struct Struct_140d4bf30_self {
    unsigned char _pad_0[0x18];
    Opaque_140d4bf30_movieRoot* movieRoot;  // 18  // src: SCALEFORM_SDK (the movie root that runs LoadVars)
    Struct_140d4bf30_loader* loader;        // 20  // src: GUESS (medium) (the load queue entry that LoadVars fills)
    Struct_140d4bf30_source* source;        // 28  // src: GUESS (medium) (where the value's text comes from)
    Opaque_140d4bf30_loadStates* states;    // 30  // src: SCALEFORM_SDK (the load states passed to LoadVars)
};
static_assert(offsetof(Struct_140d4bf30_self, movieRoot) == 0x18, "Struct_140d4bf30_self movieRoot");
static_assert(offsetof(Struct_140d4bf30_self, loader) == 0x20, "Struct_140d4bf30_self loader");
static_assert(offsetof(Struct_140d4bf30_self, source) == 0x28, "Struct_140d4bf30_self source");
static_assert(offsetof(Struct_140d4bf30_self, states) == 0x30, "Struct_140d4bf30_self states");
static_assert(sizeof(Struct_140d4bf30_self) == 0x38, "Struct_140d4bf30_self layout");

// Struct_140d4bf30_source: the value whose text is loaded; src: SHAPE (class not known)
struct Struct_140d4bf30_source {
    unsigned char _pad_0[0x30];
    Struct_140d4bf30_string text;       // 30  // src: GUESS (medium) (the string to load)
    int length;                         // 38  // src: GUESS (medium) (length passed on to LoadVars)
    int mode;                           // 3C  // src: GUESS (medium) (1 = the value holds a string in text)
    unsigned char flag;                 // 40  // src: GUESS (medium) (checked when the loader is in state 6)
};
static_assert(offsetof(Struct_140d4bf30_source, text) == 0x30, "Struct_140d4bf30_source text");
static_assert(offsetof(Struct_140d4bf30_source, length) == 0x38, "Struct_140d4bf30_source length");
static_assert(offsetof(Struct_140d4bf30_source, mode) == 0x3C, "Struct_140d4bf30_source mode");
static_assert(offsetof(Struct_140d4bf30_source, flag) == 0x40, "Struct_140d4bf30_source flag");

// Struct_140d4bf30_loader: the load queue entry the text is loaded into; src: SHAPE (class not known)
struct Struct_140d4bf30_loader {
    unsigned char _pad_0[0x50];
    unsigned char state;  // 50  // src: GUESS (medium) (value 6 is cleared by sub_140d0cd70 first)
    unsigned char _pad_51[0x77];
    unsigned char busy;  // C8  // src: GUESS (medium) (nonzero while a load is running)
};
static_assert(offsetof(Struct_140d4bf30_loader, state) == 0x50, "Struct_140d4bf30_loader state");
static_assert(offsetof(Struct_140d4bf30_loader, busy) == 0xC8, "Struct_140d4bf30_loader busy");

}  // namespace

extern "C" void GString_ctor_fc9d0(Struct_140d4bf30_string* self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(Struct_140d4bf30_string* self, Struct_140d4bf30_string* other);  // 140cfd1f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GFxMovieRoot_LoadVars(Opaque_140d4bf30_movieRoot* root, Struct_140d4bf30_loader* loader,
                                      Opaque_140d4bf30_loadStates* states, Struct_140d4bf30_string* text, int fileLength);

// the global heap that frees string buffers; src: GUESS (low) (its vtable slot 12 frees the buffer)
extern "C" void* DAT_143275ae0;

namespace {

typedef void (*HeapFreeFn)(void* heap);

__forceinline void** VTable(void* object) {
    return *(void***)object;
}

// Drops one reference to the string's buffer and frees the buffer through the global heap when it was the last one.
// src: GUESS (confidence: high) (the release that ends every Scaleform String scope)
__forceinline void ReleaseTextBuffer(Struct_140d4bf30_string* text) {
    unsigned char* buffer = (unsigned char*)(text->bits & ~3ull);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)buffer)->RefCount, -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((HeapFreeFn)VTable(heap)[0x60 / 8])(heap);
    }
}

}  // namespace

extern "C" unsigned int sub_140d4bf30(GFxLoadQueueEntryMT_LoadVars* self /* src: GUESS (high) */) {
    Struct_140d4bf30_string text;
    GString_ctor_fc9d0(&text);

    GFxLoadVarsTask* source = self->pTask;
    bool hasText = false;
    unsigned char flag = 0;
    int fileLength = 0;
    if (source->Done == 1) {
        GString_assign_fd1f0(&text, (Struct_140d4bf30_string*)&source->Data);
        hasText = true;
        flag = source->Succeeded;
        fileLength = source->FileLen;
    }

    Struct_140d4bf30_loader* loader = (Struct_140d4bf30_loader*)self->pQueueEntry;
    bool started;
    if (loader->busy != 0) {
        started = hasText;
    } else if (!hasText) {
        started = false;
    } else {
        if (flag == 0 && loader->state == 6) {
            GASValue_DropRefs(&loader->state);
            loader = (Struct_140d4bf30_loader*)self->pQueueEntry;
        }
        GFxMovieRoot_LoadVars((Opaque_140d4bf30_movieRoot*)self->pMovieRoot, loader, (Opaque_140d4bf30_loadStates*)self->pLoadStates, &text, fileLength);
        started = true;
    }

    ReleaseTextBuffer(&text);
    return started ? 1u : 0u;
}
