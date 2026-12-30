// GASTextFormatProto: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASTextFormatProto.h
#include "types/GASTextFormatProto.h"
#include "types/GFxTextDocView__DocumentText.h"
#include "types/Struct_140dc7270.h"
#include "types/Struct_140d4fb80.h"
#include "types/Struct_140d403b0.h"
#include "types/GFxMovieRoot.h"
#include "types/Struct_140d19180.h"
#include "types/GFxTextDocView.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GASFnCall.h"
#include "types/Struct_140d0e090.h"
#include "types/Struct_140cfea00.h"
#include <stdint.h>
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140dc7270_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7270_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7270_unkF0) == 0x500, "Struct_140dc7270_unkF0 layout");
}
namespace {
// Struct_140dc7270_thisPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7270_thisPtr {
    unsigned char _pad_0[0x48];
    unsigned char textFormat[0x48];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char paragraphFormat[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7270_thisPtr) == 0x98, "Struct_140dc7270_thisPtr layout");
}
namespace {
// Struct_140dc7270_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7270_unk30 {
    unsigned char _pad_0[0xF0];
    char* stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7270_unk30) == 0xF8, "Struct_140dc7270_unk30 layout");
}
namespace {
// Struct_140dc7270_k: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7270_k {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7270_k) == 0x14, "Struct_140dc7270_k layout");
}
namespace {
// Struct_140dc7270_movieRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7270_movieRoot {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7270_movieRoot) == 0xC, "Struct_140dc7270_movieRoot layout");
}
// Opaque_140dc7270_fontMgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc7270_fontMgr;
// Opaque_140dc7270_rawDoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc7270_rawDoc;
namespace {
// Struct_140dc7270_strHandle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc7270_strHandle {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc7270_strHandle) == 0x18, "Struct_140dc7270_strHandle layout");
}
namespace {
struct RefCountObj;
struct Obj;
struct Val;
struct Fmt {
    uint32_t f0;
    uint32_t pad4;
    uint64_t f8;
    uint64_t f10;
    uint32_t f18;
    uint32_t pad1c;
};
struct TextFormatObj {
    uint32_t f0;
    uint32_t pad4;
    uint64_t f8[2];
    uint64_t f18[2];
    uint64_t f28;
    uint64_t f30;
    uint32_t f38;
    uint32_t f3c;
    uint8_t f40;
    uint8_t pad41;
    uint16_t f42;
    uint32_t pad44;
    uint64_t pad48[12];
};
struct GRectF {
    uint64_t xy;
    float w;
    uint32_t h;
};
struct GFxVal {
    uint8_t type;
    uint8_t pad[7];
    double num;
};
}
// namespace
typedef long long longlong;
extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" uint64_t* GFxValue_ctor_fcc30(uint64_t* pair, uint64_t value);  // 140cfcc30
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASFnCall_Arg(char* self, int depth);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, GASObject* obj);  // 140d0d6d0
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, GASEnvironment* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long sub_140d48da0(GFxMovieRoot* owner);
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void* GFxTextFormat_assign(void* self, void* src);  // 140d8e400
extern "C" long long GFxFontManager_CreateFontHandle(void* a1, const char* s, unsigned a3, char split, void* a5);  // 140dfb120
extern "C" char* GFxTextParagraphFormat_assign(char* dst, char* src);  // 140dfd750
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" char* GFxTextFormat_GetFontList(char* self);  // 140dfebb0
extern "C" void GFxTextFormat_InitByDefaultValues(char* self);  // 140dff030
extern "C" void GFxTextParagraphFormat_InitByDefaultValues(char* self);  // 140dff170
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, Struct_140d403b0* addedFormat);  // 140dffb60
extern "C" Fmt* GFxTextParagraphFormat_Merge(Fmt* self, Fmt* out, Fmt* other);  // 140e00070
extern "C" void GFxStyledText_SetDefaultParagraphFormat_450a0(char* self, void* x);  // 140e450a0
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(void* self, void* src);  // 140e45180
extern "C" char* GFxTextDocView_ctor(char* self, void* doc, char* fontMgr, void* log);  // 140e474a0
extern "C" void Scaleform_Render_Text_DocView_Format(longlong self);  // 140e4b740
extern "C" float GFxTextDocView_GetTextHeight(char* self);  // 140e4de60
extern "C" float GFxTextDocView_GetTextWidth(GFxTextDocView* self);  // 140e4dea0
extern "C" void GDocView_SetAutoSizeX(GFxTextDocView* self);  // 140e4fab0
extern "C" unsigned char GDocView_SetAutoSizeY(GFxTextDocView* self);  // 140e4fad0
extern "C" void GFxTextDocView_SetText_4ffd0(GFxTextDocView* self, void* a, void* b);  // 140e4ffd0
extern "C" void Scaleform_Render_Text_DocView_SetViewRect(char* self, float* r, int mode);  // 140e500c0
extern "C" unsigned char GFxTextDocView_SetWordWrap(GFxTextDocView* target);  // 140e50300

