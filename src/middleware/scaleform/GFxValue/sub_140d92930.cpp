// name: GFxEditTextCharacter::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.703, 13 matched callees agree; declared bool GFxEditTextCharacter::GetMember(GASEnvironment *,GASString const &,GASValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d92930 -- GFx TextField::GetMember(movie a2, name a3, out value a4): resolves the ActionScript
// property id of the member name (sub_140d35390) and writes the property value into the result value a4.
// Unknown names fall back to the object's own members, then the parent chain, then "_global".
#include "types/GASValue.h"
#include "types/GASStringNode.h"
#include "types/GString__DataDesc.h"
#include "types/GASEnvironment.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <string.h>
#include "types/Struct_140d9e690.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d92930_x80_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d92930_x80_b {
    unsigned char _pad_0[0x10];
    char* styledText;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_poolOf_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_poolOf_a2 {
    unsigned char _pad_0[0xF0];
    char* unkF0;  // F0
};
}

namespace {
// Struct_140d92930_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d92930_x10 {
    unsigned char _pad_0[0x38];
    char* defaultFormat;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_o: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d92930_o {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_poolOf_xF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_poolOf_xF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_setStrObj_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_setStrObj_a1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_setStrObj_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_setStrObj_a0 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_setPooled_obj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_setPooled_obj {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d92930_x38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d92930_x38 {
    unsigned char _pad_0[0x38];
    unsigned int textColor;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_x80: the fields this code uses; src: SHAPE (35 accesses, class not known)
struct Struct_140d92930_x80 {
    unsigned char _pad_0[0x10];
    char* styledText;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x158];
    int maxLength;  // 170  src: GUESS (medium)
    unsigned char _pad_174[0xC];
    char* editorKit;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x10];
    unsigned char unk198;               // 198
    unsigned char unk199;               // 199
    unsigned char unk19A;               // 19A
    unsigned char effectFlags;               // 19B  src: GUESS (low)
    unsigned char unk19C;               // 19C
    unsigned char unk19D;               // 19D
    unsigned char unk19E;               // 19E
    unsigned char unk19F;               // 19F
    unsigned char _pad_1A0[0x2];
    short unk1A2;                       // 1A2
    short unk1A4;                       // 1A4
    unsigned char _pad_1A6[0x6];
    unsigned int effectColor;  // 1AC  src: GUESS (low)
    unsigned char _pad_1B0[0x12];
    unsigned short unk1C2;              // 1C2
    unsigned char alignmentFlags;               // 1C4  src: GUESS (medium)
    unsigned char unk1C5;               // 1C5
    unsigned char viewFlags;               // 1C6  src: GUESS (medium)
    unsigned char extraViewFlags;               // 1C7  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_unkA0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d92930_unkA0 {
    unsigned char _pad_0[0x18];
    unsigned int length;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d92930_typeBits: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d92930_typeBits {
    unsigned char _pad_0[0x88];
    unsigned char editorFlags;  // 88  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_x78: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d92930_x78 {
    unsigned char _pad_0[0x70];
    unsigned short definitionFlags;  // 70  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_xF0: the fields this code uses; src: SHAPE (32 accesses, class not known)
struct Struct_140d92930_xF0 {
    unsigned char _pad_0[0x280];
    long long protoName;  // 280  src: GUESS (medium)
    unsigned char _pad_288[0x2C8];
    char* globalObject;                       // 550  src: GUESS (medium)
    unsigned char isExtensionsEnabled;               // 558  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_xF0_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d92930_xF0_b {
    unsigned char _pad_0[0x558];
    unsigned char isExtensionsEnabled;  // 558  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_secondContext: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140d92930_secondContext {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x58];
    unsigned char isExtensionsEnabled;  // 558  src: GUESS (low)
};
}

namespace {
// Struct_140d92930_v38: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d92930_v38 {
    unsigned char _pad_0[0x10];
    long long emptyString;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x540];
    unsigned char isExtensionsEnabled;  // 558  src: GUESS (low)
};
static_assert(sizeof(Struct_140d92930_v38) == 0x560, "Struct_140d92930_v38 layout");
}

namespace {
// Struct_140d92930_v39: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d92930_v39 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140d92930_v39) == 0x10, "Struct_140d92930_v39 layout");
}

namespace {
// Struct_140d92930_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d92930_a1 {
    unsigned char _pad_0[0x10];
    char* proto;  // +10  src: GUESS (medium)
    unsigned char _pad_18[0x38];
    int characterFlags;  // +50  src: GUESS (low)
    unsigned char _pad_54[0x24];
    char* definition;  // +78  src: GUESS (medium)
    char* documentView;  // +80  src: GUESS (medium)
    unsigned char _pad_88[0xC];
    unsigned short unk94;  // +94
    unsigned char _pad_96[0x1];
    unsigned char unk97;  // +97
    unsigned short unk98;  // +98
    unsigned char _pad_9A[0x1];
    unsigned char unk9B;  // +9B
    unsigned char _pad_9C[0x4];
    char* unkA0;  // A0
    unsigned char _pad_A8[0x20];
    unsigned char textFieldFlags;  // +C8  src: GUESS (medium)
    unsigned char extraFieldFlags;  // +C9  src: GUESS (low)
    unsigned char _pad_CA[0x6];
    unsigned long long originalText;  // +D0  src: GUESS (low)
    void* styleSheet;  // D8  src: GUESS (medium)
    unsigned char _pad_E0[0x20];
    char* unk100;  // 100
    unsigned char _pad_108[0x8];
    char* memberDelegate;  // 110  src: GUESS (low)
};
static_assert(sizeof(Struct_140d92930_a1) == 0x118, "Struct_140d92930_a1 layout");
}

