// name: CreateTextField  // src: GUESS (confidence: medium) (allocates 0x80-byte wrapper via allocator vtable, sets style and text, then calls ApplyTextStyle)
// sub_1411815b0: allocate/wrap a 0x80-byte object via owner's vtable, configure it, dispatch to sub_141184870.
#include "types/GFxTextDocView.h"
#include "types/Struct_141181100.h"
#include "types/DebugText.h"
#include "types/BSTask.h"
#include "types/GFxDrawTextImpl.h"
struct BSTask;
struct GFxDrawTextImpl;
struct GFxTextDocView;

// Opaque_1411815b0_style: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411815b0_style;
extern "C" GFxDrawTextImpl* GFxDrawTextImpl_ctor(GFxDrawTextImpl* obj, BSTask* owner);  // 14117f660
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870

// Allocates via the owner's allocator (vtable slot 0x50), then wraps the raw block.
extern "C" DebugText* sub_1411815b0(Struct_141181100* self, char* field /* src: GUESS (medium) */, Opaque_1411815b0_style* style /* src: GUESS (medium) */, char* base /* src: GUESS (medium) */) {
    char* allocator = ((char*)self->heap);  // src: GUESS (medium) owner's allocator object
    GFxDrawTextImpl* rawMem = (GFxDrawTextImpl*)(*(void* (**)(void*, unsigned int, void*))(*(char**)allocator + 0x50))(allocator, 0x80, 0);  // src: GUESS (medium) raw 0x80-byte block
    DebugText* wrapper;  // src: GUESS (medium) object wrapping rawMem
    if (rawMem)
        wrapper = (DebugText*)GFxDrawTextImpl_ctor(rawMem, (BSTask*)self);  // src: GUESS (low)
    else
        wrapper = 0;
    (*(void (**)(void*, void*))(*(char**)wrapper + 0x90))(wrapper, style);
    ((void (*)(void*, void*, size_t))(*(DebugText_vtbl**)wrapper)->SkipLine_3)(wrapper, field, -1);
    // Fall back to the default style path when the caller passes none.
    if (!base)
        base = ((char*)self->textDefaults) + 0x330;
    GFxTextDocView* key = (GFxTextDocView*)(*(void* (**)(void*))(*(char**)wrapper + 0x160))(wrapper);  // src: GUESS (low) name/key from wrapper
    ApplyTextStyle(self, key, base, 0, 0);
    return wrapper;  // src: GUESS (low)
}
