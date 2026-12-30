// name: GFxEditTextCharacter::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.511, 20 matched callees agree; declared bool GFxEditTextCharacter::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140d99c20 -- Scaleform GFx AS2 TextField: set standard member (secondary-base thunk entry, this = a1 - 0x98).
// Resolves the member id (sub_140d35390), copies the value, lets the object's own SetStandardMember hook (vf +0x238)
// claim it, otherwise switches on the id (0x19..0x6a: html/autoSize/align/border/textColor/filters/...) and falls back
// to the generic object member setter sub_140d37740.
// Reconstructed from retail asm (1.7.104.0). Frame objects modelled at retail offsets:
//   rsp+0x30 Value (0x20), rbp+0x10 text-format record (case 0x29), rbp-0x80 refcounted filter list (case 0x19/0x56).
#include "types/GFxEditTextCharacter.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/GFxCharacterHandle.h"
#include "types/GString__DataDesc.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d99c20_fmt: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_140d99c20_fmt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08
    unsigned char unk18[0x10];          // 18
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
};
}

namespace {
// Struct_setFilters_list: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_setFilters_list {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x1];
    unsigned short unk1A;  // 1A
    unsigned char _pad_1C[0x2];
    unsigned short unk1E;  // 1E
    unsigned char _pad_20[0x4];
    unsigned int unk24;  // 24
};
}

namespace {
// Struct_setFilters_obj: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_setFilters_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x50];  // +20
    char* unk70;                        // 70
    int unk78;                          // 78
};
}

namespace {
// Struct_140d99c20_o_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d99c20_o_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x8];
    unsigned char objectInterface[0x8];  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d99c20_o_2) == 0x28, "Struct_140d99c20_o_2 layout");
}

namespace {
// Struct_140d99c20_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d99c20_old {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d99c20_old) == 0x10, "Struct_140d99c20_old layout");
}

namespace {
// Struct_140d99c20_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d99c20_o {
    unsigned char _pad_0[0x8];
    void* styleString;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d99c20_o) == 0x10, "Struct_140d99c20_o layout");
}

extern "C" char DAT_143275ae0[];  // GMemory global heap pointer
extern "C" char vtbl_141a2f218[];  // filter-list object vtable

extern "C" int GFxASCharacter_GetStandardMemberConstant(long long* self, long long* newname);  // 140d35390
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void* GFxEditTextCharacter_GetTextFieldASObject(char* self);  // 140d94160
extern "C" unsigned char GASObject_InvokeWatchpoint(long long* self, char* environment, long long* prop, char* newVal, char* resultVal);  // 140d135f0
extern "C" void GASValue_assign(char* dst, char* src);  // 140d0be80
extern "C" void GASValue_dtor(char* v);  // 140d0be30
extern "C" bool GASValue_ToBool(char* v, char* env);  // 140d0dde0
extern "C" int GASValue_ToInt32(char* v, char* env);  // 140d0dfc0
extern "C" double GASValue_ToNumber(char* v, char* env);  // 140d0e090
extern "C" unsigned int GASValue_ToUInt32(char* v, char* env);  // 140d0eff0
extern "C" char* GASValue_ToObject(char* v, char* env);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long env, int base, char noMeta);  // 140d0ead0
extern "C" long long* GASValue_ToStringVersioned(char* v, long long* out, long long env, unsigned long long version);  // 140d0ef80
extern "C" bool Scaleform_GFx_NumberUtil_IsNaN(double d);  // 140d0d400
extern "C" void GASStringNode_ReleaseNode(char* s);  // 140d0a7e0
extern "C" void GASString_ResolveLowercase_Impl(char* s);  // 140d0aa20
extern "C" char* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" char* GASStringManager_CreateStringNode_09c80(long long pool, char* str);  // 140d09c80
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" unsigned long long* GFxValue_ctor_fcc30(unsigned long long* pair, unsigned long long value);  // 140cfcc30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* o);  // 140cf6c80
extern "C" void GRefCountImplCore_dtor_f3100(char* o);  // 140cf3100
extern "C" unsigned int GFxCharacter_GetVersion(char* self);  // 140d35710
extern "C" void GFxEditTextCharacter_ResetBlink(char* self, long long enable, long long bitFourFlag);  // 140d991e0
extern "C" void GFxTextDocView_SetTextFormat(char* self, char* obj, unsigned long long key, long long adj);  // 140e50030
extern "C" void* GFxTextFormat_assign(void* self, void* src);  // 140d8e400
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(void* self, void* src);  // 140e45180
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long GArrayDataBase_dtor_8df00(char* self);  // 140d8df00
extern "C" void GFxEditTextCharacter_CollectUrlZones(char* self);  // 140d8fef0
extern "C" void GFxEditTextCharacter_UpdateUrlStyles(char* self);  // 140d9e360
extern "C" long long GFxEditTextCharacter_UpdateAutosizeSettings(char* self);  // 140d9e190
extern "C" char GFxEditTextCharacter_UpdateTextFromVariable(char* self);  // 140d9e210
extern "C" char GFxASCharacter_ModifyOptimizedPlayListLocal(char* self, char* movieRoot);  // 140d8be70
extern "C" char* GFxEditTextCharacter_CreateEditorKit(char* self);  // 140d90620
extern "C" unsigned char GFxTextDocView_SetWordWrap(char* tf);  // 140e50300
extern "C" unsigned char GDocView_ClearWordWrap(char* tf);  // 140e48b10
extern "C" bool GFxTextDocView_SetHScrollOffset(char* tf, unsigned n);  // 140e4fd80
extern "C" char GFxTextDocView_SetVScrollOffset(char* tf, unsigned n);  // 140e50060
extern "C" unsigned char GDocView_SetAutoSizeY(char* tf);  // 140e4fad0
extern "C" void Scaleform_Render_Text_DocView_SetFontScaleFactor(char* tf, float v);  // 140e4fcd0
extern "C" long long GArrayBase_GArrayData_GPoint_GAllocatorLH_GArrayDefaultPolicy_Clear(char* a1);  // 140d8f980
extern "C" long long GArrayData_GPoint_GAllocatorLH_GArrayDefaultPolicy_PushBack(char* vec, char* elem);  // 140d98220
extern "C" void* GFxEditTextCharacter_SetDirtyFlag(char* self);  // 140d994f0
extern "C" char GFxEditTextCharacter_ParseRestrict(char* self, char** s);  // 140d96610
extern "C" long long GFxTextEditorKit_InvalidateSelectionColors(char* self);  // 140e52240
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char GFxTextFilter_LoadFilterDesc(char* self, char* filter);  // 140e02ee0
extern "C" char GFxASCharacter_SetMember(long long* character, long long environment, long long* nameStr, char* newValue, long long propFlags);  // 140d37740
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec: memcpy
extern "C" float crt_fmodf(float x, float y);  // 1415a988e: fmodf
extern "C" float crt_cosf(float x);  // 1415a98e8: cosf
extern "C" float crt_sinf(float x);  // 1415a98ee: sinf

