// name: GFxEditTextCharacter::OnEventLoad  // src: SCALEFORM_SDK (slot of a matched vtable 0.573, 3 matched callees agree; declared void GFxEditTextCharacter::OnEventLoad(void))
// sub_140d95b70: per-frame state update on the owner object; dispatches virtual 0x3a8/0x100 and calls helpers.
#include "types/GFxEditTextCharacter.h"
#include "global_names.h"  // global names
#include "types/GString__DataDesc.h"

namespace {
// Struct_140d95b70_unk110: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95b70_unk110 {
    unsigned char _pad_0[0x60];
    unsigned long long initialText;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95b70_unk110) == 0x68, "Struct_140d95b70_unk110 layout");
}

namespace {
// Struct_140d95b70_unk138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95b70_unk138 {
    unsigned char _pad_0[0x18];
    int nameLength;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95b70_unk138) == 0x1C, "Struct_140d95b70_unk138 layout");
}

namespace {
// Struct_140d95b70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95b70_self {
    char* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95b70_self) == 0x8, "Struct_140d95b70_self layout");
}

namespace {
// Struct_140d95b70_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95b70_state {
    unsigned char _pad_0[0x8];
    unsigned int color;                 // 08  src: GUESS (medium)
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140d95b70_state) == 0x10, "Struct_140d95b70_state layout");
}

namespace {
// Struct_140d95b70_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95b70_v14 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned long long alphaPercent;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d95b70_v14) == 0x28, "Struct_140d95b70_v14 layout");
}

namespace {
// Struct_140d95b70_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95b70_v12 {
    unsigned long long xScalePercent;           // 00  src: GUESS (medium)
    unsigned long long yScalePercent;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95b70_v12) == 0x10, "Struct_140d95b70_v12 layout");
}

namespace {
// Struct_140d95b70_DAT_14183f3d0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d95b70_DAT_14183f3d0 {
    unsigned char _pad_0[0x8];
    unsigned long long yScalePercent;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d95b70_DAT_14183f3d0) == 0x10, "Struct_140d95b70_DAT_14183f3d0 layout");
}
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void Scaleform_Render_Text_DocView_Format(long long self);  // 140e4b740
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxEditTextCharacter_UpdateVariable(GFxEditTextCharacter* p);  // 140d9e690
extern "C" void GFxEditTextCharacter_UpdateTextFromVariable(GFxEditTextCharacter* p);  // 140d9e210
extern "C" char GASEnvironment_GetVariable(void*, void*, void*, void*, void*, void*, int);  // 140d27e80
extern "C" long long Scaleform_GFx_TextField_UpdateAndGetGeomData(GFxEditTextCharacter* a, void* b, bool c);  // 140d9e080
extern "C" char DAT_141b58020[];
extern "C" char DAT_14183f3d0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d95b70(GFxEditTextCharacter* self) {
    alignas(8) unsigned char v8_ff[0x20];  // frame_fix: retail frame object v8 (v8), class 20
    typedef char v8_ff_t[16];
    v8_ff_t& state = *reinterpret_cast<v8_ff_t*>(v8_ff + 0x0);  // src: GUESS (medium) (render state buffer passed to vfunc 0x100)
    alignas(8) unsigned char v11_ff[0x58];  // frame_fix: retail frame object geometry (geometry,scalePercent,v13,matrix,v15), class 14
    typedef unsigned long long v11_ff_t;
    v11_ff_t& geometry = *reinterpret_cast<v11_ff_t*>(v11_ff + 0x0);
    typedef char v12_ff_t[16];
    v12_ff_t& scalePercent = *reinterpret_cast<v12_ff_t*>(v11_ff + 0x8);
    typedef unsigned long long v13_ff_t;
    v13_ff_t& v13 = *reinterpret_cast<v13_ff_t*>(v11_ff + 0x18);
    typedef char v14_ff_t[0x28];
    v14_ff_t& matrix = *reinterpret_cast<v14_ff_t*>(v11_ff + 0x20);
    typedef char v15_ff_t[16];
    v15_ff_t& v15 = *reinterpret_cast<v15_ff_t*>(v11_ff + 0x48);
    char textSet;  // src: GUESS (medium) (set when the initial definition text was applied)
    void* textOwner;  // src: GUESS (medium) (object returned by vfunc 0xe0, passed to sub_140d27e80)

    // retail +0x35 .. +0xf8: the definition's initial text is set when it is not empty AND the field has no variable
    // name (+0x138 -> +0x18 == 0), or no environment, or the variable is not found (sub_140d27e80 == 0). Only an
    // empty definition text takes the "" path. (Was: a field WITHOUT a variable name fell through to the "" path, so
    // every text field lost the initial HTML text / format of its definition.)
    if (GString_GetLength(&((Struct_140d95b70_unk110*)self->textDefinition)->initialText)) {
        textSet = 0;
        if (((Struct_140d95b70_unk138*)self->variableName)->nameLength != 0 && (textOwner = (*(void* (**)(void*))((((Struct_140d95b70_self*)self)->vtbl) + 0xe0))(self)) != 0) {
            state[0] = 0;
            textSet = GASEnvironment_GetVariable(textOwner, &self->variableName, state, 0, 0, 0, 0);
            GASValue_dtor(state);
        }
        if (!textSet) {
            (*(void (**)(void*, void*, bool, bool))((((Struct_140d95b70_self*)self)->vtbl) + 0x3a8))(
                self,
                (void*)&((GString__DataDesc*)(((Struct_140d95b70_unk110*)self->textDefinition)->initialText & ~3ULL))->Data[0],
                ((*(unsigned char*)&self->textFieldFlags) >> 1) & 1,
                true);
            GFxEditTextCharacter_UpdateVariable(self);
        }
    } else {
        (*(void (**)(void*, void*, bool, bool))((((Struct_140d95b70_self*)self)->vtbl) + 0x3a8))(
            self,
            str_Empty_19,
            ((*(unsigned char*)&self->textFieldFlags) >> 1) & 1,
            false);
    }
    GFxEditTextCharacter_UpdateTextFromVariable(self);
    Scaleform_Render_Text_DocView_Format((long long)self->textDocView);
    // vfunc 0x100 draws with the render state filled into the 16-byte buffer below
    *(unsigned long long*)state = 1;
    ((Struct_140d95b70_state*)state)->color = 0xFF000000u;
    ((Struct_140d95b70_state*)state)->unk0C = 0;
    long long result = (*(long long (**)(void*, void*))((((Struct_140d95b70_self*)self)->vtbl) + 0x100))(self, state);
    if (self->geometryData == nullptr) {
        GFxMatrix2D_SetIdentity(matrix);
        ((Struct_140d95b70_v14*)matrix)->alphaPercent = 0x4059000000000000ULL;
        ((Struct_140d95b70_v14*)matrix)->unk18 = 0;
        v13 = 0;
        ((Struct_140d95b70_v12*)scalePercent)->xScalePercent = *(unsigned long long*)kDefaultScalePercentXY;
        ((Struct_140d95b70_v12*)scalePercent)->yScalePercent = ((Struct_140d95b70_DAT_14183f3d0*)kDefaultScalePercentXY)->yScalePercent;
        geometry = 0;
        *(unsigned long long*)v15 = 0;
        ((Struct_140d95b70_DAT_14183f3d0*)v15)->yScalePercent = 0;
        return Scaleform_GFx_TextField_UpdateAndGetGeomData(self, &geometry, true);
    }
    return result;
}
