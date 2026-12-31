// name: GFxEditTextCharacter::CreateCompositionString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.836, 2 matched callees agree; declared void GFxEditTextCharacter::CreateCompositionString(void))
// sub_140d90520: refcount/flag update on a1->+0x118 object, returns result (vtable +0xa8) or sub_140cf3270(v4).
#include "types/GASTextFieldObject.h"
#include "types/GFxValueStorage.h"
#include "types/GFxEditTextCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d90520_objectPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90520_objectPtr {
    unsigned char _pad_0[0x10];
    unsigned char getObjectType[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d90520_objectPtr) == 0x18, "Struct_140d90520_objectPtr layout");
}

namespace {
// Struct_140d90520_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90520_unk118 {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90520_unk118) == 0x188, "Struct_140d90520_unk118 layout");
}

// Opaque_140d90520_id: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d90520_id;

namespace {
// Struct_140d90520_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d90520_handle {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d90520_handle) == 0x10, "Struct_140d90520_handle layout");
}

namespace {
// Struct_140d90520_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d90520_owner {
    unsigned char _pad_0[0x180];
    void* editorKit;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x2458];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d90520_owner) == 0x25E8, "Struct_140d90520_owner layout");
}

extern "C" char* GRefCountNTSImpl_Release(char* a);  // 140cf3270
extern "C" char* GASTextFieldObject_GetIMECompositionStringStyles(char* a);  // 140d922c0
extern "C" char* GFxTextEditorKit_CreateCompositionString(char* a);  // 140e51500
extern "C" void CopyMaskedEntries(char* a, char* b);  // 140e53ae0
extern "C" void GFxTextCompositionString_SetText(char* a, char* b, unsigned long long c);  // 140e53920
extern "C" unsigned long long GFxTextEditorKit_GetCursorPos(char* a);  // 140e51d30
extern "C" void sub_140e538a0(char* a, char* b);
extern "C" char DAT_141a273a8[];

extern "C" char* sub_140d90520(GFxEditTextCharacter* self /* src: GUESS (medium) */) {
    Struct_140d90520_owner* owner = (Struct_140d90520_owner*)self->textDocView;  // src: GUESS (low) (object at +0x118 of self)
    if (owner->editorKit) {
        Struct_140d90520_handle* handle = (Struct_140d90520_handle*)GFxTextEditorKit_CreateCompositionString((char*)owner->editorKit);  // src: GUESS (medium) (refcounted handle built from owner+0x180)
        if (handle)
            ++handle->refCount;
        GASTextFieldObject* linked = self->textFieldObject;  // src: GUESS (low) (optional linked object at +0x1a8)
        if (linked) {
            char* name = (char*)linked->pIMECompositionStringStyles;  // src: GUESS (low) (cached name at +0x70)
            if (!name) {
                GFxValueStorage* parent = (GFxValueStorage*)linked->pProto;  // src: GUESS (low) (parent at +0x30)
                if (parent && (*(unsigned int (**)(char*))((Struct_140d90520_objectPtr*)parent->objectPtr)->getObjectType)((char*)&parent->objectPtr) == 0xd)
                    name = GASTextFieldObject_GetIMECompositionStringStyles((char*)parent);
            }
            if (name)
                CopyMaskedEntries((char*)handle, name);
        }
        GFxTextCompositionString_SetText((char*)handle, str_Empty_15, 0xFFFFFFFFFFFFFFFFull);
        Opaque_140d90520_id* id = (Opaque_140d90520_id*)GFxTextEditorKit_GetCursorPos(((Struct_140d90520_unk118*)self->textDocView)->editorKit);  // src: GUESS (low) (key derived from owner+0x180)
        sub_140e538a0((char*)handle, (char*)id);
        owner = (Struct_140d90520_owner*)((char* (*)(char*))(*(const GFxEditTextCharacter_vtbl**)((char*)self))->GetMovieRoot)((char*)self);  // vtable slot +0xa8 on self; class: GUESS (confidence: medium) (read, not recorded)
        if (owner)
            owner->flags |= 0x400u;
        if (handle)
            return GRefCountNTSImpl_Release((char*)handle);
    }
    return (char*)owner;  // src: GUESS (low) (result of the vtable call, or the original owner)
}
