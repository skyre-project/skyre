// name: CreateTextFieldNode  // src: GUESS (confidence: medium) (factory allocates 0x80-byte node, sets style and field text, then calls ApplyTextStyle)
// sub_141181680: allocate+wrap a 0x80-byte node via owner factory, configure it, and hand it to sub_141184870.
#include "types/GFxTextDocView.h"
#include "types/GFxDrawTextImpl.h"
#include "types/Struct_141181100.h"
#include "types/BSTask.h"
struct BSTask;
struct GFxDrawTextImpl;
struct GFxTextDocView;

// Opaque_141181680_field: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141181680_field;

// Opaque_141181680_style: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141181680_style;
extern "C" GFxDrawTextImpl* GFxDrawTextImpl_ctor(GFxDrawTextImpl* a, BSTask* b);  // 14117f660
extern "C" void ApplyTextStyle(void* owner, GFxTextDocView* field, void* style, void* base, void* extra);  // 141184870

extern "C" char* sub_141181680(Struct_141181100* self, Opaque_141181680_field* field /* src: GUESS (medium) */, Opaque_141181680_style* style /* src: GUESS (medium) */, char* base /* src: GUESS (medium) */) {
    char* factory = ((char*)self->heap);  // src: GUESS (medium)
    // factory allocates the 0x80-byte text field node
    GFxDrawTextImpl* rawNode = (GFxDrawTextImpl*)(*(char* (**)(char*, unsigned int, void*))(*(char**)factory + 0x50))(factory, 0x80, 0);  // src: GUESS (medium)
    char* node;  // src: GUESS (medium)
    if (rawNode)
        node = (char*)GFxDrawTextImpl_ctor(rawNode, (BSTask*)self);  // src: GUESS (low)
    else
        node = 0;
    (*(void (**)(char*, char*))(*(char**)node + 0x90))(node, (char*)style);
    (*(void (**)(char*, char*, long long))(*(char**)node + 0x10))(node, (char*)field, -1);
    if (!base)
        base = ((char*)self->textDefaults) + 0x330;
    GFxTextDocView* key = (GFxTextDocView*)(*(char* (**)(char*))(*(char**)node + 0x160))(node);  // src: GUESS (low)
    ApplyTextStyle(self, key, base, 0, 0);
    return node;  // src: GUESS (low)
}
