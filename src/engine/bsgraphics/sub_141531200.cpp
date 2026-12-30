// name: ShutdownResources  // src: GUESS (confidence: low) (releases three held objects at +0x50/+0x58/+0x60, then clears their fields; a teardown routine)
// sub_141531200: teardown of object at +0x50/+0x58/+0x60 (releases refs, clears fields).
#include "public_slots.h"
#include "types/BSShader.h"
#include "types/Struct_141530e60.h"

namespace {
// Struct_141531200_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141531200_unk60 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141531200_unk60) == 0x18, "Struct_141531200_unk60 layout");
}

namespace {
// Struct_141531200_wrapper: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141531200_wrapper {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141531200_wrapper) == 0x18, "Struct_141531200_wrapper layout");
}

namespace {
// Struct_141531200_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141531200_base {
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_141531200_base) == 0x68, "Struct_141531200_base layout");
}
extern "C" void BSComputeShader_FreeComputeShaders(void*);  // 141589eb0
extern "C" void sub_141532490(void*);
extern "C" void* sub_1415325f0(Struct_141530e60*);

extern "C" void* sub_141531200(Struct_141530e60* self /* src: GUESS (medium) teardown target */) {
    Struct_141530e60* base = self;  // src: GUESS (medium) alias of self used for field offsets
    BSShader* held = (BSShader*)base->generateShader;  // src: GUESS (medium) object at +0x50 [retyped held -> BSShader: GUESS (confidence: medium), read off the code]
    BSComputeShader_FreeComputeShaders(held);
    held = (BSShader*)base->generateShader;
    if (held)
        ((void (*)(void*, int))(*(BSShader_vtbl**)held)->__vecDelDtor)(held, 1);  // release, slot 0 (dtor-style)
    held = (BSShader*)base->raymarchShader;  // src: GUESS (medium) object at +0x58
    BSComputeShader_FreeComputeShaders(held);
    held = (BSShader*)base->raymarchShader;
    if (held)
        ((void (*)(void*, int))(*(BSShader_vtbl**)held)->__vecDelDtor)(held, 1);  // release, slot 0 (dtor-style)
    sub_141532490(self);
    void* result = sub_1415325f0(self);  // src: GUESS (low) return value overwritten below
    Struct_141531200_wrapper* wrapper = (Struct_141531200_wrapper*)base->unk60;  // src: GUESS (medium) object at +0x60
    if (wrapper) {
        if (wrapper->unk00) {
            void* child = wrapper->unk10;  // src: GUESS (low) ref at +0x10
            if (child) {
                ((void (*)(void*))(*(IUnknown_vtbl**)child)->Release)(child);  // ref release, slot 2
                ((Struct_141531200_unk60*)base->unk60)->unk10 = 0;
                wrapper = (Struct_141531200_wrapper*)base->unk60;
            }
            child = wrapper->unk08;  // src: GUESS (low) ref at +0x8
            if (child) {
                ((void (*)(void*))(*(IUnknown_vtbl**)child)->Release)(child);  // ref release, slot 2
                ((Struct_141531200_unk60*)base->unk60)->unk08 = 0;
                wrapper = (Struct_141531200_wrapper*)base->unk60;
            }
            void* inner = wrapper->unk00;  // src: GUESS (low) first pointer of wrapper
            ((void (*)(void*))(*(IUnknown_vtbl**)inner)->Release)(inner);  // release inner
            result = base->unk60;
            *(void**)result = 0;
        }
        base->unk60 = 0;
    }
    return result;
}