namespace {
// Struct_140d92930_v82: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d92930_v82 {
    unsigned char _pad_0[0x20];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d92930_v82) == 0x28, "Struct_140d92930_v82 layout");
}

namespace {
// Struct_140d92930_v83: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d92930_v83 {
    unsigned char _pad_0[0x20];
    void* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d92930_v83) == 0x28, "Struct_140d92930_v83 layout");
}

namespace {
// Struct_140d92930_v65: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d92930_v65 {
    unsigned char _pad_0[0x1C4];
    unsigned char alignmentFlags;  // 1C4  src: GUESS (medium)
    unsigned char _pad_1C5[0x1];
    unsigned char viewFlags;  // 1C6  src: GUESS (medium)
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_140d92930_v65) == 0x1C8, "Struct_140d92930_v65 layout");
}

namespace {
// Struct_140d92930_v70: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d92930_v70 {
    unsigned char _pad_0[0x4F8];
    void* pool;  // 4F8  src: GUESS (low)
    unsigned char _pad_500[0x58];
    unsigned char isExtensionsEnabled;  // 558  src: GUESS (low)
    unsigned char _pad_559[0x7];
};
static_assert(sizeof(Struct_140d92930_v70) == 0x560, "Struct_140d92930_v70 layout");
}

namespace {
// Struct_140d92930_v77: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d92930_v77 {
    unsigned char _pad_0[0x78];
    int unk78;                          // 78
    int unk7C;                          // 7C
    int unk80;                          // 80
    int unk84;                          // 84
};
static_assert(sizeof(Struct_140d92930_v77) == 0x88, "Struct_140d92930_v77 layout");
}

extern "C" int GFxASCharacter_GetStandardMemberConstant(long long* self, long long* newname);  // 140d35390
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" int* Scaleform_GFx_TextField_UpdateAndGetGeomData(char* self, int* outPoint, bool a3);  // 140d9e080
extern "C" char GASValue_SetNumber(unsigned char* self, double number);  // 140d2e430
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GASEnvironment_GetLog(char* a);  // 140d27ac0
extern "C" long long GFxLogBase_GFxLog_LogWarning(long long self, const char* fmt, ...);  // 140d816c0
extern "C" Struct_140d9e690* GFxTextDocView_GetText(char* self, void* a2);  // 140e4de40
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" float GFxTextDocView_GetTextWidth(char* self);  // 140e4dea0
extern "C" float GFxTextDocView_GetTextHeight(char* self);  // 140e4de60
extern "C" void GASValue_SetInt(unsigned char* self, int v);  // 140d2e0d0
extern "C" void* GFxTextDocView_GetHtml(void* self, void* value);  // 140e4d600
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" long long GASValue_SetString(unsigned char* self, long long* text);  // 140d2e4b0
extern "C" unsigned int GFxTextDocView_GetHScrollOffset(long long a1);  // 140e4d5c0
extern "C" unsigned int GFxTextDocView_GetVScrollOffset(long long self);  // 140e4dee0
extern "C" int GFxTextDocView_GetMaxVScroll(char* s);  // 140e4db20
extern "C" int GFxTextDocView_GetMaxHScroll(char* self);  // 140e4da80
extern "C" unsigned int GFxTextDocView_GetBottomVScroll(long long self);  // 140e4c7b0
extern "C" unsigned long long GFxTextEditorKit_GetCursorPos(char* a);  // 140e51d30
extern "C" unsigned int GFxTextDocView_GetLinesCount(long long self);  // 140e4da50
extern "C" unsigned long long StyledText_GetTextLength(char* a);  // 140e40800
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" char GFxEditTextCharacter_IsSelectable(char* a);  // 140d94d60
extern "C" char DAT_14183f3d0[];
extern "C" GMemoryHeap* DAT_143275ae0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

