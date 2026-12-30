// name: GFxEditTextCharacter::ProceedImageSubstitution  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.605, 4 matched callees agree; declared void GFxEditTextCharacter::ProceedImageSubstitution(GASFnCall const &,int,GASValue const *))
// sub_140d96d70: Scaleform GFx TextField setImageSubstitutions element handler
#include "types/GASFnCall.h"
#include "types/GASValue.h"
#include "types/GFxEditTextCharacter.h"
#include "types/GFxCharacterHandle.h"
#include <stdint.h>
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_GetMemberBuiltin_env: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetMemberBuiltin_env {
    unsigned char _pad_0[0xF0];
    long long unkF0;  // F0
};
}

namespace {
// Struct_140d96d70_unk30: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d96d70_unk30 {
    unsigned char _pad_0[0xF0];
    long long globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_GetPathStr_GetPathStr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetPathStr_GetPathStr {
    unsigned char _pad_0[0xF0];
    long long unkF0;  // F0
};
}

namespace {
// Struct_GetMemberBuiltin_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GetMemberBuiltin_xF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_140d96d70_xF0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d96d70_xF0 {
    unsigned char _pad_0[0x520];
    void* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d96d70_unk118: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d96d70_unk118 {
    unsigned char _pad_0[0x1C8];
    unsigned char documentFlags;  // 1C8  src: GUESS (low)
};
}

namespace {
// Struct_140d96d70_pImageDesc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d96d70_pImageDesc {
    unsigned char _pad_0[0x20];
    int baseLineX;                          // 20  src: GUESS (low)
    int baseLineY;                          // 24  src: GUESS (low)
    int screenWidth;                          // 28  src: GUESS (medium)
    int screenHeight;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96d70_pImageDesc) == 0x30, "Struct_140d96d70_pImageDesc layout");
}

namespace {
// Struct_140d96d70_bmpRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96d70_bmpRes {
    unsigned char _pad_0[0x18];
    void* imgBase;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d96d70_bmpRes) == 0x20, "Struct_140d96d70_bmpRes layout");
}

namespace {
// Struct_140d96d70_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96d70_d {
    unsigned char _pad_0[0x30];
    float scaleX;                        // 30  src: GUESS (medium)
    float shearX;                        // 34  src: GUESS (low)
    float translateX;                        // 38  src: GUESS (medium)
    float shearY;                        // 3C  src: GUESS (low)
    float scaleY;                        // 40  src: GUESS (medium)
    float translateY;                        // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96d70_d) == 0x48, "Struct_140d96d70_d layout");
}

namespace {
// Struct_140d96d70_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96d70_r {
    unsigned char _pad_0[0xF0];
    unsigned char viewportTranslateX[0x24F0];        // F0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxMovieRoot)
    unsigned int Flags;               // 25E0  src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140d96d70_r) == 0x25E4, "Struct_140d96d70_r layout");
}

namespace {
// Struct_140d96d70_desc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d96d70_desc {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* imgRes;                        // 10  src: GUESS (low)
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    unsigned long long matrix;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96d70_desc) == 0x38, "Struct_140d96d70_desc layout");
}

namespace {
// Struct_140d96d70_imgObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d96d70_imgObj {
    unsigned char _pad_0[0x20];
    long long objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    Struct_140d96d70_bmpRes* bmpRes;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140d96d70_imgObj) == 0x70, "Struct_140d96d70_imgObj layout");
}