namespace {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef long long i64;
typedef unsigned long long u64;

template <class T>
inline T& F(void* p, i64 off) { return *(T*)((char*)p + off); }
inline void* vfn(void* o, int off) { return (*(void***)o)[off / 8]; }

inline void* heapAlloc(u64 n) {
    void* h = *(void**)GMemory_pGlobalHeap;
    return ((void* (*)(void*, u64, u64))vfn(h, 0x50))(h, n, 0);
}
inline void heapFree(void* p) {
    void* h = *(void**)GMemory_pGlobalHeap;
    ((void (*)(void*, void*))vfn(h, 0x60))(h, p);
}
// ASString node release (refcount +0x10)
inline void asRelease(char* s) {
    if (--F<int>(s, 0x10) == 0) GASStringNode_ReleaseNode(s);
}
// GString (tagged pointer) release: node refcount +8
inline void gstrRelease(u64 tagged) {
    char* n = (char*)(tagged & ~3ull);
    if (_InterlockedExchangeAdd((volatile long*)&((GFxCharacterHandle*)n)->pCharacter, -1) == 1) heapFree(n);
}
// GC object release (refcount +0x10, 26-bit count)
inline void gcRelease(char* o) {
    if (o) {
        u32 rc = F<u32>(o, 0x10);
        if (rc & 0x3FFFFFF) {
            F<u32>(o, 0x10) = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(o);
        }
    }
}
// compare GString chars (node+0xC) with a literal, n bytes including the terminator
inline bool gstrEq(u64 tagged, const char* lit, i64 n) {
    const char* c = (const char*)&((GString__DataDesc*)(tagged & ~3ull))->Data[0];
    for (i64 i = 0; i < n; ++i)
        if (c[i] != lit[i]) return false;
    return true;
}
inline void markDirty(char* self) {
    char* r = ((char* (*)(char*))vfn(self, 0xA8))(self);
    if (r) F<u32>(r, 0x25E0) |= 0x400u;
}
// interned-string compare against an ASString (case-sensitivity depends on SWF version)
inline bool asStrEq(char* a2, char* other, const char* lit, u32 len) {
    u8 ver = F<u8>(a2, 0xF8);
    char* s = GASStringManager_CreateConstStringNode(F<char*>(F<char*>(a2, 0xF0), 0x4F8), lit, len, 0);
    ++F<int>(s, 0x10);
    bool eq;
    if (ver <= 6) {
        if (!F<i64>(s, 8)) GASString_ResolveLowercase_Impl(s);
        if (!F<i64>(other, 8)) GASString_ResolveLowercase_Impl(other);
        eq = F<i64>(s, 8) == F<i64>(other, 8);
    } else {
        eq = s == other;
    }
    asRelease(s);
    return eq;
}
inline u8 clamp16(double d) {
    float f = (float)d * 16.0f + 0.5f;
    u32 c = (u32)(i64)f;
    return c < 0xFF ? (u8)c : (u8)0xFF;
}
inline void setFlag16(char* a1, bool b, u16 bit) {
    u16 w = F<u16>(a1, 0xC8);
    F<u16>(a1, 0xC8) = b ? (u16)(w | bit) : (u16)(w & (u16)~bit);
}
inline bool v6(char* a2) { return F<u8>(F<char*>(a2, 0xF0), 0x558) == 1; }

// case 0x19 / 0x56 (non-v6): filters -> collect drop-shadow-like filter records into a list object
void setFilters(char* self, char* a2, char* val) {
    char* obj = GASValue_ToObject(val, a2);
    if (!obj) return;
    u64 k = GASGlobalContext_GetPrototype(*(char**)&((GASEnvironment*)a2)->StringContext_pContext, 2);
    if (!((bool (*)(char*, char*, u64, u8))vfn((char*)&((Struct_setFilters_obj*)obj)->unk20[0], 0x90))((char*)&((Struct_setFilters_obj*)obj)->unk20[0], a2, k, 1)) return;
    alignas(16) char list[0x30];
    u8 any = 0;
    *(u32*)&((Struct_setFilters_list*)list)->unk10 = 0x80100000u;
    ((Struct_setFilters_list*)list)->unk08 = 1;
    *(u32*)&((Struct_setFilters_list*)list)->unk14 = 0xFF104040u;
    F<void*>(list, 0) = vtbl_141a2f218;
    *(u32*)&((Struct_setFilters_list*)list)->unk1A = 0x5001C2u;
    *(u32*)&((Struct_setFilters_list*)list)->unk1E = 0x390039u;
    *(u64*)&((Struct_setFilters_list*)list)->unk24 = 0;
    *(u8*)&((Struct_setFilters_list*)list)->unk18 = 0;
    if (((Struct_setFilters_obj*)obj)->unk78 > 0) {
        i64 off = 0;
        int i = 0;
        do {
            char* e = F<char*>(((Struct_setFilters_obj*)obj)->unk70, off);
            if (e) {
                char* o2 = GASValue_ToObject(e, a2);
                if (o2) {
                    u64 k2 = GASGlobalContext_GetPrototype(*(char**)&((GASEnvironment*)a2)->StringContext_pContext, 0x25);
                    if (((bool (*)(char*, char*, u64, u8))vfn(o2 + 0x20, 0x90))(o2 + 0x20, a2, k2, 1)) {
                        GFxTextFilter_LoadFilterDesc(list, o2 + 0x68);
                        any = 1;
                    }
                }
            }
            ++i;
            off += 8;
        } while (i < ((Struct_setFilters_obj*)obj)->unk78);
        if (any) {
            ((void (*)(char*, char*))vfn(self, 0x3A0))(self, list);
            GFxEditTextCharacter_SetDirtyFlag(self);
            ((void (*)(char*, i64))vfn(self, 0x40))(self, 0);
        }
    }
    GRefCountImplCore_dtor_f3100(list);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d99c20(GFxEditTextCharacter* a1, GASEnvironment* a2, GASString* a3, GASValue* src /* src: GUESS (medium) */, GASPropFlags* a5) {
    char* self = (char*)a1 - 0x98;
    long long propFlags = (long long)a5;
    u32 id = GFxASCharacter_GetStandardMemberConstant((long long*)self, (long long*)a3);
    alignas(16) char val[0x20];
    GASValue_ctor_0b700(val, (char*)src);
    if (id > 0x15 && a2 && GFxEditTextCharacter_GetTextFieldASObject(self)) {
        char* t = F<char*>(a1, 0x110);
        if (F<i64>(t, 0x58)) {
            alignas(16) char tmp[0x20];
            tmp[0] = 0;
            if (GASObject_InvokeWatchpoint((long long*)t, (char*)a2, (long long*)a3, val, tmp)) GASValue_assign(val, tmp);
            GASValue_dtor(tmp);
        }
    }
    if (((bool (*)(char*, u32, char*, i64))vfn(self, 0x238))(self, id, (char*)src, 0)) goto ret1;

    switch (id) {
    case 0x19:
        setFilters(self, (char*)a2, val);
        goto ret1;
    case 0x26: {
        GFxEditTextCharacter_ResetBlink(self, 1, 0);
        u64 n = GFxCharacter_GetVersion(self);
        char* s;
        GASValue_ToStringVersioned(val, (long long*)&s, (long long)a2, n);
        ((void (*)(char*, void*, u8, u8))vfn(self, 0x3A8))(self, *(void**)s, 0, 1);
        asRelease(s);
        goto ret1;
    }
    case 0x29: {
        u32 c = GASValue_ToUInt32(val, (char*)a2);
        u64 x = F<u64>(F<char*>(a2, 0xF0), 0x520);
        alignas(16) char fmt[0x50];
        F<int>(fmt, 0) = 1;
        GFxValue_ctor_fcc30((u64*)&((Struct_140d99c20_fmt*)fmt)->unk08[0], x);
        GFxValue_ctor_fcc30((u64*)(fmt + 0x18), x);
        F<u16>(fmt, 0x42) = 1;
        c &= 0xFFFFFFu;
        F<u64>(fmt, 0x28) = 0;
        F<u64>(fmt, 0x30) = 0;
        F<u32>(fmt, 0x3C) = 0;
        F<u32>(fmt, 0x38) = c | 0xFF000000u;
        F<u8>(fmt, 0x40) = 0;
        GFxTextDocView_SetTextFormat(F<char*>(a1, 0x80), fmt, 0, -1);
        GFxTextFormat_assign(fmt, F<void*>(F<char*>(F<char*>(a1, 0x80), 0x10), 0x38));
        F<u16>(fmt, 0x42) |= 1;
        F<u32>(fmt, 0x38) = (F<u32>(fmt, 0x38) & 0xFF000000u) | c;
        GFxStyledText_SetDefaultTextFormat_45180(F<void*>(F<char*>(a1, 0x80), 0x10), fmt);
        markDirty(self);
        GFxTextFormat_dtor(fmt);
        goto ret1;
    }
    case 0x2B:
        setFlag16((char*)a1, GASValue_ToBool(val, (char*)a2), 2);
        goto ret1;
    case 0x2C: {
        u64 n = GFxCharacter_GetVersion(self);
        char* s;
        GASValue_ToStringVersioned(val, (long long*)&s, (long long)a2, n);
        ((void (*)(char*, void*, u8, u8))vfn(self, 0x3A8))(self, *(void**)s, (F<u8>(a1, 0xC8) >> 1) & 1, 1);
        asRelease(s);
        goto ret1;
    }
    case 0x2D: {
        char* o = GASValue_ToObject(val, (char*)a2);
        if (o && ((int (*)(char*))vfn((char*)&((Struct_140d99c20_o_2*)o)->objectInterface[0], 0x10))((char*)&((Struct_140d99c20_o_2*)o)->objectInterface[0]) == 0x1F) {
            char** holder = F<char**>(a1, 0xD8);
            if (!holder) {
                char* n = (char*)heapAlloc(0x40);
                if (n) {
                    F<u64>(n, 0) = 0;
                    F<u64>(n, 8) = 0;
                    F<u64>(n, 0x10) = 0;
                    F<u64>(n, 0x18) = 0;
                    F<u32>(n, 0x20) = 0;
                    F<u16>(n, 0x24) = 0;
                    F<u32>(n, 0x28) = 0;
                    F<u16>(n, 0x2C) = 0;
                    F<u32>(n, 0x30) = 0;
                    F<u16>(n, 0x34) = 0;
                    F<u32>(n, 0x38) = 0;
                    F<u16>(n, 0x3C) = 0;
                } else {
                    n = 0;
                }
                Struct_140d99c20_old* old = (Struct_140d99c20_old*)F<char*>(a1, 0xD8);
                if ((char*)old != n) {
                    if (old && F<u8>(a1, 0xE0)) {
                        F<u8>(a1, 0xE0) = 0;
                        GArrayDataBase_dtor_8df00((char*)&old->entries);
                        gcRelease(F<char*>(old, 0));
                        heapFree(old);
                    }
                    F<char*>(a1, 0xD8) = n;
                }
                F<u8>(a1, 0xE0) = n != 0;
                holder = F<char**>(a1, 0xD8);
            }
            F<u32>(o, 0x10) = (F<u32>(o, 0x10) + 1) & 0x8FFFFFFFu;
            gcRelease(holder[0]);
            holder[0] = o;
            char* ed = F<char*>(F<char*>(a1, 0x80), 0x180);
            if (ed) F<u16>(ed, 0x88) |= 1;
            markDirty(self);
        } else {
            char** holder = F<char**>(a1, 0xD8);
            if (holder) {
                gcRelease(holder[0]);
                holder[0] = 0;
            }
        }
        GFxEditTextCharacter_CollectUrlZones(self);
        GFxEditTextCharacter_UpdateUrlStyles(self);
        goto ret1;
    }
    case 0x2E: {
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        const char* p;
        if (val[0] == 2)
            p = GASValue_ToBool(val, (char*)a2) ? "left" : "none";
        else
            p = *(char**)s;
        u64 g;
        GString_ctor_fc860((void**)&g, p);
        u8 oldBit = F<u8>(a1, 0xC8) & 1;
        u16 w = F<u16>(a1, 0xC8);
        u8 oldAlign = F<u8>(F<char*>(a1, 0x80), 0x1C4) & 3;
        char* tf;
        if (gstrEq(g, "none", 5)) {
            F<u16>(a1, 0xC8) = w & 0xFFFE;
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) &= 0xFC;
            F<u8>(tf, 0x1C8) |= 1;
        } else {
            F<u16>(a1, 0xC8) = w | 1;
            if (gstrEq(g, "left", 5)) {
                tf = F<char*>(a1, 0x80);
                F<u8>(tf, 0x1C4) &= 0xFC;
                F<u8>(tf, 0x1C8) |= 1;
            } else if (gstrEq(g, "right", 6)) {
                tf = F<char*>(a1, 0x80);
                F<u8>(tf, 0x1C4) &= 0xFD;
                F<u8>(tf, 0x1C4) |= 1;
                F<u8>(tf, 0x1C8) |= 1;
            } else if (gstrEq(g, "center", 7)) {
                tf = F<char*>(a1, 0x80);
                F<u8>(tf, 0x1C4) &= 0xFE;
                F<u8>(tf, 0x1C4) |= 2;
                F<u8>(tf, 0x1C8) |= 1;
            }
        }
        if (oldAlign != (F<u8>(F<char*>(a1, 0x80), 0x1C4) & 3) || oldBit != (F<u8>(a1, 0xC8) & 1))
            GFxEditTextCharacter_UpdateAutosizeSettings(self);
        markDirty(self);
        gstrRelease(g);
        asRelease(s);
        goto ret1;
    }
    case 0x2F: {
        u8 cur = (F<u8>(F<char*>(a1, 0x80), 0x1C6) & 8) != 0;
        u8 b = GASValue_ToBool(val, (char*)a2);
        if (b == cur) goto dirty;
        if (b)
            GFxTextDocView_SetWordWrap(F<char*>(a1, 0x80));
        else
            GDocView_ClearWordWrap(F<char*>(a1, 0x80));
        GFxEditTextCharacter_UpdateAutosizeSettings(self);
        goto dirty;
    }
    case 0x30: {
        u8 cur = (F<u8>(F<char*>(a1, 0x80), 0x1C6) & 4) != 0;
        u8 b = GASValue_ToBool(val, (char*)a2);
        if (cur == b) goto dirty;
        if (b)
            F<u8>(F<char*>(a1, 0x80), 0x1C6) |= 4;
        else
            F<u8>(F<char*>(a1, 0x80), 0x1C6) &= ~4;
        GFxEditTextCharacter_UpdateAutosizeSettings(self);
        goto dirty;
    }
    case 0x31:
        F<u8>(a1, 0x9B) = GASValue_ToBool(val, (char*)a2) ? 0xFF : 0;
        goto dirty;
    case 0x32: {
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        ++F<int>(s, 0x10);
        asRelease(F<char*>(a1, 0xA0));
        F<char*>(a1, 0xA0) = s;
        asRelease(s);
        GFxEditTextCharacter_UpdateTextFromVariable(self);
        F<u16>(a1, 0xC8) |= 0x4000;
        char* r = ((char* (*)(char*))vfn(self, 0xA8))(self);
        GFxASCharacter_ModifyOptimizedPlayListLocal(self, r);
        goto ret1;
    }
    case 0x33: {
        bool b = GASValue_ToBool(val, (char*)a2);
        char* ed = F<char*>(F<char*>(self, 0x118), 0x180);
        if (b) {
            char* r = GFxEditTextCharacter_CreateEditorKit(self);
            F<u16>(r, 0x88) |= 2;
            goto ret1;
        }
        if (ed) F<u16>(ed, 0x88) &= ~2;
        goto ret1;
    }
    case 0x34:
        if (GASValue_ToBool(val, (char*)a2))
            F<u8>(F<char*>(a1, 0x80), 0x1C6) &= ~0x20;
        else
            F<u8>(F<char*>(a1, 0x80), 0x1C6) |= 0x20;
        goto ret1;
    case 0x35: {
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        if (asStrEq((char*)a2, s, "normal", 6))
            F<u8>(F<char*>(a1, 0x80), 0x1C6) &= ~0x40;
        else if (asStrEq((char*)a2, s, "advanced", 8))
            F<u8>(F<char*>(a1, 0x80), 0x1C6) |= 0x40;
        markDirty(self);
        asRelease(s);
        goto ret1;
    }
    case 0x36: {
        int n = GASValue_ToInt32(val, (char*)a2);
        if (n < 0) n = 0;
        GFxTextDocView_SetHScrollOffset(F<char*>(a1, 0x80), 20 * n);
        goto dirty;
    }
    case 0x37: {
        int n = GASValue_ToInt32(val, (char*)a2);
        if (n < 1) n = 1;
        GFxTextDocView_SetVScrollOffset(F<char*>(a1, 0x80), n - 1);
        goto dirty;
    }
    case 0x3A:
        F<u8>(a1, 0x97) = GASValue_ToBool(val, (char*)a2) ? 0xFF : 0;
        goto dirty;
    case 0x3B:
        if (!Scaleform_GFx_NumberUtil_IsNaN(GASValue_ToNumber(val, (char*)a2)))
            F<u32>(a1, 0x94) = (GASValue_ToUInt32(val, (char*)a2) & 0xFFFFFFu) | (F<u32>(a1, 0x94) & 0xFF000000u);
        goto dirty;
    case 0x3C:
        if (!Scaleform_GFx_NumberUtil_IsNaN(GASValue_ToNumber(val, (char*)a2)))
            F<u32>(a1, 0x98) = (GASValue_ToUInt32(val, (char*)a2) & 0xFFFFFFu) | (F<u32>(a1, 0x98) & 0xFF000000u);
        goto dirty;
    case 0x3E: {
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        if (asStrEq((char*)a2, s, "dynamic", 7)) {
            char* ed = F<char*>(F<char*>(a1, 0x80), 0x180);
            if (ed) F<u16>(ed, 0x88) |= 1;
        } else if (asStrEq((char*)a2, s, "input", 5)) {
            char** holder = F<char**>(a1, 0xD8);
            if (!holder || !holder[0]) {
                char* r = GFxEditTextCharacter_CreateEditorKit(self);
                F<u16>(r, 0x88) &= ~1;
            }
        }
        F<u8>(F<char*>(a1, 0x80), 0x1C8) |= 1;
        asRelease(s);
        goto ret1;
    }
    case 0x3F: {
        double d = GASValue_ToNumber(val, (char*)a2);
        if (Scaleform_GFx_NumberUtil_IsNaN(d) || !(d >= 0.0)) goto ret1;
        char* tf = F<char*>(a1, 0x80);
        F<u32>(tf, 0x170) = GASValue_ToUInt32(val, (char*)a2);
        goto ret1;
    }
    case 0x40:
        setFlag16((char*)a1, GASValue_ToBool(val, (char*)a2), 0x10);
        goto ret1;
    case 0x41:
        setFlag16((char*)a1, GASValue_ToBool(val, (char*)a2), 0x80);
        goto ret1;
    case 0x42: {
        u8 cur = (F<u8>(a1, 0xC8) & 4) != 0;
        u8 b = GASValue_ToBool(val, (char*)a2);
        if (cur != b) {
            u16 w = F<u16>(a1, 0xC8);
            F<u16>(a1, 0xC8) = b ? (u16)(w | 4) : (u16)(w & 0xFFFB);
            if (b)
                F<u8>(F<char*>(a1, 0x80), 0x1C6) |= 0x10;
            else
                F<u8>(F<char*>(a1, 0x80), 0x1C6) &= ~0x10;
            F<u8>(F<char*>(a1, 0x80), 0x1C8) |= 2;
        }
        goto dirty;
    }
    case 0x43: {  // shadow style string "s{x,y}t{x,y}"
        if (!v6((char*)a2)) goto dflt;
        markDirty(self);
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        char* ss = F<char*>(a1, 0x100);
        const char* str = *(char**)s;
        if (!ss) {
            ss = (char*)heapAlloc(0x40);
            if (ss) {
                char* e = F<char*>(F<char*>(a2, 0xF0), 0x10);
                F<char*>(ss, 8) = e;
                ++F<int>(e, 0x10);
                F<u64>(ss, 0x10) = 0;
                F<u64>(ss, 0x18) = 0;
                F<u64>(ss, 0x20) = 0;
                F<u64>(ss, 0x28) = 0;
                F<u64>(ss, 0x30) = 0;
                F<u64>(ss, 0x38) = 0;
                F<u32>(ss, 0) = 0xFF000000u;
            } else {
                ss = 0;
            }
            F<char*>(a1, 0x100) = ss;
            if (!ss) goto c43_done;
        }
        {
            char* tf = F<char*>(a1, 0x80);
            u32 c = F<u32>(tf, 0x1AC) & 0xFFFFFFu;
            F<u8>(F<char*>(a1, 0x100), 0) = F<u8>(F<char*>(a1, 0x80), 0x1AC);
            F<u8>(F<char*>(a1, 0x100), 1) = c >> 8;
            F<u8>(F<char*>(a1, 0x100), 2) = c >> 16;
            F<u8>(F<char*>(a1, 0x80), 0x19B) |= 1;
        }
        {
            Struct_140d99c20_o* o = (Struct_140d99c20_o*)F<char*>(a1, 0x100);
            char buf[0x18];
        restart:
            GArrayBase_GArrayData_GPoint_GAllocatorLH_GArrayDefaultPolicy_Clear((char*)((Struct_140d99c20_o_2*)o)->unk10);
            GArrayBase_GArrayData_GPoint_GAllocatorLH_GArrayDefaultPolicy_Clear(F<char*>(a1, 0x100) + 0x28);
            {
                const char* p = str;
                char* target = 0;
                for (;;) {
                    char c = *p;
                    if (!c) break;
                    if (((c - 0x53) & 0xDF) == 0) {
                        target = F<char*>(a1, 0x100) + 0x10;
                        ++p;
                        continue;
                    }
                    if (((c - 0x54) & 0xDF) == 0) {
                        target = F<char*>(a1, 0x100) + 0x28;
                        ++p;
                        continue;
                    }
                    if (c == '{' && target) {
                        const char* q0 = p + 1;
                        const char* q = q0;
                        while (*q && *q != ',') ++q;
                        if (*q) {
                            i64 n = q - q0;
                            if (n <= 0x17) {
                                crt_memcpy(buf, q0, n);
                                buf[n] = 0;
                                char* ns = GASStringManager_CreateStringNode_09c80(F<i64>(F<char*>(a2, 0xF0), 0x4F8), buf);
                                ++F<int>(ns, 0x10);
                                alignas(16) char tv[0x20];
                                tv[0] = 5;
                                F<char*>(tv, 8) = ns;
                                ++F<int>(ns, 0x10);
                                float x = GASValue_ToNumber(tv, (char*)a2) * 20.0;
                                GASValue_dtor(tv);
                                asRelease(ns);
                                const char* r0 = q + 1;
                                const char* r = r0;
                                while (*r && *r != '}') ++r;
                                if (*r) {
                                    i64 m = r - r0;
                                    if (m <= 0x17) {
                                        crt_memcpy(buf, r0, m);
                                        buf[m] = 0;
                                        char* ns2 = GASStringManager_CreateStringNode_09c80(F<i64>(F<char*>(a2, 0xF0), 0x4F8), buf);
                                        ++F<int>(ns2, 0x10);
                                        alignas(16) char tv2[0x20];
                                        tv2[0] = 5;
                                        F<char*>(tv2, 8) = ns2;
                                        ++F<int>(ns2, 0x10);
                                        float y = GASValue_ToNumber(tv2, (char*)a2) * 20.0;
                                        GASValue_dtor(tv2);
                                        asRelease(ns2);
                                        float xy[2];
                                        xy[0] = x;
                                        xy[1] = y;
                                        GArrayData_GPoint_GAllocatorLH_GArrayDefaultPolicy_PushBack(target, (char*)xy);
                                        p = r + 1;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                    // malformed: reparse the previously stored style string
                    o = (Struct_140d99c20_o*)F<char*>(a1, 0x100);
                    str = *(char**)o->styleString;
                    goto restart;
                }
            }
            if (*str) {
                char* ns = GASStringManager_CreateStringNode_09c80(F<i64>(F<char*>(a2, 0xF0), 0x4F8), (char*)str);
                ++F<int>(ns, 0x10);
                char* ob = F<char*>(a1, 0x100);
                ++F<int>(ns, 0x10);
                asRelease(F<char*>(ob, 8));
                F<char*>(ob, 8) = ns;
                asRelease(ns);
            }
        }
    c43_done:
        asRelease(s);
        goto ret1;
    }
    case 0x44: {
        if (!v6((char*)a2)) goto dflt;
        markDirty(self);
        char* tf = F<char*>(a1, 0x80);
        F<u32>(tf, 0x1AC) = (GASValue_ToUInt32(val, (char*)a2) & 0xFFFFFFu) | ((u32)F<u8>(tf, 0x19F) << 24);
        if (!F<char*>(a1, 0x100)) goto ret1;
        u32 c = F<u32>(F<char*>(a1, 0x80), 0x1AC) & 0xFFFFFFu;
        F<u8>(F<char*>(a1, 0x100), 0) = F<u8>(F<char*>(a1, 0x80), 0x1AC);
        F<u8>(F<char*>(a1, 0x100), 1) = c >> 8;
        F<u8>(F<char*>(a1, 0x100), 2) = c >> 16;
        goto ret1;
    }
    case 0x45: {
        if (!v6((char*)a2)) goto dflt;
        char* env = ((char* (*)(char*))vfn(self, 0xE0))(self);
        bool b = GASValue_ToBool(val, env);
        u32 f = F<u32>(a1, 0x50);
        F<u32>(a1, 0x50) = b ? (f | 0x800u) : (f & 0xFFFFF7FFu);
        goto ret1;
    }
    case 0x46: {
        if (!v6((char*)a2)) goto dflt;
        char* env = ((char* (*)(char*))vfn(self, 0xE0))(self);
        setFlag16((char*)a1, GASValue_ToBool(val, env), 8);
        F<u8>(F<char*>(a1, 0x80), 0x1C8) |= 2;
        goto ret1;
    }
    case 0x49: {  // verticalAlign
        if (!v6((char*)a2)) goto dflt;
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        u64 g;
        GString_ctor_fc860((void**)&g, *(char**)s);
        char* tf = F<char*>(a1, 0x80);
        if (gstrEq(g, "none", 5)) {
            F<u8>(tf, 0x1C6) &= ~2;
            F<u8>(F<char*>(a1, 0x80), 0x1C4) &= 0xF3;
            F<u8>(F<char*>(a1, 0x80), 0x1C8) |= 1;
        } else {
            GDocView_SetAutoSizeY(tf);
            if (gstrEq(g, "top", 4)) {
                tf = F<char*>(a1, 0x80);
                F<u8>(tf, 0x1C4) &= ~8;
                F<u8>(tf, 0x1C4) |= 4;
                F<u8>(tf, 0x1C8) |= 1;
            } else if (gstrEq(g, "bottom", 7)) {
                tf = F<char*>(a1, 0x80);
                F<u8>(tf, 0x1C4) &= ~4;
                F<u8>(tf, 0x1C4) |= 8;
                F<u8>(tf, 0x1C8) |= 1;
            } else if (gstrEq(g, "center", 7)) {
                tf = F<char*>(a1, 0x80);
                F<u8>(tf, 0x1C4) |= 0xC;
                F<u8>(tf, 0x1C8) |= 1;
            }
        }
        ((void (*)(char*))vfn(self, 0x2C0))(self);
        GFxEditTextCharacter_SetDirtyFlag(self);
        gstrRelease(g);
        asRelease(s);
        goto ret1;
    }
    case 0x4A:
        if (v6((char*)a2)) {
            double d = GASValue_ToNumber(val, (char*)a2);
            if (d > 0.0 && d < 1000.0) Scaleform_Render_Text_DocView_SetFontScaleFactor(F<char*>(a1, 0x80), d);
            GFxEditTextCharacter_SetDirtyFlag(self);
        }
        goto dflt;
    case 0x4B: {  // verticalAutoSize
        if (!v6((char*)a2)) goto dflt;
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        u64 g;
        GString_ctor_fc860((void**)&g, *(char**)s);
        char* tf;
        if (gstrEq(g, "none", 5)) {
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) &= 0xF3;
            F<u8>(tf, 0x1C8) |= 1;
        } else if (gstrEq(g, "top", 4)) {
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) &= ~8;
            F<u8>(tf, 0x1C4) |= 4;
            F<u8>(tf, 0x1C8) |= 1;
        } else if (gstrEq(g, "bottom", 7)) {
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) &= ~4;
            F<u8>(tf, 0x1C4) |= 8;
            F<u8>(tf, 0x1C8) |= 1;
        } else if (gstrEq(g, "center", 7)) {
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) |= 0xC;
            F<u8>(tf, 0x1C8) |= 1;
        }
        GFxEditTextCharacter_SetDirtyFlag(self);
        gstrRelease(g);
        asRelease(s);
        goto ret1;
    }
    case 0x4C: {  // fontScaleType-like: none/shrink/fit
        if (!v6((char*)a2)) goto dflt;
        char* s;
        GASValue_ToStringImpl(val, (long long*)&s, (long long)a2, -1, 0);
        u64 g;
        GString_ctor_fc860((void**)&g, *(char**)s);
        char* tf;
        if (gstrEq(g, "none", 5)) {
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) &= 0xCF;
            F<u8>(tf, 0x1C8) |= 1;
        } else if (gstrEq(g, "shrink", 7)) {
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) &= ~0x20;
            F<u8>(tf, 0x1C4) |= 0x10;
            F<u8>(tf, 0x1C8) |= 1;
        } else if (gstrEq(g, "fit", 4)) {
            tf = F<char*>(a1, 0x80);
            F<u8>(tf, 0x1C4) &= ~0x10;
            F<u8>(tf, 0x1C4) |= 0x20;
            F<u8>(tf, 0x1C8) |= 1;
        }
        GFxEditTextCharacter_SetDirtyFlag(self);
        gstrRelease(g);
        asRelease(s);
        goto ret1;
    }
    case 0x4D: {
        if (!v6((char*)a2)) goto dflt;
        char* env = ((char* (*)(char*))vfn(self, 0xE0))(self);
        bool b = GASValue_ToBool(val, env);
        u16 w = F<u16>(a1, 0xC8);
        u16 nw = b ? (u16)(w | 0x100) : (u16)(w & 0xFEFF);
        F<u16>(a1, 0xC8) = nw;
        char* ed = F<char*>(F<char*>(a1, 0x80), 0x180);
        if (ed) {
            if (nw & 0x100)
                F<u16>(ed, 0x88) |= 4;
            else
                F<u16>(ed, 0x88) &= ~4;
        }
        goto ret1;
    }
    case 0x4E: {
        if (!v6((char*)a2)) goto dflt;
        char* env = ((char* (*)(char*))vfn(self, 0xE0))(self);
        setFlag16((char*)a1, GASValue_ToBool(val, env), 0x200);
        goto ret1;
    }
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54: {
        if (!v6((char*)a2)) goto dflt;
        char* ed = F<char*>(F<char*>(a1, 0x80), 0x180);
        if (!ed) goto dflt;
        F<u32>(ed, 0x78 + 4 * (int)(id - 0x51)) = GASValue_ToUInt32(val, (char*)a2);
        GFxTextEditorKit_InvalidateSelectionColors(ed);
        goto ret1;
    }
    case 0x55:
        if (!v6((char*)a2)) goto dflt;
        setFlag16((char*)a1, GASValue_ToBool(val, (char*)a2), 0x400);
        goto ret1;
    case 0x56:
        if (v6((char*)a2)) {
            setFlag16((char*)a1, GASValue_ToBool(val, (char*)a2), 0x800);
            goto ret1;
        }
        setFilters(self, (char*)a2, val);
        goto ret1;
    case 0x5A:
        if (!v6((char*)a2)) goto dflt;
        if (GASValue_ToBool(val, (char*)a2))
            F<u8>(F<char*>(a1, 0x80), 0x1C6) |= 0x80;
        else
            F<u8>(F<char*>(a1, 0x80), 0x1C6) &= ~0x80;
        goto dirty;
    case 0x5B:
    case 0x5C:
    case 0x5D: {
        if (!v6((char*)a2)) goto dflt;
        char* tf = F<char*>(a1, 0x80);
        F<u8>(tf, 0x198 + (int)(id - 0x5B)) = clamp16(GASValue_ToNumber(val, (char*)a2));
        goto dirty;
    }
    case 0x5E: {
        if (!v6((char*)a2)) goto dflt;
        char* tf = F<char*>(a1, 0x80);
        F<u8>(tf, 0x1C5) = (u8)(i64)GASValue_ToNumber(val, (char*)a2);
        goto dirty;
    }
    case 0x5F:
    case 0x60: {
        if (!v6((char*)a2)) goto dflt;
        char* tf = F<char*>(a1, 0x80);
        u8 bit = id == 0x5F ? 1 : 2;
        bool b = GASValue_ToBool(val, (char*)a2);
        u8 c = F<u8>(tf, 0x1C7);
        F<u8>(tf, 0x1C7) = b ? (u8)(c | bit) : (u8)(c & ~bit);
        goto dirty;
    }
    case 0x61:
        if ((u8)val[0] <= 1 || (u8)val[0] == 0xA) {
            u64* p = F<u64*>(a1, 0x108);
            if (p) {
                heapFree((void*)p[0]);
                heapFree(p);
            }
            F<u64*>(a1, 0x108) = 0;
        } else {
            char* sv[2];
            GASValue_ToStringImpl(val, (long long*)sv, (long long)a2, -1, 0);
            GFxEditTextCharacter_ParseRestrict(self, sv);
            asRelease(sv[0]);
        }
        goto dflt;
    case 0x62: {
        if (!v6((char*)a2)) goto dflt;
        F<u8>(F<char*>(a1, 0x80), 0x19B) &= ~1;
        char* tf = F<char*>(a1, 0x80);
        float f = (float)GASValue_ToNumber(val, (char*)a2) * 255.0f;
        f = f < 255.0f ? f : 255.0f;
        f = 0.0f > f ? 0.0f : f;
        int i = f;
        F<u8>(tf, 0x19F) = i;
        F<u8>(tf, 0x1AF) = i;
        goto dirty;
    }
    case 0x63:
    case 0x66: {
        if (!v6((char*)a2)) goto dflt;
        F<u8>(F<char*>(a1, 0x80), 0x19B) &= ~1;
        char* tf = F<char*>(a1, 0x80);
        double d = GASValue_ToNumber(val, (char*)a2);
        int ang, dist;
        if (id == 0x63) {
            short a = (short)(int)(crt_fmodf(d, 360.0f) * 10.0f);
            F<short>(tf, 0x1A2) = a;
            ang = a;
            dist = F<short>(tf, 0x1A4);
        } else {
            short v = (short)(int)((float)d * 20.0f);
            F<short>(tf, 0x1A4) = v;
            ang = F<short>(tf, 0x1A2);
            dist = v;
        }
        float fd = dist;
        float rad = (float)ang * 3.1415927f / 1800.0f;
        F<short>(tf, 0x1A6) = (short)(int)(crt_cosf(rad) * fd);
        F<short>(tf, 0x1A8) = (short)(int)(crt_sinf(rad) * fd);
        goto dirty;
    }
    case 0x64:
    case 0x65: {
        if (!v6((char*)a2)) goto dflt;
        F<u8>(F<char*>(a1, 0x80), 0x19B) &= ~1;
        char* tf = F<char*>(a1, 0x80);
        F<u8>(tf, 0x19C + (int)(id - 0x64)) = clamp16(GASValue_ToNumber(val, (char*)a2));
        goto dirty;
    }
    case 0x67:
    case 0x68: {
        if (!v6((char*)a2)) goto dflt;
        F<u8>(F<char*>(a1, 0x80), 0x19B) &= ~1;
        char* tf = F<char*>(a1, 0x80);
        u8 bit = id == 0x67 ? 0x40 : 0x20;
        bool b = GASValue_ToBool(val, (char*)a2);
        u8 c = F<u8>(tf, 0x19B);
        F<u8>(tf, 0x19B) = b ? (u8)(c | bit) : (u8)(c & ~bit);
        goto dirty;
    }
    case 0x69: {
        if (!v6((char*)a2)) goto dflt;
        F<u8>(F<char*>(a1, 0x80), 0x19B) &= ~1;
        char* tf = F<char*>(a1, 0x80);
        u32 v = GASValue_ToUInt32(val, (char*)a2);
        u8 c = F<u8>(tf, 0x19B);
        F<u8>(tf, 0x19B) = v <= 1 ? (u8)(c & 0x7F) : (u8)(c | 0x80);
        goto dirty;
    }
    case 0x6A: {
        if (!v6((char*)a2)) goto dflt;
        F<u8>(F<char*>(a1, 0x80), 0x19B) &= ~1;
        char* tf = F<char*>(a1, 0x80);
        F<u8>(tf, 0x19E) = clamp16(GASValue_ToNumber(val, (char*)a2));
        GFxEditTextCharacter_SetDirtyFlag(self);
        goto ret1;
    }
    default:
        goto dflt;
    }

ret1:
    GASValue_dtor(val);
    return 1;
dirty:
    markDirty(self);
    goto ret1;
dflt: {
    char r = GFxASCharacter_SetMember((long long*)a1, (long long)a2, (long long*)a3, val, propFlags);
    GASValue_dtor(val);
    return r;
}
}