namespace {
#define PTR(p, o) (*(char**)((char*)(p) + (o)))
#define Q64(p, o) (*(unsigned long long*)((char*)(p) + (o)))
#define U32(p, o) (*(unsigned*)((char*)(p) + (o)))
#define I32(p, o) (*(int*)((char*)(p) + (o)))
#define U16(p, o) (*(unsigned short*)((char*)(p) + (o)))
#define S16(p, o) (*(short*)((char*)(p) + (o)))
#define U8(p, o) (*(unsigned char*)((char*)(p) + (o)))

// transform-like out structure filled by sub_140d9e080 (0x58 bytes)
struct Xf {
    long long a;
    unsigned char c93[16];
    long long c94;
    unsigned long long m[5];
    unsigned char c96[16];
};

inline void freeNode(unsigned long long node) {
    ((void (*)(void*, void*))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, (void*)node);
}
inline char* poolOf(char* a2) {
    return ((Struct_poolOf_xF0*)(((Struct_poolOf_a2*)a2)->unkF0))->unk4F8;
}
inline void setBool(unsigned char* a4, unsigned char v) {
    GASValue_DropRefs(a4);
    *a4 = 2;
    a4[8] = v;
}
inline void setUndef(unsigned char* a4) {
    GASValue_DropRefs(a4);
    *a4 = 0;
}
// value <- string object (type 5) with the extra reference dance retail does
inline void setStrObj(unsigned char* a4, char* obj) {
    ++((Struct_setStrObj_a1*)obj)->unk10;
    if (*a4 >= 5u) GASValue_DropRefs(a4);
    *a4 = 5;
    ((Struct_setStrObj_a0*)a4)->unk08 = obj;
    int rc = ((Struct_setStrObj_a1*)obj)->unk10;
    ((Struct_setStrObj_a1*)obj)->unk10 = rc;
    if (!rc) GASStringNode_ReleaseNode(obj);
}
// value <- pooled string (copy through sub_140d2e4b0, then drop our reference)
inline void setPooled(unsigned char* a4, char* pool, const char* s, size_t n) {
    char* obj = (char*)GASStringManager_CreateConstStringNode(pool, s, n, 0);
    long long slot = (long long)obj;
    ++((Struct_setPooled_obj*)obj)->unk10;
    GASValue_SetString(a4, &slot);
    if ((((Struct_setPooled_obj*)obj)->unk10)-- == 1) GASStringNode_ReleaseNode(obj);
}
inline void setNumU64(unsigned char* a4, unsigned long long v) {
    double d = (double)(long long)v;
    if ((long long)v < 0) d = d + 1.844674407370955e19;
    GASValue_SetNumber(a4, d);
}
inline char* strObjFromSlot(char* a2, unsigned long long* slot) {
    char* node = (char*)(*slot & ~3ULL);
    return (char*)GASStringManager_CreateStringNode_0a130((long long)poolOf(a2), node + 0xC, *(unsigned long long*)node & 0x7FFFFFFFFFFFFFFFULL);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d92930(char* self /* src: GUESS (medium) */, char* a2, long long* newname, GASValue* object /* src: GUESS (low) */) {
    char* textField = self - 0x98;
    unsigned long long index = 0;
    long long v58v;
    long long standardMemberConstant = (int)GFxASCharacter_GetStandardMemberConstant((long long*)(self - 0x98), newname);
    switch (standardMemberConstant) {
    case 0: {
        Xf xf;
        GFxMatrix2D_SetIdentity(xf.m);
        xf.m[4] = *(unsigned long long*)kDefaultScalePercentXY;
        xf.c94 = 0;
        xf.m[3] = 0;
        memcpy(xf.c93, kDefaultScalePercentXY, 16);
        xf.a = 0;
        memset(xf.c96, 0, 16);
        Scaleform_GFx_TextField_UpdateAndGetGeomData(textField, (int*)&xf, 0);
        GASValue_SetNumber((unsigned char*)object, (double)(int)xf.a / 20.0);
        return 1;
    }
    case 1: {
        Xf xf;
        GFxMatrix2D_SetIdentity(xf.m);
        xf.m[4] = *(unsigned long long*)kDefaultScalePercentXY;
        xf.c94 = 0;
        xf.m[3] = 0;
        memcpy(xf.c93, kDefaultScalePercentXY, 16);
        xf.a = 0;
        memset(xf.c96, 0, 16);
        Scaleform_GFx_TextField_UpdateAndGetGeomData(textField, (int*)&xf, 0);
        GASValue_SetNumber((unsigned char*)object, (double)(int)(xf.a >> 32) / 20.0);
        return 1;
    }
    case 0x19: {
        GASValue_DropRefs((unsigned char*)object);
        *(unsigned char*)object = 0;
        long long gameLog = GASEnvironment_GetLog(a2);
        if (gameLog) GFxLogBase_GFxLog_LogWarning(gameLog + 0x18, "Error: Retrieval of the TextField.filters property is not implemented.");
        return 1;
    }
    case 0x26: {
        unsigned long long v91;
        unsigned long long* text = (unsigned long long*)GFxTextDocView_GetText(((Struct_140d92930_a1*)self)->documentView, &v91);
        char* plainTextNode = strObjFromSlot(a2, text);
        setStrObj((unsigned char*)object, plainTextNode);
        unsigned long long node = v91 & ~3ULL;
        if (!_InterlockedDecrement(&((GString__DataDesc*)node)->RefCount)) freeNode(node);
        return 1;
    }
    case 0x27: {
        float textWidth = GFxTextDocView_GetTextWidth(((Struct_140d92930_a1*)self)->documentView);
        GASValue_SetNumber((unsigned char*)object, (double)(int)(float)(textWidth / 20.0f));
        return 1;
    }
    case 0x28: {
        float textHeight = GFxTextDocView_GetTextHeight(((Struct_140d92930_a1*)self)->documentView);
        GASValue_SetNumber((unsigned char*)object, (double)(int)(float)(textHeight / 20.0f));
        return 1;
    }
    case 0x29: {
        unsigned c = *(unsigned*)&((Struct_140d92930_x38*)(((Struct_140d92930_x10*)(((Struct_140d92930_x80_b*)(PTR(self, 0x80)))->styledText))->defaultFormat))->textColor;
        GASValue_SetInt((unsigned char*)object, c & 0xFFFFFF);
        return 1;
    }
    case 0x2A: {
        unsigned long long textLength = StyledText_GetTextLength(((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->styledText);
        setNumU64((unsigned char*)object, textLength);
        return 1;
    }
    case 0x2B: {
        unsigned char ch = ((Struct_140d92930_a1*)self)->textFieldFlags;
        setBool((unsigned char*)object, (ch >> 1) & 1);
        return 1;
    }
    case 0x2C: {
        unsigned long long* variableName = (unsigned long long*)((Struct_140d92930_a1*)self)->styleSheet;
        if (variableName && *variableName) {
            char* node = (char*)(((Struct_140d92930_a1*)self)->originalText & ~3ULL);
            void** stringNode = GASStringManager_CreateStringNode_0a130((long long)poolOf(a2), (char*)&((GString__DataDesc*)node)->Data[0], *(unsigned long long*)node & 0x7FFFFFFFFFFFFFFFULL);
            GASStringNode* obj = (GASStringNode*)stringNode;
            ++obj->RefCount;
            if (*(unsigned char*)object >= 5u) GASValue_DropRefs((unsigned char*)object);
            *(unsigned char*)object = 5;
            object->payload = (char*)obj;
            int rc = obj->RefCount;
            bool zf = rc == 0;
            obj->RefCount = rc;
            if (zf) GASStringNode_ReleaseNode(obj);
            return 1;
        }
        char* v15 = ((Struct_140d92930_a1*)self)->documentView;
        if ((((Struct_140d92930_a1*)self)->textFieldFlags & 2) != 0) {
            unsigned long long v89;
            unsigned long long* html = (unsigned long long*)GFxTextDocView_GetHtml(v15, &v89);
            char* htmlTextNode = strObjFromSlot(a2, html);
            setStrObj((unsigned char*)object, htmlTextNode);
            unsigned long long node = v89 & ~3ULL;
            if (!_InterlockedDecrement(&((GString__DataDesc*)node)->RefCount)) freeNode(node);
        } else {
            unsigned long long v90;
            unsigned long long* text = (unsigned long long*)GFxTextDocView_GetText(v15, &v90);
            char* reloadedTextNode = strObjFromSlot(a2, text);
            setStrObj((unsigned char*)object, reloadedTextNode);
            unsigned long long node = v90 & ~3ULL;
            if (!_InterlockedDecrement(&((GString__DataDesc*)node)->RefCount)) freeNode(node);
        }
        return 1;
    }
    case 0x2D: {
        GASValue_DropRefs((unsigned char*)object);
        *(unsigned char*)object = 0;
        long long* styleSheetPtr = (long long*)((Struct_140d92930_a1*)self)->styleSheet;
        if (styleSheetPtr) {
            long long styleSheet = *styleSheetPtr;
            if (styleSheet) {
                v58v = styleSheet;
                goto L96;
            }
        }
        return 1;
    }
    case 0x2E: {
        if ((((Struct_140d92930_a1*)self)->textFieldFlags & 1) == 0) {
            setPooled((unsigned char*)object, poolOf(a2), "none", 4);
            return 1;
        }
        Struct_140d92930_v65* documentView = (Struct_140d92930_v65*)(((Struct_140d92930_a1*)self)->documentView);
        switch (documentView->alignmentFlags & 3) {
        case 0:
            setPooled((unsigned char*)object, poolOf(a2), "left", 4);
            return 1;
        case 1:
            setPooled((unsigned char*)object, poolOf(a2), "right", 5);
            return 1;
        case 2:
            setPooled((unsigned char*)object, poolOf(a2), "center", 6);
            return 1;
        default:
            setUndef((unsigned char*)object);
            return 1;
        }
    }
    case 0x2F:
        setBool((unsigned char*)object, (((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->viewFlags >> 3) & 1);
        return 1;
    case 0x30:
        setBool((unsigned char*)object, (((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->viewFlags >> 2) & 1);
        return 1;
    case 0x31:
        setBool((unsigned char*)object, ((Struct_140d92930_a1*)self)->unk9B != 0);
        return 1;
    case 0x32: {
        long long* v35 = (long long*)&((Struct_140d92930_a1*)self)->unkA0;
        if (*(unsigned*)&((Struct_140d92930_unkA0*)(((Struct_140d92930_a1*)self)->unkA0))->length) {
            GASValue_SetString((unsigned char*)object, v35);
            return 1;
        }
        GASValue_DropRefs((unsigned char*)object);
        *(unsigned char*)object = 1;
        return 1;
    }
    case 0x33: {
        char isEditable = GFxEditTextCharacter_IsSelectable(textField);
        GASValue_DropRefs((unsigned char*)object);
        *(unsigned char*)object = 2;
        ((unsigned char*)object)[8] = isEditable;
        return 1;
    }
    case 0x34:
        setBool((unsigned char*)object, (unsigned char)(~(((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->viewFlags >> 5)) & 1);
        return 1;
    case 0x35: {
        if ((((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->viewFlags & 0x40) != 0)
            setPooled((unsigned char*)object, poolOf(a2), "advanced", 8);
        else
            setPooled((unsigned char*)object, poolOf(a2), "normal", 6);
        return 1;
    }
    case 0x36: {
        unsigned hScrollOffset = GFxTextDocView_GetHScrollOffset((long long)((Struct_140d92930_a1*)self)->documentView);
        int numberResult = hScrollOffset / 0x14;
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x37: {
        int numberResult = (int)GFxTextDocView_GetVScrollOffset((long long)((Struct_140d92930_a1*)self)->documentView) + 1;
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x38: {
        int numberResult = GFxTextDocView_GetMaxVScroll(((Struct_140d92930_a1*)self)->documentView) + 1;
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x39: {
        unsigned maxHScroll = GFxTextDocView_GetMaxHScroll(((Struct_140d92930_a1*)self)->documentView);
        int numberResult = maxHScroll / 0x14;
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x3A:
        setBool((unsigned char*)object, ((Struct_140d92930_a1*)self)->unk97 != 0);
        return 1;
    case 0x3B: {
        int numberResult = (int)(*(unsigned*)&((Struct_140d92930_a1*)self)->unk94 & 0xFFFFFF);
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x3C: {
        int numberResult = (int)(*(unsigned*)&((Struct_140d92930_a1*)self)->unk98 & 0xFFFFFF);
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x3D: {
        int numberResult = (int)GFxTextDocView_GetBottomVScroll((long long)((Struct_140d92930_a1*)self)->documentView) + 1;
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x3E: {
        long long typeBits = (long long)*(unsigned long long*)&((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit;
        if (typeBits)
            typeBits = ((Struct_140d92930_typeBits*)typeBits)->editorFlags;
        else
            typeBits = ((Struct_140d92930_x78*)(((Struct_140d92930_a1*)self)->definition))->definitionFlags >> 3;
        bool isInput = (typeBits & 1) == 0;
        if (isInput)
            setPooled((unsigned char*)object, poolOf(a2), "input", 5);
        else
            setPooled((unsigned char*)object, poolOf(a2), "dynamic", 7);
        return 1;
    }
    case 0x3F: {
        int maximumLength = ((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->maxLength;
        if (maximumLength) {
            GASValue_SetNumber((unsigned char*)object, maximumLength);
        } else {
            GASValue_DropRefs((unsigned char*)object);
            *(unsigned char*)object = 1;
        }
        return 1;
    }
    case 0x40:
        setBool((unsigned char*)object, (((Struct_140d92930_a1*)self)->textFieldFlags >> 4) & 1);
        return 1;
    case 0x41:
        setBool((unsigned char*)object, (((Struct_140d92930_a1*)self)->textFieldFlags >> 7) & 1);
        return 1;
    case 0x42:
        setBool((unsigned char*)object, (((Struct_140d92930_a1*)self)->textFieldFlags >> 2) & 1);
        return 1;
    case 0x43: {
        Struct_140d92930_v38* firstContext = (Struct_140d92930_v38*)(*(char**)&(void*)((GASEnvironment*)a2)->StringContext_pContext);
        if (firstContext->isExtensionsEnabled != 1) goto L211;
        Struct_140d92930_v39* styleHolder = (Struct_140d92930_v39*)(((Struct_140d92930_a1*)self)->unk100);
        long long* unk10 = &firstContext->emptyString;
        long long* unk08 = &styleHolder->unk08;
        if (styleHolder == 0) unk08 = unk10;
        GASValue_SetString((unsigned char*)object, unk08);
        return 1;
    }
    case 0x44:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetInt((unsigned char*)object, (int)(*(unsigned*)&((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->effectColor & 0xFFFFFF));
        return 1;
    case 0x45: {
        char* o = ((char* (*)(void*))VT(textField, 0xE0))(textField);
        if (((Struct_140d92930_xF0_b*)(((Struct_140d92930_o*)o)->globalContext))->isExtensionsEnabled != 1) goto L211;
        int shiftedBits = ((Struct_140d92930_a1*)self)->characterFlags >> 0xB;
        setBool((unsigned char*)object, shiftedBits & 1);
        return 1;
    }
    case 0x46: {
        char* o = ((char* (*)(void*))VT(textField, 0xE0))(textField);
        if (((Struct_140d92930_xF0_b*)(((Struct_140d92930_o*)o)->globalContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, (((Struct_140d92930_a1*)self)->textFieldFlags >> 3) & 1);
        return 1;
    }
    case 0x47: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        char* selectionHandler = ((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit;
        if (!selectionHandler) {
            GASValue_SetNumber((unsigned char*)object, -1.0);
            return 1;
        }
        unsigned long long selectionIndex = GFxTextEditorKit_GetCursorPos(selectionHandler);
        setNumU64((unsigned char*)object, selectionIndex);
        return 1;
    }
    case 0x48: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        int linesCount = GFxTextDocView_GetLinesCount((long long)((Struct_140d92930_a1*)self)->documentView);
        GASValue_SetNumber((unsigned char*)object, linesCount);
        return 1;
    }
    case 0x49: {
        char* secondContext = *(char**)&(void*)((GASEnvironment*)a2)->StringContext_pContext;
        if (((Struct_140d92930_secondContext*)secondContext)->isExtensionsEnabled != 1) goto L211;
        Struct_140d92930_v65* alignedView = (Struct_140d92930_v65*)(((Struct_140d92930_a1*)self)->documentView);
        if ((alignedView->viewFlags & 2) == 0 || ((alignedView->alignmentFlags >> 2) & 3) == 0) {
            setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "none", 4);
            return 1;
        }
        int t = (alignedView->alignmentFlags >> 2) & 3;
        if (t == 1) {
            setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "top", 3);
            return 1;
        }
        int alignmentCase = t - 2;
        if (t != 2) {
            if (alignmentCase != 1) {
                setUndef((unsigned char*)object);
                return 1;
            }
            setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "center", 6);
            return 1;
        }
        setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "bottom", 6);
        return 1;
    }
    case 0x4A:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled == 1)
            GASValue_SetNumber((unsigned char*)object, (float)((float)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk1C2 / 20.0f));
        goto L211;
    case 0x4B: {
        char* secondContext = *(char**)&(void*)((GASEnvironment*)a2)->StringContext_pContext;
        if (((Struct_140d92930_secondContext*)secondContext)->isExtensionsEnabled != 1) goto L211;
        int maskedBits = (((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->alignmentFlags >> 2) & 3;
        if (maskedBits) {
            int remainingCase = maskedBits - 1;
            if (remainingCase) {
                int alignmentCase = remainingCase - 1;
                if (alignmentCase) {
                    if (alignmentCase != 1) {
                        setUndef((unsigned char*)object);
                        return 1;
                    }
                    setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "center", 6);
                } else {
                    setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "bottom", 6);
                }
            } else {
                setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "top", 3);
            }
        } else {
            setPooled((unsigned char*)object, ((Struct_140d92930_secondContext*)secondContext)->stringManager, "none", 4);
        }
        return 1;
    }
    case 0x4C: {
        Struct_140d92930_v70* thirdContext = (Struct_140d92930_v70*)(*(char**)&(void*)((GASEnvironment*)a2)->StringContext_pContext);
        if (thirdContext->isExtensionsEnabled == 1) {
            int m = (((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->alignmentFlags >> 4) & 3;
            const char* s;
            size_t n;
            char* pool = (char*)thirdContext->pool;
            if (m == 1) {
                s = "shrink";
                n = 6;
            } else if (m == 2) {
                n = 3;
                s = "fit";
            } else {
                n = 4;
                s = "none";
            }
            char* constStringNode = (char*)GASStringManager_CreateConstStringNode(pool, s, n, 0);
            setStrObj((unsigned char*)object, constStringNode);
        }
        goto L211;
    }
    case 0x4D:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, ((Struct_140d92930_a1*)self)->extraFieldFlags & 1);
        goto L211;
    case 0x4E:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, (*(unsigned short*)&((Struct_140d92930_a1*)self)->textFieldFlags >> 9) & 1);
        goto L211;
    case 0x4F: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        if (!GFxEditTextCharacter_IsSelectable(textField) || !*(unsigned long long*)&((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit) {
            GASValue_SetNumber((unsigned char*)object, -1.0);
            return 1;
        }
        unsigned long long selectionIndex = ((unsigned long long (*)(void*))VT(textField, 0x300))(textField);
        setNumU64((unsigned char*)object, selectionIndex);
        return 1;
    }
    case 0x50: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        if (GFxEditTextCharacter_IsSelectable(textField) && *(unsigned long long*)&((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit) {
            unsigned long long selectionIndex = ((unsigned long long (*)(void*))VT(textField, 0x308))(textField);
            setNumU64((unsigned char*)object, selectionIndex);
        } else {
            GASValue_SetNumber((unsigned char*)object, -1.0);
        }
        return 1;
    }
    case 0x51: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        Struct_140d92930_v77* firstEditor = (Struct_140d92930_v77*)(((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit);
        if (!firstEditor) goto L211;
        GASValue_SetNumber((unsigned char*)object, firstEditor->unk78);
        return 1;
    }
    case 0x52: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        Struct_140d92930_v77* secondEditor = (Struct_140d92930_v77*)(((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit);
        if (!secondEditor) goto L211;
        GASValue_SetNumber((unsigned char*)object, secondEditor->unk7C);
        return 1;
    }
    case 0x53: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        Struct_140d92930_v77* thirdEditor = (Struct_140d92930_v77*)(((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit);
        if (!thirdEditor) goto L211;
        GASValue_SetNumber((unsigned char*)object, thirdEditor->unk80);
        return 1;
    }
    case 0x54: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        Struct_140d92930_v77* fourthEditor = (Struct_140d92930_v77*)(((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->editorKit);
        if (!fourthEditor) goto L211;
        GASValue_SetNumber((unsigned char*)object, fourthEditor->unk84);
        return 1;
    }
    case 0x55:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, (*(unsigned short*)&((Struct_140d92930_a1*)self)->textFieldFlags >> 0xA) & 1);
        return 1;
    case 0x56:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, (*(unsigned short*)&((Struct_140d92930_a1*)self)->textFieldFlags >> 0xB) & 1);
        return 1;
    case 0x5A: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        unsigned char shiftedBits = ((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->viewFlags >> 7;
        GASValue_DropRefs((unsigned char*)object);
        *(unsigned char*)object = 2;
        ((unsigned char*)object)[8] = shiftedBits;
        return 1;
    }
    case 0x5B:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)(unsigned)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk198 * 0.0625f));
        return 1;
    case 0x5C:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)(unsigned)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk199 * 0.0625f));
        return 1;
    case 0x5D:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)(unsigned)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk19A * 0.0625f));
        return 1;
    case 0x5E:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (double)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk1C5);
        return 1;
    case 0x5F:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, ((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->extraViewFlags & 1);
        return 1;
    case 0x60: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        unsigned char ch = ((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->extraViewFlags;
        setBool((unsigned char*)object, (ch >> 1) & 1);
        return 1;
    }
    case 0x62:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk19F / 255.0f));
        return 1;
    case 0x63:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk1A2 / 10.0f));
        return 1;
    case 0x64:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)(unsigned)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk19C * 0.0625f));
        return 1;
    case 0x65:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)(unsigned)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk19D * 0.0625f));
        return 1;
    case 0x66:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk1A4 / 20.0f));
        return 1;
    case 0x67:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, (((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->effectFlags >> 6) & 1);
        return 1;
    case 0x68:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        setBool((unsigned char*)object, (((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->effectFlags >> 5) & 1);
        return 1;
    case 0x69: {
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        int numberResult = (((signed char)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->effectFlags >> 0x1F) & 1) + 1;
        GASValue_SetNumber((unsigned char*)object, numberResult);
        return 1;
    }
    case 0x6A:
        if (((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->isExtensionsEnabled != 1) goto L211;
        GASValue_SetNumber((unsigned char*)object, (float)((float)(unsigned)((Struct_140d92930_x80*)(((Struct_140d92930_a1*)self)->documentView))->unk19E * 0.0625f));
        return 1;
    case 0x6B:
        goto L211;
    default:
        if (!((char (*)(void*, unsigned, void*, int))VT(textField, 0x240))(textField, standardMemberConstant, object, 0)) goto L211;
        return 1;
    }

L211: {
    Struct_140d92930_v82* memberObject = (Struct_140d92930_v82*)(((Struct_140d92930_a1*)self)->memberDelegate);
    if (memberObject) return ((char (*)(void*, void*, void*, void*))(((void**)memberObject->objectInterface)[0x20 / 8]))(&memberObject->objectInterface, a2, newname, object);
    if (a2 && *newname == ((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->protoName) {
        v58v = (long long)((Struct_140d92930_a1*)self)->proto;
        goto L96;
    }
    Struct_140d92930_v83* memberPrototype = (Struct_140d92930_v83*)(((Struct_140d92930_a1*)self)->proto);
    if (memberPrototype && ((char (*)(void*, void*, void*, void*))(((void**)memberPrototype->objectInterface)[0x20 / 8]))(&memberPrototype->objectInterface, a2, newname, object)) return 1;
    const char* g = "_global";
    do {
        unsigned char ch = *(unsigned char*)(*(char**)*newname + index++);
        if (ch != (unsigned char)g[index - 1]) return 0;
    } while (index != 8);
    if (a2) {
        v58v = (long long)((Struct_140d92930_xF0*)(*(char**)&((GASEnvironment*)a2)->StringContext_pContext))->globalObject;
        goto L96;
    }
    return 0;
}
L96:
    GASValue_SetAsObject((char*)object, (char*)v58v);
    return 1;
}