// sub_140dc7270  name: GASTextFormatProto::GetTextExtent  // src: SCALEFORM_SDK (same string literals 0.655, 20 matched callees agree; declared void GASTextFormatProto::GetTextExtent(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// GFx_TextFormatGetTextExtent (sub_140dc7270)
// static
void GASTextFormatProto::GetTextExtent(GASFnCall* fnCall /* src: GUESS (medium) */) {
    SKD_FN(140dc7270);
    Struct_140d19180* res = (Struct_140d19180*)fnCall->Result;
    GASValue_DropRefs((unsigned char*)res);
    res->unk00 = 0;
    if ((unsigned int)fnCall->NArgs == 0)
        return;

    if (!GASFnCall_CheckThisPtr((void**)fnCall, 0x1E)) {
        GASFnCall_ThisPtrError((char*)fnCall, "TextFormat", 0, 0);
        return;
    }

    Struct_140d0e090* env = (Struct_140d0e090*)fnCall->Env;
    Struct_140dc7270_thisPtr* thisPtr = (Struct_140dc7270_thisPtr*)fnCall->ThisPtr;
    Struct_140dc7270_movieRoot* movieRoot = (Struct_140dc7270_movieRoot*)env->unkE8;
    if (!movieRoot)
        return;

    movieRoot->refCount += 1;

    char* gstate = *(char**)(((char*)fnCall->Env->StringContext_pContext) + 0x520);
    GASObject* rawObj = (GASObject*)(*(void** (**)(char*, size_t, uint64_t))(*(uint64_t*)gstate + 0x50))(gstate, 0x68, 0);
    GASObject* obj = (GASObject*)(rawObj ? (char*)GASObject_ctor_10f50((void**)rawObj, (char*)fnCall->Env) : nullptr);

    Struct_140d0e090* env2 = (Struct_140d0e090*)fnCall->Env;
    char* firstInput = GASFnCall_Arg((char*)fnCall, 0);
    Struct_140dc7270_strHandle* strHandle = 0;
    GASValue_ToStringImpl(firstInput, (long long*)&strHandle, (long long)env2, -1, 0);

    char* gstate2 = *(char**)(((char*)fnCall->Env->StringContext_pContext) + 0x520);
    Opaque_140dc7270_rawDoc* rawDoc = (Opaque_140dc7270_rawDoc*)(*(char* (**)(char*, size_t, uint64_t))(*(uint64_t*)gstate2 + 0x50))(gstate2, 0x1D0, 0);
    GFxTextDocView* docView;
    if (rawDoc) {
        Opaque_140dc7270_fontMgr* fontMgr = (Opaque_140dc7270_fontMgr*)(*(char* (**)(char*))(*(uint64_t*)movieRoot + 0xC0))((char*)movieRoot);
        GFxMovieRoot* rootMovie = (GFxMovieRoot*)GASEnvironment_GetMovieRoot((char*)fnCall->Env);
        long long doc = sub_140d48da0(rootMovie);
        docView = (GFxTextDocView*)GFxTextDocView_ctor((char*)rawDoc, (void*)doc, (char*)fontMgr, nullptr);
    } else {
        docView = nullptr;
    }

    docView->pDocument->RTFlags |= 2u;
    GDocView_SetAutoSizeX(docView);
    GDocView_SetAutoSizeY(docView);

    GASEnvironment* env3 = fnCall->Env;
    if (env3->StringContext_SWFVersion >= 7u && (int32_t)(unsigned int)fnCall->NArgs >= 2) {
        Val* secondInput = (Val*)GASFnCall_Arg((char*)fnCall, 1);
        double wVal = GASValue_ToNumber(secondInput, env3);
        docView->Flags &= ~1u;
        GFxTextDocView_SetWordWrap(docView);
        GRectF rect;
        rect.xy = 0;
        rect.h = 0;
        rect.w = ((float)wVal * 20.0f) + 0.0f;
        Scaleform_Render_Text_DocView_SetViewRect((char*)docView, (float*)&rect, 1);
    }

    docView->Flags |= 4u;

    uint64_t heap = *(uint64_t*)(((char*)fnCall->Env->StringContext_pContext) + 0x520);
    TextFormatObj tf;
    tf.f0 = 1;
    GFxValue_ctor_fcc30(tf.f8, heap);
    GFxValue_ctor_fcc30(tf.f18, heap);
    tf.f28 = 0;
    tf.f30 = 0;
    tf.f38 = 0xFF000000u;
    tf.f3c = 0;
    tf.f40 = 0;
    tf.f42 = 0;

    Fmt pf;
    pf.f0 = 1;
    pf.f8 = 0;
    pf.f10 = 0;
    pf.f18 = 0;

    GFxTextFormat_InitByDefaultValues((char*)&tf);
    GFxTextParagraphFormat_InitByDefaultValues((char*)&pf);

    TextFormatObj tfTmp;
    Struct_140d403b0* tfOther = (Struct_140d403b0*)(thisPtr ? (long long)&thisPtr->textFormat : 0x68LL);
    unsigned int* tfMerged = GFxTextFormat_Merge((long long)&tf, (unsigned int*)&tfTmp, tfOther);
    GFxTextFormat_assign(&tf, tfMerged);
    GFxTextFormat_dtor((char*)&tfTmp);

    Fmt pfTmp;
    Fmt* pfOther = thisPtr ? (Fmt*)&thisPtr->paragraphFormat : (Fmt*)0xB0ULL;
    Fmt* pfMerged = GFxTextParagraphFormat_Merge(&pf, &pfTmp, pfOther);
    GFxTextParagraphFormat_assign((char*)&pf, (char*)pfMerged);
    GFxTextParagraphFormat_FreeTabStops((char*)&pfTmp);

    GFxStyledText_SetDefaultTextFormat_45180(docView->pDocument, &tf);
    GFxStyledText_SetDefaultParagraphFormat_450a0((char*)docView->pDocument, &pf);
    GFxTextDocView_SetText_4ffd0(docView, strHandle->chars, (void*)(intptr_t)-1);
    Scaleform_Render_Text_DocView_Format((longlong)docView);

    {
        float tw = GFxTextDocView_GetTextWidth(docView);
        Struct_140dc7270_unk30* e = (Struct_140dc7270_unk30*)fnCall->Env;
        GFxVal val;
        val.type = 3;
        uint8_t flags = 0;
        val.num = ((double)tw + 80.0) / 20.0;
        Struct_140dc7270_k* k = (Struct_140dc7270_k*)GASStringManager_CreateConstStringNode(((Struct_140dc7270_unkF0*)e->stringContext)->stringManager, "textFieldWidth", 14, 0);
        k->refCount += 1;
        (*(void (**)(char*, char*, unsigned long long**, GFxVal*, uint8_t*))((uint64_t)obj->objectInterfaceVtable + 0x50))(
            (char*)&obj->objectInterfaceVtable, (char*)&e->stringContext, (unsigned long long**)&k, &val, &flags);
        if (--k->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)k);
        GASValue_dtor((char*)&val);
    }

    {
        float th = GFxTextDocView_GetTextHeight((char*)docView);
        Struct_140dc7270_unk30* e = (Struct_140dc7270_unk30*)fnCall->Env;
        GFxVal val;
        val.type = 3;
        uint8_t flags = 0;
        val.num = ((double)th + 80.0) / 20.0;
        Struct_140dc7270_k* k = (Struct_140dc7270_k*)GASStringManager_CreateConstStringNode(((Struct_140dc7270_unkF0*)e->stringContext)->stringManager, "textFieldHeight", 15, 0);
        k->refCount += 1;
        (*(void (**)(char*, char*, unsigned long long**, GFxVal*, uint8_t*))((uint64_t)obj->objectInterfaceVtable + 0x50))(
            (char*)&obj->objectInterfaceVtable, (char*)&e->stringContext, (unsigned long long**)&k, &val, &flags);
        if (--k->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)k);
        GASValue_dtor((char*)&val);
    }

    {
        float w = GFxTextDocView_GetTextWidth(docView);
        Struct_140dc7270_unk30* e = (Struct_140dc7270_unk30*)fnCall->Env;
        GFxVal val;
        val.type = 3;
        uint8_t flags = 0;
        val.num = (double)w / 20.0;
        Struct_140dc7270_k* k = (Struct_140dc7270_k*)GASStringManager_CreateConstStringNode(((Struct_140dc7270_unkF0*)e->stringContext)->stringManager, "width", 5, 0);
        k->refCount += 1;
        (*(void (**)(char*, char*, unsigned long long**, GFxVal*, uint8_t*))((uint64_t)obj->objectInterfaceVtable + 0x50))(
            (char*)&obj->objectInterfaceVtable, (char*)&e->stringContext, (unsigned long long**)&k, &val, &flags);
        if (--k->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)k);
        GASValue_dtor((char*)&val);
    }

    {
        float h = GFxTextDocView_GetTextHeight((char*)docView);
        Struct_140dc7270_unk30* e = (Struct_140dc7270_unk30*)fnCall->Env;
        GFxVal val;
        val.type = 3;
        uint8_t flags = 0;
        val.num = (double)h / 20.0;
        Struct_140dc7270_k* k = (Struct_140dc7270_k*)GASStringManager_CreateConstStringNode(((Struct_140dc7270_unkF0*)e->stringContext)->stringManager, "height", 6, 0);
        k->refCount += 1;
        (*(void (**)(char*, char*, unsigned long long**, GFxVal*, uint8_t*))((uint64_t)obj->objectInterfaceVtable + 0x50))(
            (char*)&obj->objectInterfaceVtable, (char*)&e->stringContext, (unsigned long long**)&k, &val, &flags);
        if (--k->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)k);
        GASValue_dtor((char*)&val);
    }

    unsigned int isBold = tf.f40 & 1;
    unsigned int isItalic = (tf.f40 >> 1) & 1;
    Struct_140cfea00* fontStr = (Struct_140cfea00*)GFxTextFormat_GetFontList((char*)&tf);
    Struct_140d4fb80* fontHandle = (Struct_140d4fb80*)(GFxFontManager_CreateFontHandle(
        docView->pFontManager,
        (const char*)((fontStr->taggedText & ~3ULL) + 0xC),
        (isBold * 2) | isItalic | 0x10u,
        1,
        nullptr));

    double ascent = 0.0;
    double descent = 0.0;
    if (fontHandle) {
        Struct_140dc7270* fontData = (Struct_140dc7270*)*(char**)((char*)fontHandle->font + 0x18);
        ascent = fontData->unk10;
        descent = fontData->unk14;
        if (ascent == 0.0)
            ascent = 960.0;
    } else {
        ascent = 960.0;
    }
    if (descent == 0.0)
        descent = 1024.0 - ascent;

    uint16_t fontSizeRaw = *(uint16_t*)((char*)&tf.f3c + 2);
    double scale = (double)((float)fontSizeRaw / 20.0f) * 20.0 * 0.0009765625;
    uint32_t iAscent = scale * ascent / 20.0;  // retail: cvttsd2si rcx; mov ecx, ecx; cvtsi2sd xmm0, rcx
    uint32_t iDescent = scale * descent / 20.0;

    {
        Struct_140dc7270_unk30* e = (Struct_140dc7270_unk30*)fnCall->Env;
        GFxVal val;
        val.type = 3;
        uint8_t flags = 0;
        val.num = iAscent;
        Struct_140dc7270_k* k = (Struct_140dc7270_k*)GASStringManager_CreateConstStringNode(((Struct_140dc7270_unkF0*)e->stringContext)->stringManager, "ascent", 6, 0);
        k->refCount += 1;
        (*(void (**)(char*, char*, unsigned long long**, GFxVal*, uint8_t*))((uint64_t)obj->objectInterfaceVtable + 0x50))(
            (char*)&obj->objectInterfaceVtable, (char*)&e->stringContext, (unsigned long long**)&k, &val, &flags);
        if (--k->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)k);
        GASValue_dtor((char*)&val);
    }

    {
        Struct_140dc7270_unk30* e = (Struct_140dc7270_unk30*)fnCall->Env;
        GFxVal val;
        val.type = 3;
        uint8_t flags = 0;
        val.num = iDescent;
        Struct_140dc7270_k* k = (Struct_140dc7270_k*)GASStringManager_CreateConstStringNode(((Struct_140dc7270_unkF0*)e->stringContext)->stringManager, "descent", 7, 0);
        k->refCount += 1;
        (*(void (**)(char*, char*, unsigned long long**, GFxVal*, uint8_t*))((uint64_t)obj->objectInterfaceVtable + 0x50))(
            (char*)&obj->objectInterfaceVtable, (char*)&e->stringContext, (unsigned long long**)&k, &val, &flags);
        if (--k->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)k);
        GASValue_dtor((char*)&val);
    }

    GASValue_SetAsObject((char*)fnCall->Result, obj);

    if (fontHandle)
        GFxFontHandle_Release((int*)fontHandle);

    GFxTextParagraphFormat_FreeTabStops((char*)&pf);
    GFxTextFormat_dtor((char*)&tf);
    GRefCountNTSImpl_Release((RefCountObj*)docView);

    if (--strHandle->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)strHandle);

    if (obj) {
        uint32_t rc = obj->RefCount;  // src: GUESS (confidence: low) (read off the code: member GASObject)
        if ((rc & 0x3FFFFFF) != 0) {
            obj->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)obj);
        }
    }

    GRefCountNTSImpl_Release((RefCountObj*)movieRoot);
}
