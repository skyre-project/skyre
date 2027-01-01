// name: GFxEditTextCharacter::GetInitialFormats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.704, 3 matched callees agree; declared void GFxEditTextCharacter::GetInitialFormats(GFxTextFormat *,GFxTextParagraphFormat *))
// sub_140d92310: Scaleform GFx text-field style setup. Resets the two output records (a2: effect record,
// a3: parameter record), resolves the text field's font resource (reporting missing / non-font resources
// through the movie log), and copies font size, colour, alignment and the optional rect from the definition
// at a1+0x110 into them.
#include "types/GFxTextFormat.h"
#include "types/Struct_140d8d660.h"
#include "types/GFxFontHandle.h"
#include "types/GFxEditTextCharacter.h"
#include "global_names.h"  // global names
#include "types/GFxResourceBinding.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_GFxEditTextCharacter_unk110: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_GFxEditTextCharacter_unk110 {
    unsigned char _pad_0[0x30];
    unsigned short unk30;  // 30
    unsigned char _pad_32[0x12];
    float unk44;                        // 44
    int unk48;                          // 48
    unsigned char _pad_4C[0x8];
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    unsigned long long unk60;           // 60
    unsigned char _pad_68[0x8];
    signed char unk70;                  // 70
    unsigned char unk71;                // 71
};
}

namespace {
// Struct_140d4fb80_unk18: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d4fb80_unk18 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
}

namespace {
// Struct_140d92310_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d92310_record {
    unsigned char _pad_0[0x20];
    int scale;                          // 20  src: GUESS (low)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d92310_record) == 0x28, "Struct_140d92310_record layout");
}

namespace {
// Struct_140d92310_textField: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d92310_textField {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140d92310_textField) == 0x8, "Struct_140d92310_textField layout");
}

namespace {
// Struct_140d92310_fontDef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d92310_fontDef {
    unsigned char _pad_0[0x20];
    unsigned char fontBinding[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short fontId;               // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d92310_fontDef) == 0x32, "Struct_140d92310_fontDef layout");
}

namespace {
// Struct_140d92310_fontFlagsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d92310_fontFlagsObj {
    unsigned char _pad_0[0x1C];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d92310_fontFlagsObj) == 0x20, "Struct_140d92310_fontFlagsObj layout");
}

namespace {
// Struct_140d92310_fontDef2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d92310_fontDef2 {
    unsigned char _pad_0[0x30];
    unsigned short fontId;  // 30  src: GUESS (medium)
    unsigned char _pad_32[0x1E];
    float rectValA;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x1C];
    unsigned short definitionFlags;  // 70  src: GUESS (medium)
    unsigned char _pad_72[0x2];
    int alignment;  // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d92310_fontDef2) == 0x78, "Struct_140d92310_fontDef2 layout");
}
extern "C" {
void GFxTextFormat_InitByDefaultValues(void* a2);
void GFxTextParagraphFormat_InitByDefaultValues(void* a3);
void GFxResourceBinding_GetResourceData(long long owner, void* out, long long key);
void GFxTextFormat_SetFontName(void* a2, long long font, long long idx);
void GFxTextFormat_SetEnabled(void* a2, bool flag);
void GFxTextFormat_SetItalic(void* a2, unsigned char flag);
void GFxTextFormat_SetImageDesc(void* a2, long long obj);
void RefCountImpl_AddRef(long long p);
void RefCountImpl_Release(long long p);
void GFxLogBase_LogError_FromSubobject(long long dst, const char* fmt, ...);
void GFxResource_AddRef_077d0(long long p);
void GFxResource_Release_07fb0(long long p);
void GFxFontHandle_Release(long long p);
void GStringLH_ctor_fd1b0(void* p);
long long GFxTextParagraphFormat_FreeTabStops(void* p);
extern void* DAT_143275ae0;
}

namespace {
// 0x20-byte parameter record, only the constructed default is needed here.
struct U {
    int a;
    long long b;
    long long c;
    int d;
};
}

