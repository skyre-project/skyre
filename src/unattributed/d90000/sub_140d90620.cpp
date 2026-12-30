// name: GFxEditTextCharacter::CreateEditorKit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.728, 1 matched callees agree; declared GFxTextEditorKit * GFxEditTextCharacter::CreateEditorKit(void))
// sub_140d90620: lazy-init getter; caches two ref-counted children on a new object and returns it (or cached value at [[a1+0x118]+0x180]).
#include "types/GFxStateBag.h"
#include "types/GFxTextEditorKit.h"
#include "types/Struct_140d8f7e0.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"
#include <windows.h>

namespace {
// Struct_140d90620_unk110: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90620_unk110 {
    unsigned char _pad_0[0x70];
    unsigned char flags;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90620_unk110) == 0x71, "Struct_140d90620_unk110 layout");
}

// Opaque_140d90620_node0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d90620_node0;

// Opaque_140d90620_node1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d90620_node1;

namespace {
// Struct_140d90620_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d90620_ctx {
    unsigned char _pad_0[0x10];
    void* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90620_ctx) == 0x18, "Struct_140d90620_ctx layout");
}

namespace {
// Struct_140d90620_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d90620_obj {
    unsigned char _pad_0[0x18];
    void* firstState;                        // 18  src: GUESS (low)
    void* secondState;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x60];
    unsigned short flags;  // 88  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140d90620_obj) == 0x90, "Struct_140d90620_obj layout");
}

namespace {
struct RefObj;
}

extern "C" long RefCountImpl_AddRef(void* node /* src: GUESS (medium) */);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* refObj /* src: GUESS (medium) */);  // 140cf3250
extern "C" GFxTextEditorKit* GFxTextDocView_CreateEditorKit(void* owner /* src: GUESS (medium) */);  // 140e48c00

extern "C" void* sub_140d90620(GFxEditTextCharacter* self /* src: GUESS (medium) */) {
    Struct_140d8f0a0* owner = (Struct_140d8f0a0*)self->textDocView;  // src: GUESS (low)
    Struct_140d8f7e0* cached = owner->editorKit;  // src: GUESS (medium)
    if (cached)
        return cached;  // src: GUESS (low)
    Struct_140d90620_obj* obj = (Struct_140d90620_obj*)GFxTextDocView_CreateEditorKit(owner);  // src: GUESS (medium)
    if (((((Struct_140d90620_unk110*)self->textDefinition)->flags) >> 3) & 1) {
        obj->flags |= 1;
    }
    if (((((Struct_140d90620_unk110*)self->textDefinition)->flags) >> 5) & 1) {
        obj->flags |= 2;
    }
    Struct_140d90620_ctx* ctx = (Struct_140d90620_ctx*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);  // src: GUESS (low)
    GFxStateBag* ctxSub = (GFxStateBag*)((GFxStateBag*)&ctx->stateBag)->vtbl->GetStateBagImpl((GFxStateBag*)&ctx->stateBag);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    Opaque_140d90620_node0* node0 = (Opaque_140d90620_node0*)((void* (*)(void*, unsigned int))ctxSub->vtbl->GetStateAddRef)(ctxSub, 0x18);  // src: GUESS (low)
    Opaque_140d90620_node0* node0Ref = node0;  // src: GUESS (low)
    if (node0Ref)
        RefCountImpl_AddRef(node0Ref);
    RefObj* old0 = (RefObj*)obj->firstState;  // src: GUESS (low)
    if (old0)
        RefCountImpl_Release(old0);
    obj->firstState = node0Ref;
    Struct_140d90620_ctx* ctx2 = (Struct_140d90620_ctx*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);  // src: GUESS (low)
    GFxStateBag* ctx2Sub = (GFxStateBag*)((GFxStateBag*)&ctx2->stateBag)->vtbl->GetStateBagImpl((GFxStateBag*)&ctx2->stateBag);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    Opaque_140d90620_node1* node1 = (Opaque_140d90620_node1*)((void* (*)(void*, unsigned int))ctx2Sub->vtbl->GetStateAddRef)(ctx2Sub, 0x19);  // src: GUESS (low)
    Opaque_140d90620_node1* node1Ref = node1;  // src: GUESS (low)
    if (node1Ref)
        RefCountImpl_AddRef(node1Ref);
    RefObj* old1 = (RefObj*)obj->secondState;  // src: GUESS (low)
    if (old1)
        RefCountImpl_Release(old1);
    obj->secondState = node1Ref;
    unsigned short flags = obj->flags;  // src: GUESS (medium)
    unsigned short flagsCleared = flags & 0xFFFB;  // src: GUESS (low)
    unsigned short flagsSet = flags | 4;  // src: GUESS (low)
    if ((((char*)&self->textFieldFlags)[1] & 1) == 0)
        flagsSet = flagsCleared;
    obj->flags = flagsSet;
    if (node1Ref)
        RefCountImpl_Release(node1Ref);
    if (node0Ref)
        RefCountImpl_Release(node0Ref);
    return obj;  // src: GUESS (low)
}
