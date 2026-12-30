// name: GFxEditTextCharacter::SetTextValue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648, 19 matched callees agree; declared void GFxEditTextCharacter::SetTextValue(char const *,bool,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d9d6c0 -- GFx text field SetText(text, flag, flag2): store the text at +0x168, convert/parse it (plain
// or HTML) through the text parser, apply it to the field's text-document at +0x118, and refresh the field.
#include "types/GString__DataDesc.h"
#include "types/GFxCharacterHandle.h"
#include "types/Struct_140d93fc0.h"
#include "types/Struct_140d8f7e0.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"
#include "types/Struct_140d9d6c0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d9d6c0_x118_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d9d6c0_x118_b {
    unsigned char _pad_0[0x10];
    char* styledText;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d9d6c0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d9d6c0_self {
    unsigned char _pad_0[0xF0];
    char* characterHandle;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d9d6c0_x118: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140d9d6c0_x118 {
    unsigned char _pad_0[0x10];
    char* styledText;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x168];
    char* editorKit;  // 180  src: GUESS (medium)
};
}

namespace {
// Struct_140d9d6c0_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d9d6c0_x10 {
    unsigned char _pad_0[0x40];
    unsigned char textFlags;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140d9d6c0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9d6c0_v14 {
    unsigned char _pad_0[0x10];
    void* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9d6c0_v14) == 0x18, "Struct_140d9d6c0_v14 layout");
}

namespace {
// Struct_140d9d6c0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9d6c0_v16 {
    unsigned char _pad_0[0x10];
    void* namePath;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9d6c0_v16) == 0x18, "Struct_140d9d6c0_v16 layout");
}

extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(char* p);  // 140d31c90
extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" char GFxWStringBuffer_Resize(void* self, unsigned long long size);  // 140e2e6d0
extern "C" long long GUTF8Util_DecodeString(unsigned short* buffer, const char* text, long long numCharacters);  // 140d04c20
extern "C" long long GFxEditTextCharacter_GetInitialFormats(GFxEditTextCharacter* textField, char* effectRec, void* paramRec);  // 140d92310
extern "C" long long GFxTextDocView_ParseHtml_4f680(char* self, char* str, long long length, unsigned char a4, void* a5, void* a6, void* a7, void* a8);  // 140e4f680
extern "C" long long GFxStyledText_GetText_41460(char* self, void* outBuffer);  // 140e41460
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long GFxTextDocView_ParseHtml_4f730(char* self, void* name, long long nameLength, unsigned char a4, void* a5, void* a6, void* a7, void* a8);  // 140e4f730
extern "C" long long GArray_GFxStyledText_HTMLImageTagInfo_dtor(void* recordArray);  // 140d8de50
extern "C" bool GFxStyledText_GetTextAndParagraphFormat(unsigned long long* table, unsigned long long* outValue, unsigned long long* outPtr, unsigned long long key);  // 140e41ca0
extern "C" long long GFxStyledText_SetDefaultTextFormat_45370(char* self, long long newObj);  // 140e45370
extern "C" long long GFxStyledText_SetDefaultParagraphFormat_45110(char* self, long long newRef);  // 140e45110
extern "C" long long GFxTextDocView_SetText_50000(void* self, void* a2, long long a3);  // 140e50000
extern "C" void GWStringBuffer_dtor(void* a);  // 140e2e500
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" long long GFxTextDocView_SetText_4ffd0(char* self, void* a, long long b);  // 140e4ffd0
extern "C" unsigned long long GFxTextEditorKit_GetCursorPos(char* a);  // 140e51d30
extern "C" char GFxTextEditorKit_SetCursorPos(char* self, unsigned long long cursor, bool notify);  // 140e536d0
extern "C" void GFxEditTextCharacter_CollectUrlZones(GFxEditTextCharacter* self);  // 140d8fef0
extern "C" char GFxEditTextCharacter_UpdateVariable(GFxEditTextCharacter* self);  // 140d9e690
extern "C" char* GFxEditTextCharacter_NotifyChanged(GFxEditTextCharacter* self);  // 140d95550
extern "C" void GFxValue_ctor_fcc30(void* self, long long heap);  // 140cfcc30
extern "C" void Scaleform_WStringBuffer_StripTrailingNewLines(void* a);  // 140e2e860
extern "C" void GFxEditTextCharacter_ProcessImageTags(GFxEditTextCharacter* a, void* b);  // 140d97610
extern "C" unsigned long long StyledText_GetTextLength(char* a);  // 140e40800
extern "C" void GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" char DAT_141b58020[];
extern "C" char DAT_141a273a8[];
extern "C" void* DAT_143275ae0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

