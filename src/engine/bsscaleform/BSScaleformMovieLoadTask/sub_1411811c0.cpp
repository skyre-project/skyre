// name: CreateStyledTextField  // src: GUESS (confidence: medium) (allocates 0x80-byte object via vtable, wraps it, applies default style table, then calls ApplyTextSt)
// Allocates a 0x80-byte object via owner vtable, wraps it, configures it, and forwards to sub_141184870.
#include "types/GFxDrawTextImpl.h"
#include "types/Struct_141181100.h"
#include "types/BSTask.h"
struct BSTask;
struct GFxDrawTextImpl;
struct GFxTextDocView;

// Opaque_1411811c0_setting: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411811c0_setting;
extern "C" GFxDrawTextImpl* GFxDrawTextImpl_ctor(GFxDrawTextImpl* self, BSTask* owner);  // 14117f660
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870

extern "C" char* sub_1411811c0(Struct_141181100* self /* src: GUESS (high) */, void* handle /* src: GUESS (low) */, Opaque_1411811c0_setting* setting /* src: GUESS (low) */, char* style /* src: GUESS (medium) */) {
    char* obj = ((char*)self->heap);
    GFxDrawTextImpl* allocated = (GFxDrawTextImpl*)(*(char* (**)(char*, unsigned int, void*))(*(char**)obj + 0x50))(obj, 0x80, 0);  // src: GUESS (medium)
    char* wrapped;  // src: GUESS (medium)
    if (allocated)
        wrapped = (char*)GFxDrawTextImpl_ctor(allocated, (BSTask*)self);  // src: GUESS (low)
    else
        wrapped = 0;
    (*(void (**)(char*, void*))(*(char**)wrapped + 0x90))(wrapped, setting);
    if (!style)
        style = ((char*)self->textDefaults) + 0x330;  // default style table when caller passes none
    GFxTextDocView* view = (*(GFxTextDocView * (**)(char*))(*(char**)wrapped + 0x160))(wrapped);  // src: GUESS (low)
    ApplyTextStyle(self, view, style, 0, 0);
    (*(void (**)(char*, void*, unsigned __int64))(*(char**)wrapped + 0x38))(wrapped, handle, 0xFFFFFFFFFFFFFFFFull);
    return wrapped;  // src: GUESS (low)
}