typedef long long (*VFn0)(void*);
typedef long long (*AllocFn)(void* heap, char* owner, unsigned size, int* tag);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d92310(GFxEditTextCharacter* textField /* src: GUESS (medium) */,
                                   GFxTextFormat* effectRec /* src: GUESS (medium) */,
                                   unsigned short* paramRec /* src: GUESS (medium) */) {
    alignas(8) unsigned char v30_ff[0x10];  // frame_fix: retail frame object resource (resource), class 20
    typedef void** v30_ff_t;
    v30_ff_t& resource = *reinterpret_cast<v30_ff_t*>(v30_ff + 0x0);
    GFxTextFormat_InitByDefaultValues(effectRec);
    GFxTextParagraphFormat_InitByDefaultValues(paramRec);
    Struct_140d92310_fontDef* fontDef = (Struct_140d92310_fontDef*)textField->textDefinition;  // src: GUESS (medium)
    if (fontDef->fontId) {
        GFxResourceBinding_GetResourceData((long long)textField->resourceBinding, &resource, (long long)&fontDef->fontBinding);
        if (resource) {
            if (((*(VFn0*)((char*)*resource + 0x10))(resource) & 0xFF00) == 0x200) {
                GFxFontHandle* fontRes = (GFxFontHandle*)resource;  // src: GUESS (medium)
                if (!resource)
                    goto LABEL_21;
                void* fontObj = resource[3];
                long long fontHandle = (*(VFn0*)(*(char**)fontObj + 0x78))(fontObj);  // src: GUESS (low)
                GFxTextFormat_SetFontName(effectRec, fontHandle, -1ll);
                if (*(char*)&((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk70 >= 0) {
                    Struct_140d92310_fontFlagsObj* fontFlagsObj = (Struct_140d92310_fontFlagsObj*)(*(uint64_t*)&fontRes->FontName);  // src: GUESS (low)
                    GFxTextFormat_SetEnabled(effectRec, (fontFlagsObj->fontFlags & 2) != 0);
                    GFxTextFormat_SetItalic(effectRec, *(unsigned char*)&((Struct_140d4fb80_unk18*)(*(uint64_t*)&fontRes->FontName))->unk1C & 1);
                    if ((((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk71 & 1) == 0 &&
                        (*(unsigned*)&((Struct_140d4fb80_unk18*)(*(uint64_t*)&fontRes->FontName))->unk1C & 0x40) == 0) {
                        int tag = 0x146;
                        void* heap = GMemory_pGlobalHeap;
                        GFxFontHandle* record = (GFxFontHandle*)(*(AllocFn*)(*(char**)heap + 0x70))(heap, (char*)textField, 0x40, &tag);  // src: GUESS (medium)
                        if (record) {
                            long long parentObj = *(long long*)&textField->resourceBinding->pOwnerDefRes;  // src: GUESS (low)
                            (*(uint32_t*)&record->RefCount) = 1;
                            (*(uint64_t*)&record->pFontManager) = 0;
                            record->OverridenFontFlags = 0;
                            GStringLH_ctor_fd1b0(&(*(uint64_t*)&record->FontName));
                            ((*(uint32_t*)&record->FontScaleFactor)) = 0x3F800000;
                            GFxResource_AddRef_077d0((long long)fontRes);
                            record->pFont = (GFxFontResource*)fontRes;
                            if (parentObj)
                                GFxResource_AddRef_077d0(parentObj);
                            (*(uint64_t*)&record->pSourceMovieDef) = parentObj;
                            *(long long*)((Struct_140d92310_record*)record)->unk24 = 0;
                        } else {
                            record = 0;
                        }
                        GFxTextFormat_SetImageDesc(effectRec, (long long)record);
                        if (record)
                            GFxFontHandle_Release((long long)record);
                    }
                }
            } else {
                long long logMsg = (*(VFn0*)((char*)(((Struct_140d92310_textField*)textField)->unk00) + 0x150))(textField);  // src: GUESS (low)
                if (logMsg) {
                    RefCountImpl_AddRef(logMsg);
                    GFxLogBase_LogError_FromSubobject(logMsg + 0x18,
                                                      "Error: Font id = %d is referring to non-font resource in text field id = %d, def text = '%s'\n",
                                                      (int)((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk30,
                                                      (int)(*(uint16_t*)textField->Id),
                                                      (const char*)((((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk60 & 0xFFFFFFFFFFFFFFFCull) + 0xC));
                    RefCountImpl_Release(logMsg);
                }
            }
        } else {
            long long logMsgMissing = (*(VFn0*)((char*)(((Struct_140d92310_textField*)textField)->unk00) + 0x150))(textField);  // src: GUESS (low)
            if (logMsgMissing) {
                RefCountImpl_AddRef(logMsgMissing);
                GFxLogBase_LogError_FromSubobject(logMsgMissing + 0x18,
                                                  "Error: Resource for font id = %d is not found in text field id = %d, def text = '%s'\n",
                                                  (int)((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk30,
                                                  (int)(*(uint16_t*)textField->Id),
                                                  (const char*)((((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk60 & 0xFFFFFFFFFFFFFFFCull) + 0xC));
                RefCountImpl_Release(logMsgMissing);
            }
        }
        if (resource)
            GFxResource_Release_07fb0((long long)resource);
    }
LABEL_21:
    unsigned short fontSize = 0xFFFF;  // src: GUESS (medium)
    {
        unsigned fontSizeRaw = (unsigned)(long long)((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk44;  // src: GUESS (medium)
        if (fontSizeRaw <= 0x10000)
            fontSize = fontSizeRaw;
    }
    effectRec->PresentMask |= 8;
    effectRec->FontSize = fontSize;
    int fontColor = ((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk48;  // src: GUESS (medium)
    effectRec->PresentMask |= 1;
    effectRec->Color = fontColor;
    Struct_140d8d660* fontDefAgain = (Struct_140d8d660*)textField->textDefinition;  // src: GUESS (medium)
    U defaultParams;  // src: GUESS (medium)
    defaultParams.b = 0;
    defaultParams.c = 0;
    defaultParams.d = 0;
    defaultParams.a = 1;
    int alignment = fontDefAgain->unk74;  // src: GUESS (medium)
    if (alignment) {
        int alignMinus1 = alignment - 1;  // src: GUESS (low)
        if (alignMinus1) {
            int alignMinus2 = alignMinus1 - 1;  // src: GUESS (low)
            if (alignMinus2) {
                if (alignMinus2 == 1) {
                    paramRec[0xD] &= (unsigned short)~0x200u;
                    paramRec[0xD] |= 0x401;
                }
            } else {
                paramRec[0xD] |= 0x601;
            }
        } else {
            paramRec[0xD] &= (unsigned short)~0x400u;
            paramRec[0xD] |= 0x201;
        }
    } else {
        paramRec[0xD] &= 0xF9FF;
        paramRec[0xD] |= 1;
    }
    Struct_140d92310_fontDef2* fontDef2 = (Struct_140d92310_fontDef2*)textField->textDefinition;  // src: GUESS (medium)
    if ((fontDef2->definitionFlags & 0x200) != 0) {
        float rectValA = fontDef2->rectValA;  // src: GUESS (low)
        paramRec[0xD] |= 0x10;
        unsigned short flagsWord = paramRec[0xD] | 0x20;  // src: GUESS (low)
        paramRec[0xB] = (unsigned short)(long long)(rectValA / 20.0f);
        float rectValB = ((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk54;  // src: GUESS (low)
        paramRec[0xD] = flagsWord;
        flagsWord |= 4;
        paramRec[0xC] = (unsigned short)(long long)(rectValB / 20.0f);
        float rectValC = ((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk58 / 20.0f;  // src: GUESS (low)
        paramRec[0xD] = flagsWord;
        paramRec[9] = (unsigned short)(int)rectValC;
        float rectValD = ((Struct_GFxEditTextCharacter_unk110*)textField->textDefinition)->unk5C / 20.0f;  // src: GUESS (low)
        paramRec[0xD] = flagsWord | 8;
        paramRec[0xA] = (unsigned short)(int)rectValD;
    }
    return GFxTextParagraphFormat_FreeTabStops(&defaultParams);
}
