// name: GASTextFormatObject::GASTextFormatObject  // src: SCALEFORM_SDK (same string literals 0.665, 2 matched callees agree; declared GASTextFormatObject::GASTextFormatObject(GASEnvironment *))
// sub_140dc7db0 -- constructs the Scaleform AS2 TextFormat object (0xd0 bytes; vtbls 0x141a37198 / +0x20 0x141a371e0)
// on top of the base object ctor sub_140d10f50, initialises its fields and registers every TextFormat property name
// (align, blockIndent, bold, ... url, [kerning, letterSpacing for version >= 8], [alpha for caps flag]) as `null`
// through the object's SetMember vfunc (+0x50).  Returns a1.
#include "types/GASEnvironment.h"
#include "types/GASTextFormatObject.h"

namespace {
// Struct_regProp_ctx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_regProp_ctx {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_regProp_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_regProp_node {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140dc7db0_stringContext_pContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc7db0_stringContext_pContext {
    unsigned char _pad_0[0x558];
    unsigned char gfxExtensions;  // 558  src: GUESS (medium)
};
}

namespace {
// Struct_140dc7db0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7db0_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7db0_unkF0) == 0x528, "Struct_140dc7db0_unkF0 layout");
}

namespace {
// Struct_140dc7db0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7db0_a1 {
    unsigned char _pad_0[0x70];
    unsigned char fontName[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc7db0_a1) == 0x88, "Struct_140dc7db0_a1 layout");
}
extern "C" void** GASObject_ctor_10f50(char* self, GASEnvironment* ctx);  // 140d10f50
extern "C" void* GFxValue_ctor_fcc30(void* out, void* heap);  // 140cfcc30
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASObject_Set_proto(char* self, char* ctx, char* ref);  // 140cf8630
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(void* a);  // 140d0be30

extern "C" char vtbl_141a37198[];
extern "C" char vtbl_141a371e0[];

namespace {
__forceinline void regProp(char* a1, char* ctx, const char* name, unsigned long long len) {
    unsigned char flags = 2;
    alignas(8) unsigned char val[32];
    val[0] = 1;
    char* node = (char*)GASStringManager_CreateConstStringNode(((Struct_regProp_ctx*)(*(char**)ctx))->unk4F8, name, len, 0);
    ++((Struct_regProp_node*)node)->unk10;
    ((void (*)(char*, char*, void*, void*, void*))(*(void***)&((GASTextFormatObject*)a1)->unk20)[0xa])((char*)&((GASTextFormatObject*)a1)->unk20, ctx, &node, val, &flags);
    if (--((Struct_regProp_node*)node)->unk10 == 0)
        GASStringNode_ReleaseNode(node);
    GASValue_dtor(val);
}
}

extern "C" GASTextFormatObject* sub_140dc7db0(GASTextFormatObject* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((char*)self, environment);
    *(char**)self = vtbl_141a37198;
    char* stringContext_pContext = (char*)&environment->StringContext_pContext;
    self->unk20 = vtbl_141a371e0;
    char* unk520 = ((Struct_140dc7db0_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->heap;
    self->TextFormat_RefCount = 1;
    GFxValue_ctor_fcc30(((Struct_140dc7db0_a1*)self)->fontName, unk520);
    GFxValue_ctor_fcc30(&self->TextFormat_Url_pData, unk520);
    self->TextFormat_pImageDesc = 0;
    self->TextFormat_pFontHandle = 0;
    self->TextFormat_Color = 0xff000000;
    self->TextFormat_LetterSpacing = 0;
    self->TextFormat_FormatFlags = 0;
    self->TextFormat_PresentMask = 0;
    self->ParagraphFormat_RefCount = 1;
    self->ParagraphFormat_pTabStops = 0;
    self->ParagraphFormat_BlockIndent = 0;
    self->ParagraphFormat_RightMargin = 0;
    unsigned long long protoObj = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x20);
    GASObject_Set_proto((char*)&self->unk20, (char*)&environment->StringContext_pContext, (char*)protoObj);
    regProp((char*)self, stringContext_pContext, "align", 5);
    regProp((char*)self, stringContext_pContext, "blockIndent", 0xb);
    regProp((char*)self, stringContext_pContext, "bold", 4);
    regProp((char*)self, stringContext_pContext, "bullet", 6);
    regProp((char*)self, stringContext_pContext, "color", 5);
    regProp((char*)self, stringContext_pContext, "font", 4);
    regProp((char*)self, stringContext_pContext, "indent", 6);
    regProp((char*)self, stringContext_pContext, "italic", 6);
    regProp((char*)self, stringContext_pContext, "leading", 7);
    regProp((char*)self, stringContext_pContext, "leftMargin", 0xa);
    regProp((char*)self, stringContext_pContext, "rightMargin", 0xb);
    regProp((char*)self, stringContext_pContext, "size", 4);
    regProp((char*)self, stringContext_pContext, "tabStops", 8);
    regProp((char*)self, stringContext_pContext, "target", 6);
    regProp((char*)self, stringContext_pContext, "underline", 9);
    regProp((char*)self, stringContext_pContext, "url", 3);
    if (environment->StringContext_SWFVersion >= 8) {
        regProp((char*)self, stringContext_pContext, "kerning", 7);
        regProp((char*)self, stringContext_pContext, "letterSpacing", 0xd);
    }
    if (((Struct_140dc7db0_stringContext_pContext*)(*(char**)stringContext_pContext))->gfxExtensions == 1)
        regProp((char*)self, stringContext_pContext, "alpha", 5);
    return self;
}