namespace {
struct Obj;
struct Val;

struct ImageSubstDef {
    unsigned short subString[20];
    char* pImageDesc;
    unsigned char subStringLen;
};
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2f228[];

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long GFxLogBase_GFxCharacter_LogScriptWarning(void* self, const char* pfmt, ...);  // 140cf67a0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" long long GUTF8Util_DecodeString(unsigned short* buffer, const char* text, long long numCharacters);  // 140d04c20
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" unsigned long long sub_140d8ed70(char* self, const char* name, char* object);
extern "C" void* GFxTextDocView_CreateImageSubstitutor(char* self);  // 140d90780
extern "C" char* GFxShapeWithStyles_ctor_249e0(void* mem, unsigned int flags);  // 140e249e0
extern "C" void GFxResource_AddRef_26370(void* p);  // 140e26370
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" long long GFxShapeWithStyles_SetToImage(char* self, char* pimage, char bilinear);  // 140e2b960
extern "C" void Scaleform_Render_Text_DocView_ImageSubstitutor_AddImageDesc(void* self, void* a2);  // 140e48480

namespace {
__forceinline const char* GetPathStr(long long* a1) {
    long long v = a1[0x1A];
    if (!v) {
        v = GFxASCharacter_CreateCharacterHandle(a1);
        if (!v) {
            long long r = (*(long long (**)(long long*))(*a1 + 0xD8))(a1);
            v = ((Struct_GetPathStr_GetPathStr*)r)->unkF0;
        }
    }
    return **(const char***)&((GFxCharacterHandle*)v)->Name;
}

__forceinline void ReleaseGASString(unsigned long long* s) {
    if (((int*)s)[4]-- == 1)
        GASStringNode_ReleaseNode((Obj*)s);
}

__forceinline bool GetMemberBuiltin(char* obj20, char* env, const char* name, size_t len, unsigned long long** slot, char* valOut) {
    char* pool = ((Struct_GetMemberBuiltin_xF0*)(((Struct_GetMemberBuiltin_env*)env)->unkF0))->unk4F8;
    unsigned long long* str = GASStringManager_CreateConstStringNode(pool, name, len, 0);
    *slot = str;
    ((int*)str)[4]++;
    bool res = (*(bool (**)(char*, char*, unsigned long long**, char*))(*(long long*)obj20 + 0x58))(obj20, (char*)&((Struct_GetMemberBuiltin_env*)env)->unkF0, slot, valOut);
    ReleaseGASString(*slot);
    return res;
}
}

extern "C" void sub_140d96d70(GFxEditTextCharacter* textField /* src: GUESS (medium) */, GASFnCall* call /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, GASValue* description /* src: GUESS (low) */) {
    if (!description || description->T != 6)
        return;

    long long obj = GASValue_ToObject((char*)description, (long long*)(void*)call->Env);
    char val[32];
    val[0] = 0;
    void* docView = GFxTextDocView_CreateImageSubstitutor((char*)textField->textDocView);
    if (!docView) {
        GASValue_dtor(val);
        return;
    }

    ImageSubstDef substDef;
    substDef.pImageDesc = nullptr;
    char* obj20 = (char*)(obj + 0x20);

    unsigned long long* sSubString;
    if (!GetMemberBuiltin(obj20, (char*)(void*)call->Env, "subString", 9, &sSubString, val)) {
        GFxLogBase_GFxCharacter_LogScriptWarning(
            &textField->__vftable_GFxLogBase,
            "%s.setImageSubstitutions() failed for #%d element - subString should be specified\n",
            GetPathStr((long long*)textField),
            index);
        if (substDef.pImageDesc)
            GRefCountNTSImpl_Release(substDef.pImageDesc);
        GASValue_dtor(val);
        return;
    }

    long long subStrObj;
    GASValue_ToStringImpl(val, &subStrObj, (long long)(void*)call->Env, -1, 0);
    unsigned int len = GASString_GetLength(&subStrObj);
    size_t copyLen = 0x13;
    if (len < 0x13ULL)
        copyLen = len;
    GUTF8Util_DecodeString(substDef.subString, *(const char**)subStrObj, copyLen + 1);
    substDef.subStringLen = copyLen;

    if ((unsigned char)copyLen > 0xFu) {
        GFxLogBase_GFxCharacter_LogScriptWarning(
            &textField->__vftable_GFxLogBase,
            "%s.setImageSubstitutions() failed for #%d element - length of subString should not exceed 15 characters\n",
            GetPathStr((long long*)textField),
            index);
        ReleaseGASString((unsigned long long*)subStrObj);
        if (substDef.pImageDesc)
            GRefCountNTSImpl_Release(substDef.pImageDesc);
        GASValue_dtor(val);
        return;
    }

    ReleaseGASString((unsigned long long*)subStrObj);

    char* imgRes = nullptr;
    float baseLineX = 0.0f;
    float screenW = 0.0f;
    float screenH = 0.0f;
    const char* idStr = nullptr;

    unsigned long long* sImage;
    if (GetMemberBuiltin(obj20, (char*)(void*)call->Env, "image", 5, &sImage, val)) {
        Struct_140d96d70_imgObj* imgObj = (Struct_140d96d70_imgObj*)GASValue_ToObject(val, (long long*)(void*)call->Env);
        if (imgObj && (*(unsigned int (**)(long long))(imgObj->objectInterface + 0x10))((long long)&imgObj->objectInterface) == 0x1A) {
            Struct_140d96d70_bmpRes* bmpRes = imgObj->bmpRes;
            void* heap = ((Struct_140d96d70_xF0*)(((Struct_140d96d70_unk30*)(void*)call->Env)->globalContext))->heap;
            void* mem = (*(void* (**)(void*, size_t, size_t))(*(long long*)heap + 0x50))(heap, 0xD0, 0);
            if (mem)
                imgRes = GFxShapeWithStyles_ctor_249e0(mem, 0x1FF0);
            GFxShapeWithStyles_SetToImage(imgRes, (char*)bmpRes, 1);

            int rect[4];
            void* imgBase = bmpRes->imgBase;
            (*(void (**)(void*, int*))(*(long long*)imgBase + 0x28))(imgBase, rect);
            screenW = (rect[2] - rect[0]) * 20;
            screenH = (rect[3] - rect[1]) * 20;
            if (screenW == 0.0f || screenH == 0.0f) {
                GFxLogBase_GFxCharacter_LogScriptWarning(
                    &textField->__vftable_GFxLogBase,
                    "%s.setImageSubstitutions() failed for #%d element - image has one zero dimension\n",
                    GetPathStr((long long*)textField),
                    index);
                if (imgRes)
                    GFxResource_Release_2b2b0(imgRes);
                if (substDef.pImageDesc)
                    GRefCountNTSImpl_Release(substDef.pImageDesc);
                GASValue_dtor(val);
                return;
            }
        }
    }

    float origH = screenH;
    float origW = screenW;
    if (!imgRes) {
        GFxLogBase_GFxCharacter_LogScriptWarning(
            &textField->__vftable_GFxLogBase,
            "%s.setImageSubstitutions() failed for #%d element - 'image' is not specified or not a BitmapData\n",
            GetPathStr((long long*)textField),
            index);
        if (substDef.pImageDesc)
            GRefCountNTSImpl_Release(substDef.pImageDesc);
        GASValue_dtor(val);
        return;
    }

    unsigned long long* sWidth;
    if (GetMemberBuiltin(obj20, (char*)(void*)call->Env, "width", 5, &sWidth, val))
        screenW = GASValue_ToNumber((Val*)val, (char*)(void*)call->Env) * 20.0;

    unsigned long long* sHeight;
    if (GetMemberBuiltin(obj20, (char*)(void*)call->Env, "height", 6, &sHeight, val))
        screenH = GASValue_ToNumber((Val*)val, (char*)(void*)call->Env) * 20.0;

    unsigned long long* sBaseLineX;
    if (GetMemberBuiltin(obj20, (char*)(void*)call->Env, "baseLineX", 9, &sBaseLineX, val))
        baseLineX = GASValue_ToNumber((Val*)val, (char*)(void*)call->Env) * 20.0;

    float baseLineY;
    unsigned long long* sBaseLineY;
    if (GetMemberBuiltin(obj20, (char*)(void*)call->Env, "baseLineY", 9, &sBaseLineY, val))
        baseLineY = GASValue_ToNumber((Val*)val, (char*)(void*)call->Env) * 20.0;
    else
        baseLineY = origH - 20.0f;

    unsigned long long* sId;
    if (GetMemberBuiltin(obj20, (char*)(void*)call->Env, "id", 2, &sId, val)) {
        long long idStrObj;
        GASValue_ToStringImpl(val, &idStrObj, (long long)(void*)call->Env, -1, 0);
        idStr = *(const char**)idStrObj;
        ReleaseGASString((unsigned long long*)idStrObj);
    }

    void* heap = ((Struct_140d96d70_xF0*)(((Struct_140d96d70_unk30*)(void*)call->Env)->globalContext))->heap;
    Struct_140d96d70_desc* desc = (Struct_140d96d70_desc*)(*(void* (**)(void*, size_t, size_t))(*(long long*)heap + 0x50))(heap, 0x48, 0);
    if (desc) {
        desc->vtbl = vtbl_1418ef390;
        desc->refCount = 1;
        desc->vtbl = vtbl_141a2f228;
        desc->imgRes = 0;
        desc->unk18 = 0;
        desc->unk20 = 0;
        desc->unk28 = 0;
        GFxMatrix2D_SetIdentity(&desc->matrix);
    } else {
        desc = nullptr;
    }

    if (substDef.pImageDesc)
        GRefCountNTSImpl_Release(substDef.pImageDesc);
    substDef.pImageDesc = (char*)desc;

    GFxResource_AddRef_26370(imgRes);
    if (desc->imgRes)
        GFxResource_Release_2b2b0(desc->imgRes);
    desc->imgRes = imgRes;

    ((Struct_140d96d70_pImageDesc*)substDef.pImageDesc)->baseLineX = baseLineX;
    ((Struct_140d96d70_pImageDesc*)substDef.pImageDesc)->baseLineY = baseLineY;
    ((Struct_140d96d70_pImageDesc*)substDef.pImageDesc)->screenWidth = (int)(long long)screenW;
    ((Struct_140d96d70_pImageDesc*)substDef.pImageDesc)->screenHeight = (int)(long long)screenH;

    if (idStr)
        sub_140d8ed70((char*)textField, idStr, substDef.pImageDesc);

    Struct_140d96d70_d* d = (Struct_140d96d70_d*)substDef.pImageDesc;
    float scaleX = screenW / origW;
    float scaleY = screenH / origH;
    d->translateX -= baseLineX;
    d->translateY -= baseLineY;

    d = (Struct_140d96d70_d*)substDef.pImageDesc;
    d->scaleX *= scaleX;
    d->shearX *= scaleX;
    d->translateX *= scaleX;
    d->shearY *= scaleY;
    d->scaleY *= scaleY;
    d->translateY *= scaleY;

    Scaleform_Render_Text_DocView_ImageSubstitutor_AddImageDesc(docView, &substDef);
    ((Struct_140d96d70_unk118*)textField->textDocView)->documentFlags |= 2;
    Struct_140d96d70_r* r = (Struct_140d96d70_r*)((long long (*)(long long*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetMovieRoot)((long long*)textField);
    if (r)
        r->Flags |= 0x400;

    GFxResource_Release_2b2b0(imgRes);
    if (substDef.pImageDesc)
        GRefCountNTSImpl_Release(substDef.pImageDesc);
    GASValue_dtor(val);
}
