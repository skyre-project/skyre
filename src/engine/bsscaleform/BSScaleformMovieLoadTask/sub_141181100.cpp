// name: CreateTextField  // src: GUESS (confidence: medium) (allocates a wrapper object via vtable factory, sets text value, applies a style block through ApplyT)
#include "types/GFxTextDocView.h"
#include "types/Struct_141181100.h"
#include "types/BSTask.h"
#include "types/GFxDrawTextImpl.h"
struct BSTask;
struct GFxDrawTextImpl;
struct GFxTextDocView;

// Opaque_141181100_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141181100_value;
extern "C" GFxDrawTextImpl* GFxDrawTextImpl_ctor(GFxDrawTextImpl* a, BSTask* b);  // 14117f660
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870

extern "C" void* sub_141181100(Struct_141181100* self, char* name /* src: GUESS (low) */, Opaque_141181100_value* value /* src: GUESS (low) */, char* style /* src: GUESS (medium) */) {
    char* obj = ((char*)self->heap);  // src: GUESS (low)
    GFxDrawTextImpl* created = (GFxDrawTextImpl*)(*(void* (**)(void*, int, void*))(*(char**)obj + 0x50))(obj, 0x80, 0);  // src: GUESS (low)
    GFxDrawTextImpl* result;  // src: GUESS (medium)
    if (created)
        result = GFxDrawTextImpl_ctor(created, (BSTask*)self);
    else
        result = 0;
    ((void (*)(void*, void*))(*(const GFxDrawTextImpl_vtbl**)result)->SetRect)(result, value);
    // fall back to the default style block when none was supplied
    if (!style)
        style = ((char*)self->textDefaults) + 0x330;
    GFxTextDocView* fieldName = (GFxTextDocView*)((void* (*)(void*))(*(const GFxDrawTextImpl_vtbl**)result)->GetDocView)(result);  // src: GUESS (low)
    ApplyTextStyle(self, fieldName, style, 0, 0);
    ((void (*)(void*, void*))(*(const GFxDrawTextImpl_vtbl**)result)->SetHtmlText)(result, name);
    return result;
}
