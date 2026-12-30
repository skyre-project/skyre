// name: CreateTextField  // src: GUESS (confidence: low) (allocates a wrapper object, applies a text style via ApplyTextStyle, then sets a name on it)
// sub_141181290: allocate 0x80-byte object via vfunc, wrap it, configure via vfuncs, return wrapper.
#include "types/GFxTextDocView.h"
#include "types/Struct_141181100.h"
#include "types/BSTask.h"
#include <windows.h>
#include "types/GFxDrawTextImpl.h"
struct BSTask;
struct GFxDrawTextImpl;
struct GFxTextDocView;

// Opaque_141181290_style: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141181290_style;

extern "C" GFxDrawTextImpl* GFxDrawTextImpl_ctor(GFxDrawTextImpl* a, BSTask* b);  // 14117f660
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870: ApplyTextStyle

extern "C" void* sub_141181290(Struct_141181100* self, char* name /* src: GUESS (low) */, Opaque_141181290_style* style /* src: GUESS (low) */, char* base /* src: GUESS (low) */) {
    char* obj = ((char*)self->heap);
    GFxDrawTextImpl* alloc = (GFxDrawTextImpl*)(*(void* (**)(void*, unsigned, unsigned))(*(char**)obj + 0x50))(obj, 0x80, 0);  // src: GUESS (medium)
    GFxDrawTextImpl* wrapper;  // src: GUESS (medium)
    if (alloc)
        wrapper = GFxDrawTextImpl_ctor(alloc, (BSTask*)self);  // src: GUESS (low)
    else
        wrapper = 0;
    // configure wrapper with the style string
    ((void (*)(void*, void*))(*(const GFxDrawTextImpl_vtbl**)wrapper)->SetRect)(wrapper, style);
    if (!base)
        base = ((char*)self->textDefaults) + 0x330;  // default base when caller passes none
    GFxTextDocView* field = (GFxTextDocView*)((void* (*)(void*))(*(const GFxDrawTextImpl_vtbl**)wrapper)->GetDocView)(wrapper);  // src: GUESS (medium)
    ApplyTextStyle(self, field, base, 0, 0);
    ((void (*)(void*, void*, long long))(*(const GFxDrawTextImpl_vtbl**)wrapper)->SetHtmlText_6)(wrapper, name, -1);
    return wrapper;  // src: GUESS (low)
}
