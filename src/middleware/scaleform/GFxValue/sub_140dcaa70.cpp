// name: GASTextFormatObject::SetTextFormat  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.697, 2 matched callees agree; declared void GASTextFormatObject::SetTextFormat(GASStringContext *,GFxTextFormat const &))
// sub_140dcaa70 -- Scaleform AS2 TextFormat object fill: copies the native text-format record a3 into the AS2 object
// a1 (sub_140d8e400 at +0x68), then publishes every present field as an AS property through SetMember (vfunc +0x50 of
// a1+0x20): bold, italic, underline, size (twips / 20), font, color, letterSpacing, kerning, url and (caps flag)
// alpha; absent fields are published as undefined/null (type byte 1, copied with sub_140d0b700).
#include "types/GASGlobalContext.h"
#include "types/GASTextFormatObject.h"
#include "types/GASStringContext.h"
#include "types/GFxTextFormatRecord.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_setMember_a2_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_setMember_a2_2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_setMember_node_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_setMember_node_2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_strProp_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_strProp_a2 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
}

namespace {
// Struct_strProp_v33: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_strProp_v33 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140dcaa70_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcaa70_a3 {
    unsigned char _pad_0[0x3B];
    unsigned char colorAlpha;  // 3B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcaa70_a3) == 0x3C, "Struct_140dcaa70_a3 layout");
}
extern "C" void* GFxTextFormat_assign(void* self, void* src);  // 140d8e400
extern "C" void* GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" char* GFxTextFormat_GetFontList(char* self);  // 140dfebb0
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40

