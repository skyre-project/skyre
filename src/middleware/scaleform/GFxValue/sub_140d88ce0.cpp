// name: GASTextFieldProto::GetIMECompositionStringStyle  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 6 matched callees agree; declared static void GASTextFieldProto::GetIMECompositionStringStyle(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d88ce0: releases/refreshes a held object reference in a2-style context (decompiled from SkyrimSE 1.7.104.0)
#include "types/GASFnCall.h"
#include "types/GFxTextHighlightInfo.h"
#include <windows.h>

namespace {
// Struct_140d88ce0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88ce0_v6 {
    unsigned char _pad_0[0x110];
    unsigned char asTextField[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88ce0_v6) == 0x118, "Struct_140d88ce0_v6 layout");
}

namespace {
// Struct_140d88ce0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88ce0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88ce0_v8) == 0x14, "Struct_140d88ce0_v8 layout");
}

namespace {
// Struct_140d88ce0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88ce0_v11 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88ce0_v11) == 0x28, "Struct_140d88ce0_v11 layout");
}

namespace {
// Struct_140d88ce0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d88ce0_v15 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d88ce0_v15) == 0x14, "Struct_140d88ce0_v15 layout");
}

namespace {
// Struct_140d88ce0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d88ce0_v9 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x1C];
    void* prototype;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x38];
    void* imeCompositionStringStyles;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140d88ce0_v9) == 0x78, "Struct_140d88ce0_v9 layout");
}

struct Obj;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASTextFieldObject_GetIMECompositionStringStyles(char* self);  // 140d922c0
extern "C" int GFx_StringToIMEStyleCategory(long long* self);  // 140d91c20
extern "C" long long GASFnCall_Arg(long long* self, int idx);  // 140d0c7f0
extern "C" void GASTextFieldProto_MakeStyle(GASFnCall* self, long long slot);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d88ce0(GASFnCall* object /* src: GUESS (low) */) {
    unsigned char* unk08 = (unsigned char*)(void*)object->Result;
    char r = 0;
    GASValue_DropRefs(unk08);
    *unk08 = 0;
    char* unk10 = (char*)(int64_t)object->ThisPtr;
    if (!unk10)
        return r;
    int objectType = (*(int (**)(char*))(*(char**)unk10 + 0x10))(unk10);
    Struct_140d88ce0_v6* thisObject = (Struct_140d88ce0_v6*)(int64_t)object->ThisPtr;
    Struct_140d88ce0_v9* textFieldObject = 0;
    if (objectType == 4) {
        char* unk110 = (char*)&thisObject->asTextField;
        Struct_140d88ce0_v8* prototypeOwner = (Struct_140d88ce0_v8*)*(char**)unk110;
        if (prototypeOwner) {
            unsigned int* rc = &prototypeOwner->refCount;
            *rc = (*rc + 1) & 0x8FFFFFFFu;
            textFieldObject = (Struct_140d88ce0_v9*)*(char**)unk110;
            goto L12;
        }
    } else {
        int e = (*(int (**)(char*))(*(char**)thisObject + 0x10))((char*)thisObject);
        if (e == 0xD) {
            textFieldObject = (Struct_140d88ce0_v9*)((char*)(int64_t)object->ThisPtr - 0x20);
            if (!(int64_t)object->ThisPtr)
                textFieldObject = 0;
            if (textFieldObject) {
                unsigned int* rc = &textFieldObject->refCount;
                *rc = (*rc + 1) & 0x8FFFFFFFu;
            L12:
                if (textFieldObject) {
                    char* imeCompositionStringStyles = (char*)textFieldObject->imeCompositionStringStyles;
                    if (!imeCompositionStringStyles) {
                        Struct_140d88ce0_v11* unk30 = (Struct_140d88ce0_v11*)textFieldObject->prototype;
                        if (unk30 && (*(int (**)(char*))(unk30->objectInterface + 0x10))((char*)&unk30->objectInterface) == 0xD)
                            imeCompositionStringStyles = (char*)GASTextFieldObject_GetIMECompositionStringStyles((char*)unk30);
                    }
                    if (imeCompositionStringStyles) {
                        long long unk30 = (long long)(void*)object->Env;
                        long long styleArgument = GASFnCall_Arg((long long*)object, 0);
                        long long styleText = 0;
                        GASValue_ToStringImpl((char*)styleArgument, &styleText, unk30, -1, 0);
                        int styleCategory = GFx_StringToIMEStyleCategory(&styleText);
                        if (styleCategory < 5)
                            GASTextFieldProto_MakeStyle(object, (long long)((char*)&((GFxTextHighlightInfo*)imeCompositionStringStyles)[(long long)styleCategory]));
                        Struct_140d88ce0_v15* styleNode = (Struct_140d88ce0_v15*)styleText;
                        if ((styleNode->refCount)-- == 1)
                            GASStringNode_ReleaseNode((Obj*)styleNode);
                    }
                    unsigned int refCount = textFieldObject->refCount;
                    if (refCount & 0x3FFFFFF) {
                        textFieldObject->refCount = refCount - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)textFieldObject);
                    }
                }
            }
        }
    }
    return r;
}