namespace {
#define PTR(p, o) (*(char**)((char*)(p) + (o)))
#define U32(p, o) (*(unsigned*)((char*)(p) + (o)))
#define U16(p, o) (*(unsigned short*)((char*)(p) + (o)))
#define U8(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define Q64(p, o) (*(unsigned long long*)((char*)(p) + (o)))

// text-request record (size 0x48)
struct Rq {
    int kind;
    unsigned long long s1;
    unsigned long long gap;
    unsigned long long s2;
    unsigned long long u1;
    unsigned long long z1;
    unsigned long long z2;
    unsigned c;
    unsigned d;
    unsigned char e;
    unsigned short f;
};
// small request record (size 0x20)
struct Rq2 {
    int kind;
    unsigned long long a;
    unsigned long long b;
    int c;
};
// array with owning heap: {data, size, cap, heap}
struct Arr4 {
    unsigned long long data;
    unsigned long long size;
    unsigned long long cap;
    unsigned long long heap;
};
// stack text buffer (inline storage 0x200 wide chars)
struct InlineBuf {
    void* ptr;
    unsigned long long n;
    unsigned char buf[1024];
};
struct StrBuf {
    unsigned short* data;
    unsigned long long size;
    void* inl;
    unsigned long long cap;
};
// parse-request header handed to the text style object's vfunc +0x10
struct TextArg {
    unsigned short* text;
    StrBuf* buf;
    const char* name;
    unsigned char flags;
};

inline void freeNode(unsigned long long node) {
    ((void (*)(void*, void*))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, (void*)node);
}
inline void releaseStr(unsigned long long s) {
    unsigned long long node = s & ~3ULL;
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)node)->RefCount, -1) == 1) freeNode(node);
}
inline long long allocHeap(char* a1) {
    return ((long long (*)(void*, void*))VT(GMemory_pGlobalHeap, 0x78))(GMemory_pGlobalHeap, a1);
}
inline void initRq(Rq* r, long long heap) {
    r->kind = 1;
    GFxValue_ctor_fcc30(&r->s1, heap);
    GFxValue_ctor_fcc30(&r->s2, heap);
    r->z1 = 0;
    r->z2 = 0;
    r->c = 0xFF000000;
    r->d = 0;
    r->e = 0;
    r->f = 0;
}
inline void initRq2(Rq2* r) {
    r->kind = 1;
    r->a = 0;
    r->b = 0;
    r->c = 0;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d9d6c0(GFxEditTextCharacter* self, char* text /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    Struct_140d93fc0* unk170 = (Struct_140d93fc0*)self->styleSheetHolder;
    bool isSet = unk170 && unk170->styleSheet;
    unsigned curFlagA = 1;
    if (!isSet) curFlagA = (unsigned char)flagA;
    unsigned isHtml = curFlagA;
    BSFixedString_Set(&self->originalText, text);
    unsigned short unk160 = self->textFieldFlags;
    unsigned long long unk168 = self->originalText;
    unsigned short clearedHtmlFlag = unk160 & 0xEFFF;
    unsigned short newFlags = unk160 | 0x1000;
    unsigned char wasParsed = 0;
    if (!(unsigned char)curFlagA) newFlags = clearedHtmlFlag;
    char* pstyleMgr = 0;
    self->textFieldFlags = newFlags;
    char* putf8str = ((GString__DataDesc*)(unk168 & ~3ULL))->Data;
    bool skipTo45 = (newFlags & 8) != 0;
    bool isHandled = false;

    if (!skipTo45) {
        Struct_140d9d6c0_v14* movieRoot = (Struct_140d9d6c0_v14*)((char* (*)(void*))VT(self, 0xA8))(self);
        void* translator = ((void* (*)(void*, int))(((void**)movieRoot->stateBag)[0x18 / 8]))(&movieRoot->stateBag, 3);
        if (!translator) {
            skipTo45 = true;
        } else {
            const char* name;
            if ((*(unsigned int*)&self->stateFlags & 0x4000) != 0) {
                name = str_Empty_19;
            } else {
                Struct_140d9d6c0_v16* characterHandle = (Struct_140d9d6c0_v16*)self->characterHandle;
                if (!characterHandle) {
                    characterHandle = (Struct_140d9d6c0_v16*)GFxASCharacter_CreateCharacterHandle((char*)self);
                    if (!characterHandle) characterHandle = (Struct_140d9d6c0_v16*)(((Struct_140d9d6c0_self*)(((char* (*)(void*))VT(self, 0xD8))(self)))->characterHandle);
                }
                name = *(const char**)characterHandle->namePath;
            }
            InlineBuf b90;
            InlineBuf b93;
            TextArg textArg;
            StrBuf strBuf, wideText;
            textArg.text = 0;
            b90.ptr = b90.buf;
            b93.ptr = b93.buf;
            strBuf.data = (unsigned short*)b90.buf;
            strBuf.inl = b90.buf;
            wideText.data = (unsigned short*)b93.buf;
            wideText.inl = b93.buf;
            textArg.buf = &strBuf;
            textArg.flags = 0;
            b90.n = 0x200;
            b93.n = 0x200;
            strBuf.size = 0;
            strBuf.cap = 0x200;
            wideText.size = 0;
            wideText.cap = 0x200;
            textArg.name = name;
            if (!(unsigned char)curFlagA || (((unsigned (*)(void*))VT(translator, 8))(translator) & 1) != 0) {
                long long textLength = Utf8Length((const unsigned char*)putf8str, -1);
                GFxWStringBuffer_Resize(&wideText, (long long)(int)(textLength + 1));
                GUTF8Util_DecodeString(wideText.data, putf8str, -1);
                textArg.text = wideText.data;
                if ((unsigned char)curFlagA) textArg.flags |= 4;
                ((void (*)(void*, void*))VT(translator, 0x10))(translator, &textArg);
            } else {
                long long v19 = allocHeap((char*)self);
                Rq defTxtFmt;
                initRq(&defTxtFmt, v19);
                Rq2 defParaFmt;
                initRq2(&defParaFmt);
                GFxEditTextCharacter_GetInitialFormats(self, (char*)&defTxtFmt, &defParaFmt);
                Struct_140d9d6c0* firstStyleSheet = (Struct_140d9d6c0*)self->styleSheetHolder;
                long long firstStyles = (firstStyleSheet && firstStyleSheet->styleSheet) ? (long long)(firstStyleSheet->styleSheet + 0x68) : 0;
                GFxTextDocView_ParseHtml_4f680((char*)self->textDocView, putf8str, -1, (*(unsigned char*)&self->textFieldFlags & 0x10) != 0, 0, (void*)firstStyles, &defTxtFmt, &defParaFmt);
                GFxStyledText_GetText_41460(((Struct_140d9d6c0_x118*)(*(char**)&self->textDocView))->styledText, &wideText);
                if (((((unsigned (*)(void*))VT(translator, 8))(translator)) >> 1) & 1) Scaleform_WStringBuffer_StripTrailingNewLines(&wideText);
                textArg.text = wideText.data;
                ((void (*)(void*, void*))VT(translator, 0x10))(translator, &textArg);
                GFxTextParagraphFormat_FreeTabStops((char*)&defParaFmt);
                GFxTextFormat_dtor((char*)&defTxtFmt);
            }
            unsigned char flags = textArg.flags;
            isHandled = (flags & 1) != 0;
            if (isHandled) {
                if ((flags & 2) != 0) {
                    long long imageHeap = allocHeap((char*)self);
                    Rq defTxtFmt;
                    initRq(&defTxtFmt, imageHeap);
                    Rq2 defParaFmt;
                    initRq2(&defParaFmt);
                    GFxEditTextCharacter_GetInitialFormats(self, (char*)&defTxtFmt, &defParaFmt);
                    Arr4 pimgInfoArr;
                    pimgInfoArr.heap = allocHeap((char*)self);
                    pimgInfoArr.data = 0;
                    pimgInfoArr.size = 0;
                    pimgInfoArr.cap = 0;
                    Struct_140d9d6c0* secondStyleSheet = (Struct_140d9d6c0*)self->styleSheetHolder;
                    long long secondStyles = 0;
                    if (secondStyleSheet && secondStyleSheet->styleSheet) secondStyles = secondStyleSheet->styleSheet + 0x68;
                    void* data = str_Empty_15;
                    if (strBuf.data) data = strBuf.data;
                    GFxTextDocView_ParseHtml_4f730((char*)self->textDocView, data, -1, (*(unsigned char*)&self->textFieldFlags & 0x10) != 0, &pimgInfoArr, (void*)secondStyles, &defTxtFmt, &defParaFmt);
                    if (pimgInfoArr.size) GFxEditTextCharacter_ProcessImageTags(self, &pimgInfoArr);
                    GArray_GFxStyledText_HTMLImageTagInfo_dtor(&pimgInfoArr);
                    GFxTextParagraphFormat_FreeTabStops((char*)&defParaFmt);
                    GFxTextFormat_dtor((char*)&defTxtFmt);
                } else {
                    unsigned long long newObj, newRef;
                    GFxStyledText_GetTextAndParagraphFormat((unsigned long long*)((Struct_140d9d6c0_x118*)(*(char**)&self->textDocView))->styledText, &newObj, &newRef, 0);
                    GFxStyledText_SetDefaultTextFormat_45370(((Struct_140d9d6c0_x118*)(*(char**)&self->textDocView))->styledText, newObj);
                    GFxStyledText_SetDefaultParagraphFormat_45110(((Struct_140d9d6c0_x118*)(*(char**)&self->textDocView))->styledText, newRef);
                    void* data = str_Empty_15;
                    if (strBuf.data) data = strBuf.data;
                    GFxTextDocView_SetText_50000(self->textDocView, data, -1);
                }
                wasParsed = 1;
            }
            GWStringBuffer_dtor(&wideText);
            GWStringBuffer_dtor(&strBuf);
            RefCountImpl_Release(translator);
            if (!isHandled) {
                curFlagA = isHtml;
                skipTo45 = true;
            }
        }
    }
    if (skipTo45) {
        // LABEL_45
        if ((unsigned char)curFlagA) {
            long long fallbackHeap = allocHeap((char*)self);
            Rq defTxtFmt;
            initRq(&defTxtFmt, fallbackHeap);
            Rq2 defParaFmt;
            initRq2(&defParaFmt);
            GFxEditTextCharacter_GetInitialFormats(self, (char*)&defTxtFmt, &defParaFmt);
            Arr4 pimgInfoArr;
            pimgInfoArr.heap = allocHeap((char*)self);
            pimgInfoArr.data = 0;
            pimgInfoArr.size = 0;
            pimgInfoArr.cap = 0;
            Struct_140d93fc0* currentStyleSheet = (Struct_140d93fc0*)self->styleSheetHolder;
            if (currentStyleSheet) {
                unsigned long long unk00 = currentStyleSheet->styleSheet;
                if (unk00) pstyleMgr = (char*)(unk00 + 0x68);
            }
            GFxTextDocView_ParseHtml_4f680((char*)self->textDocView, putf8str, -1, (*(unsigned char*)&self->textFieldFlags & 0x10) != 0, &pimgInfoArr, pstyleMgr, &defTxtFmt, &defParaFmt);
            if (pimgInfoArr.size) GFxEditTextCharacter_ProcessImageTags(self, &pimgInfoArr);
            GArray_GFxStyledText_HTMLImageTagInfo_dtor(&pimgInfoArr);
            GFxTextParagraphFormat_FreeTabStops((char*)&defParaFmt);
            if (defTxtFmt.z2) GFxFontHandle_Release((void*)defTxtFmt.z2);
            if (defTxtFmt.z1) GRefCountNTSImpl_Release((void*)defTxtFmt.z1);
            releaseStr(defTxtFmt.s2);
            releaseStr(defTxtFmt.s1);
        } else {
            GFxTextDocView_SetText_4ffd0((char*)self->textDocView, putf8str, -1);
        }
    }
    Struct_140d8f0a0* unk118 = (Struct_140d8f0a0*)self->textDocView;
    Struct_140d8f7e0* unk180 = unk118->editorKit;
    if (unk180) {
        if ((unk180->editorFlags & 1) == 0) {
            unsigned long long textLength = StyledText_GetTextLength((char*)unk118->styledText);
            if (GFxTextEditorKit_GetCursorPos(((Struct_140d9d6c0_x118*)(*(char**)&self->textDocView))->editorKit) > textLength) GFxTextEditorKit_SetCursorPos(((Struct_140d9d6c0_x118*)(*(char**)&self->textDocView))->editorKit, textLength, 0);
        }
    }
    Struct_140d93fc0* styleSheetHolder = (Struct_140d93fc0*)self->styleSheetHolder;
    if (styleSheetHolder && styleSheetHolder->styleSheet && (((Struct_140d9d6c0_x10*)(((Struct_140d9d6c0_x118_b*)(*(char**)&self->textDocView))->styledText))->textFlags & 1) != 0) GFxEditTextCharacter_CollectUrlZones(self);
    if (flagB) GFxEditTextCharacter_UpdateVariable(self);
    if (wasParsed) GFxEditTextCharacter_NotifyChanged(self);
    return ((long long (*)(void*))VT(self, 0x2C0))(self);
}
