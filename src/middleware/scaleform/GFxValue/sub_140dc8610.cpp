// name: GASTextFormatProto::GASTextFormatProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASTextFormatProto)
// sub_140dc8610: constructs a1 object (vtables, sub-objects at +0x70/+0x80/+0x20/+0xd0), then runs sub_140d13360 on the +0xd0 sub-object.
#include "global_names.h"  // global names

namespace {
// Struct_140dc8610_stringContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc8610_stringContext {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140dc8610_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc8610_a1 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x40];
    unsigned int TextFormat_RefCount;  // 68  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_6C[0x4];
    unsigned char fontList[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char TextFormat_Url_pData[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASTextFormatObject)
    void* TextFormat_pImageDesc;                        // 90  src: GUESS (low) (field of GASTextFormatObject)
    void* TextFormat_pFontHandle;                        // 98  src: GUESS (low) (field of GASTextFormatObject)
    unsigned int TextFormat_Color;                 // A0  src: GUESS (low) (field of GASTextFormatObject)
    unsigned int TextFormat_LetterSpacing;                 // A4  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char TextFormat_FormatFlags;                // A8  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_A9[0x1];
    unsigned short TextFormat_PresentMask;  // AA  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_AC[0x4];
    unsigned int ParagraphFormat_RefCount;  // B0  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_B4[0x4];
    void* ParagraphFormat_pTabStops;                        // B8  src: GUESS (low) (field of GASTextFormatObject)
    void* ParagraphFormat_BlockIndent;                        // C0  src: GUESS (low) (field of GASTextFormatObject)
    unsigned int ParagraphFormat_RightMargin;                 // C8  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_CC[0x4];
    unsigned char prototypeBase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc8610_a1) == 0xD8, "Struct_140dc8610_a1 layout");
}

namespace {
// Struct_140dc8610_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc8610_rbx {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140dc8610_rbx) == 0x40, "Struct_140dc8610_rbx layout");
}
struct Obj;
extern "C" char DAT_141a37198[];
extern "C" char DAT_141a371e0[];
extern "C" char DAT_141a37288[];
extern "C" char DAT_141a372d0[];
extern "C" char DAT_141a37378[];
extern "C" char DAT_141a37380[];
extern "C" char DAT_141a373c8[];
extern "C" char DAT_141a37470[];
extern "C" char DAT_141a37168[];
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GFxValue_ctor_fcc30(void* p, void* v);  // 140cfcc30
extern "C" void GASObject_Set_proto(void** self, long long* ctx, char* ref);  // 140cf8630
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140dc8610(Struct_140dc8610_a1* self, void** stringContext /* src: GUESS (medium) */, char* pprototype /* src: GUESS (medium) */, void* constructor /* src: GUESS (medium) */) {
    char flags;
    Struct_140dc8610_rbx* rbx;
    void* heapOwner;
    GASObject_ctor_10ff0((Obj*)self, stringContext);
    self->__vftable = DAT_141a37198;
    self->objectInterfaceVtable = DAT_141a371e0;
    heapOwner = ((Struct_140dc8610_stringContext*)(*stringContext))->heap;
    self->TextFormat_RefCount = 1;
    GFxValue_ctor_fcc30(&self->fontList, heapOwner);
    GFxValue_ctor_fcc30(&self->TextFormat_Url_pData, heapOwner);
    self->TextFormat_pImageDesc = 0;
    self->TextFormat_pFontHandle = 0;
    self->TextFormat_Color = 0xff000000u;
    self->TextFormat_LetterSpacing = 0;
    self->TextFormat_FormatFlags = 0;
    self->TextFormat_PresentMask = 0;
    self->ParagraphFormat_RefCount = 1;
    self->ParagraphFormat_pTabStops = 0;
    self->ParagraphFormat_BlockIndent = 0;
    self->ParagraphFormat_RightMargin = 0;
    GASObject_Set_proto(&self->objectInterfaceVtable, (long long*)stringContext, pprototype);
    rbx = (Struct_140dc8610_rbx*)&self->prototypeBase;
    rbx->unk18 = 0;
    rbx->unk08 = 0;
    rbx->unk10 = 0;
    rbx->unk30 = 0;
    rbx->unk20 = 0;
    rbx->unk28 = 0;
    rbx->unk38 = 0;
    self->__vftable = GASPrototype_GASTextFormatObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = Scaleform_vftable_with_thunk_GASPrototype_GASTextFormatObject_GASEnvironment_scalar_deleting_destruct;
    rbx->unk00 = FunctionTable_BSScaleformMovieLoadTask_DestructFromSecondaryBase;
    GASObject_SetConstMemberRaw((char*)rbx, (char*)self, (long long**)stringContext, constructor);
    flags = 1;
    self->__vftable = DAT_141a37380;
    self->objectInterfaceVtable = DAT_141a373c8;
    rbx->unk00 = DAT_141a37470;
    GASPrototypeBase_InitFunctionMembers((unsigned long long)rbx, (long long)self, (long long*)stringContext,
                                         (long long*)DAT_141a37168, (unsigned long long)&flags);
    return self;
}
