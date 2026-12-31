// name: GFxEditTextCharacter::AppendText  // src: GUESS (confidence: medium) (ActionScript appendText: adds the first argument's text at the end and marks the field as changed)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8b350: guarded lookup via sub_140d0c7f0/sub_140d0ead0, then flag update and refcount release.
#include "types/GASFnCall.h"
#include "types/GASEnvironment.h"
#include "types/Struct_140d0c7f0.h"

namespace {
// Struct_140d8b350_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8b350_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d8b350_unk00) == 0xB0, "Struct_140d8b350_unk00 layout");
}

namespace {
// Struct_140d8b350_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b350_v8 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d8b350_v8) == 0x25E8, "Struct_140d8b350_v8 layout");
}

namespace {
// Struct_140d8b350_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8b350_v11 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d8b350_v11) == 0x18, "Struct_140d8b350_v11 layout");
}

namespace {
// Struct_140d8b350_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8b350_v4 {
    Struct_140d8b350_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    void* docView;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x50];
    void* cssHolder;  // 170  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8b350_v4) == 0x178, "Struct_140d8b350_v4 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char* GASFnCall_Arg(GASFnCall* a, int b);
extern "C" void Scaleform_Render_Text_DocView_AppendText_48710(void* a, void* b, long long c);  // 140e48710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d8b350(GASFnCall* self /* src: GUESS (medium) */) {
    char* unk10 = (char*)(void*)self->ThisPtr;
    if (unk10 && (*(unsigned (**)(char*))(*(char**)unk10 + 0x10))(unk10) == 4) {
        char* thisObject = (char*)(void*)self->ThisPtr;
        Struct_140d8b350_v4* textCharacter = (Struct_140d8b350_v4*)(thisObject - 0x98);
        if (!thisObject) textCharacter = 0;
        char* unk170 = (char*)textCharacter->cssHolder;
        if ((!unk170 || !*(long long*)unk170) && (*(int*)&self->NArgs) >= 1) {
            long long ctx = (long long)self->Env;
            char* argValue = GASFnCall_Arg(self, 0);
            Struct_140d8b350_v11* object;
            GASValue_ToStringImpl(argValue, (long long*)&object, ctx, -1, 0);
            Scaleform_Render_Text_DocView_AppendText_48710(textCharacter->docView, object->chars, -1);
            Struct_140d8b350_v8* movieRoot = (Struct_140d8b350_v8*)(*(void* (**)(void*))(textCharacter->vtbl)->unkA8)(textCharacter);
            if (movieRoot)
                movieRoot->flags |= 0x400u;
            if (--object->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)object);
        }
    }
}