namespace {
// A scratch AS Value: type byte at +0, payload (double / pointer) at +8.
struct Val {
    unsigned char type;
    char pad[7];
    double d;
    long long rest[2];
};

// Looks up the interned name, calls SetMember(this+0x20, ctx, &name, val, &flags) and drops the name reference.
__forceinline void setMember(char* a1, long long* a2, const char* name, unsigned long long len, void* val,
                             unsigned* flagsDw) {
    char* ctx = *(char**)a2;
    *(unsigned char*)flagsDw = 0;
    char* node = (char*)GASStringManager_CreateConstStringNode(((Struct_setMember_a2_2*)ctx)->unk4F8, name, len, 0);
    ++((Struct_setMember_node_2*)node)->unk10;
    ((void (*)(char*, long long*, void*, void*, void*))(*(void***)&((GASTextFormatObject*)a1)->unk20)[0xa])((char*)&((GASTextFormatObject*)a1)->unk20, a2, &node, val,
                                                                                                            flagsDw);
    if (--((Struct_setMember_node_2*)node)->unk10 == 0)
        GASStringNode_ReleaseNode(node);
}

// bool-valued property: present -> Value(bool), absent -> copy of the null Value
__forceinline void boolProp(char* a1, long long* a2, char* a3, bool present, bool bit, const char* name,
                            unsigned long long len, Val* v73, unsigned* flagsDw) {
    Val v74;
    Val v76;
    if (present) {
        v74.type = 2;
        *(unsigned char*)&v74.d = bit;
        setMember(a1, a2, name, len, &v74, flagsDw);
        GASValue_dtor(&v74);
    } else {
        void* v7 = GASValue_ctor_0b700(&v76, v73);
        setMember(a1, a2, name, len, v7, flagsDw);
        GASValue_dtor(&v76);
    }
}
// number-valued property
__forceinline void numProp(char* a1, long long* a2, bool present, double value, const char* name,
                           unsigned long long len, Val* v73, unsigned* flagsDw) {
    Val v74;
    Val v76;
    if (present) {
        v74.type = 3;
        v74.d = value;
        setMember(a1, a2, name, len, &v74, flagsDw);
        GASValue_dtor(&v74);
    } else {
        void* v7 = GASValue_ctor_0b700(&v76, v73);
        setMember(a1, a2, name, len, v7, flagsDw);
        GASValue_dtor(&v76);
    }
}
// string-valued property from a tagged string pointer
__forceinline void strProp(char* a1, long long* a2, bool present, unsigned long long* tagged, const char* name,
                           unsigned long long len, Val* v73, unsigned* flagsDw) {
    Val v74;
    Val v76;
    char* v33 = 0;
    if (present) {
        unsigned long long s = *tagged & 0xfffffffffffffffcull;
        v33 = (char*)GASStringManager_CreateStringNode_0a130(((Struct_strProp_a2*)(*(char**)a2))->unk4F8, (char*)(s + 0xc),
                                                             *(unsigned long long*)s & 0x7fffffffffffffffull);
        ++((Struct_strProp_v33*)v33)->unk10;
        v74.type = 5;
        *(char**)&v74.d = v33;
        ++((Struct_strProp_v33*)v33)->unk10;
        setMember(a1, a2, name, len, &v74, flagsDw);
        GASValue_dtor(&v74);
        if (--((Struct_strProp_v33*)v33)->unk10 == 0)
            GASStringNode_ReleaseNode(v33);
    } else {
        void* v7 = GASValue_ctor_0b700(&v76, v73);
        setMember(a1, a2, name, len, v7, flagsDw);
        GASValue_dtor(&v76);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dcaa70(GASTextFormatObject* textFormatObject /* src: GUESS (medium) */, GASStringContext* strings /* src: GUESS (low) */, GFxTextFormatRecord* src /* src: GUESS (medium) */) {
    unsigned flagsDw = 0;
    Val defaultValue;
    GFxTextFormat_assign(&textFormatObject->TextFormat_RefCount, src);
    unsigned char f42 = *(unsigned char*)&src->presentMask;
    defaultValue.type = 1;

    boolProp((char*)textFormatObject, (long long*)strings, (char*)src, (f42 >> 4) & 1, src->formatFlags & 1, "bold", 4, &defaultValue, &flagsDw);
    boolProp((char*)textFormatObject, (long long*)strings, (char*)src, (*(unsigned char*)&src->presentMask >> 5) & 1, (src->formatFlags >> 1) & 1, "italic",
             6, &defaultValue, &flagsDw);
    boolProp((char*)textFormatObject, (long long*)strings, (char*)src, (*(unsigned char*)&src->presentMask & 0x40) != 0, (src->formatFlags & 4) != 0,
             "underline", 9, &defaultValue, &flagsDw);
    {
        bool present = (*(unsigned char*)&src->presentMask & 8) != 0;
        double v = 0;
        if (present)
            v = (float)(int)src->fontSize / 20.0f;
        numProp((char*)textFormatObject, (long long*)strings, present, v, "size", 4, &defaultValue, &flagsDw);
    }
    {
        bool present = (*(unsigned char*)&src->presentMask & 4) != 0;
        unsigned long long tagged = 0;
        if (present)
            tagged = *(unsigned long long*)GFxTextFormat_GetFontList((char*)src);
        strProp((char*)textFormatObject, (long long*)strings, present, &tagged, "font", 4, &defaultValue, &flagsDw);
    }
    {
        bool present = (*(unsigned char*)&src->presentMask & 1) != 0;
        double v = 0;
        if (present)
            v = (double)(long long)(unsigned long long)(src->color & 0xffffff);
        numProp((char*)textFormatObject, (long long*)strings, present, v, "color", 5, &defaultValue, &flagsDw);
    }
    {
        bool present = (*(unsigned char*)&src->presentMask & 2) != 0;
        double v = 0;
        if (present)
            v = (float)(int)(short)src->letterSpacing / 20.0f;
        numProp((char*)textFormatObject, (long long*)strings, present, v, "letterSpacing", 0xd, &defaultValue, &flagsDw);
    }
    {
        bool present = *(char*)&src->presentMask < 0;
        boolProp((char*)textFormatObject, (long long*)strings, (char*)src, present, (src->formatFlags & 8) != 0, "kerning", 7, &defaultValue, &flagsDw);
    }
    {
        bool present = (src->presentMask & 0x100) != 0 && GString_GetLength(&src->url);
        strProp((char*)textFormatObject, (long long*)strings, present, &src->url, "url", 3, &defaultValue, &flagsDw);
    }
    if ((*(unsigned char*)&strings->pContext->GFxExtensions) == 1) {
        bool present = (*(unsigned char*)&src->presentMask & 1) != 0;
        double v = 0;
        if (present)
            v = (double)((Struct_140dcaa70_a3*)src)->colorAlpha * 100.0 / 255.0;
        numProp((char*)textFormatObject, (long long*)strings, present, v, "alpha", 5, &defaultValue, &flagsDw);
    }
    GASValue_dtor(&defaultValue);
}
