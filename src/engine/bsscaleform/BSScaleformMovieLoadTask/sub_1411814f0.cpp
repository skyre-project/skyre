// name: CreateTextField  // src: GUESS (confidence: medium) (allocates a Scaleform object via factory vtable, sets name/setting, applies style via ApplyTextStyle)
// sub_1411814f0: builds/dispatches a sub-object from a1->+0x20 vtable, configures it, then calls sub_141184870 and returns it.
#include "types/GFxTextDocView.h"
#include "types/GFxDrawTextImpl.h"
#include "types/Struct_141181100.h"
#include "types/BSTask.h"
struct BSTask;
struct GFxDrawTextImpl;
struct GFxTextDocView;

// Opaque_1411814f0_setting: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411814f0_setting;
extern "C" GFxDrawTextImpl* GFxDrawTextImpl_ctor(GFxDrawTextImpl* a, BSTask* b);  // 14117f660
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870

extern "C" char* sub_1411814f0(Struct_141181100* self, char* name /* src: GUESS (low) */, Opaque_1411814f0_setting* setting /* src: GUESS (low) */, char* style /* src: GUESS (low) */) {
    char* obj = ((char*)self->heap);
    GFxDrawTextImpl* alloc = (GFxDrawTextImpl*)(*(char* (**)(char*, int, int))(*(char**)obj + 0x50))(obj, 0x80, 0);  // src: GUESS (low) (factory slot 0x50 / 8 = 0x0A)
    char* built;  // src: GUESS (medium)
    if (alloc)
        built = (char*)GFxDrawTextImpl_ctor(alloc, (BSTask*)self);  // src: GUESS (low)
    else
        built = 0;
    (*(void (**)(char*, char*))(*(char**)built + 0x90))(built, (char*)setting);
    (*(void (**)(char*, char*))(*(char**)built + 0x8))(built, name);
    if (!style)
        style = ((char*)self->textDefaults) + 0x330;  // default style block when caller passes none
    GFxTextDocView* innerField = (GFxTextDocView*)(*(char* (**)(char*))(*(char**)built + 0x160))(built);  // src: GUESS (low)
    ApplyTextStyle(self, innerField, style, 0, 0);
    return built;  // src: GUESS (low)
}
