// name: GFxTextFormat::Intersection  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.620, 4 matched callees agree; declared GFxTextFormat GFxTextFormat::Intersection(GFxTextFormat const &)const)
// sub_140dff1d0: paragraph/text-format intersection. Builds a local format block (0x44 bytes, same layout as
// the destination a2) holding the attributes a1 and a3 agree on, then copy-constructs a2 from it. Attribute
// presence bits live in the word at +0x42 (0x10/0x20/0x40/0x80 booleans in byte +0x40, 1 colour+alpha, 2 size
// (/20), 4 face name, 8 id, 0x100 url, 0x200 handle, 0x400 alpha, 0x800 object). Returns a2.
#include "types/GFxTextFormat.h"
#include "types/GFxTextFormatRecord.h"
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dff1d0_xfffffffffffffffcULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dff1d0_xfffffffffffffffcULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dff1d0_xfffffffffffffffcULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dff1d0_xfffffffffffffffcULL_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dff1d0_secondFmt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dff1d0_secondFmt_2 {
    unsigned char _pad_0[0x3B];
    unsigned char colorAlpha;  // 3B  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dff1d0_secondFmt_2) == 0x3C, "Struct_140dff1d0_secondFmt_2 layout");
}

namespace {
// Struct_140dff1d0_p28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dff1d0_p28 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dff1d0_p28) == 0xC, "Struct_140dff1d0_p28 layout");
}

namespace {
// Struct_140dff1d0_secondHandleRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dff1d0_secondHandleRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dff1d0_secondHandleRef) == 0xC, "Struct_140dff1d0_secondHandleRef layout");
}

namespace {
// Struct_140dff1d0_firstFmt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dff1d0_firstFmt {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x18];
    unsigned int unk38;                 // 38
    short unk3C;                        // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dff1d0_firstFmt) == 0x48, "Struct_140dff1d0_firstFmt layout");
}

namespace {
// Struct_140dff1d0_outFmt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dff1d0_outFmt {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x24];
    long long unk28;                    // 28
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned short unk3C;               // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dff1d0_outFmt) == 0x48, "Struct_140dff1d0_outFmt layout");
}

namespace {
// Struct_140dff1d0_secondFmt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dff1d0_secondFmt {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    long long unk10;                    // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x18];
    unsigned int unk38;                 // 38
    short unk3C;                        // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned char unk42;  // 42
    unsigned char _pad_43[0x5];
};
static_assert(sizeof(Struct_140dff1d0_secondFmt) == 0x48, "Struct_140dff1d0_secondFmt layout");
}

extern "C" void GFxValue_ctor_fcc30(void* out, long long ctx);  // 140cfcc30
extern "C" void GFxTextFormat_SetFontList_00300(char* self, void* src);  // 140e00300
extern "C" char* GFxTextFormat_GetFontList(GFxTextFormatRecord* self);  // 140dfebb0
extern "C" int GString_CompareNoCase(const char* a, const char* b);  // 140cfe2f0: _stricmp
extern "C" int* GFxTextFormat_GetFontHandle(GFxTextFormatRecord* self);  // 140dfeb20
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" long long GFxTextFormat_GetImageDesc_fef80(GFxTextFormatRecord* self);  // 140dfef80
extern "C" unsigned long long GStringDH_CopyConstructHelper(unsigned long long* out, unsigned long long* in, void* p);  // 140cfe3d0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_143275ae0[];

namespace {
struct TF {
    unsigned rc;
    unsigned pad;
    unsigned long long o1a, o1b;
    unsigned long long o2a, o2b;
    long long p28;
    int* p30;
    unsigned d38;
    unsigned short w3c;
    unsigned short w3e;
    unsigned char b40;
    unsigned char pad41;
    unsigned short w42;
};

// retail: rdx = (tagged ptr & ~3) is passed to Free (vslot 0x60) -- and rdx,-4 before the call
inline void freeBlock(unsigned long long o) {
    void* g = *(void**)GMemory_pGlobalHeap;
    (*(void (**)(void*, void*))(*(char**)g + 0x60))(g, (void*)(o & 0xfffffffffffffffcULL));
}
}

extern "C" char* sub_140dff1d0(GFxTextFormatRecord* firstFmt /* src: GUESS (medium) */,
                               GFxTextFormat* outFmt /* src: GUESS (medium) */,
                               GFxTextFormatRecord* secondFmt /* src: GUESS (medium) */) {
    long long ctx = (long long)secondFmt->fontListHeap;  // src: GUESS (low)
    TF L;
    L.rc = 1;
    GFxValue_ctor_fcc30(&L.o1a, ctx);
    GFxValue_ctor_fcc30(&L.o2a, ctx);
    unsigned short firstFlags = firstFmt->presentMask;  // src: GUESS (medium)
    unsigned short outFlags = 0;  // src: GUESS (medium)
    unsigned char boolBits = 0;  // src: GUESS (medium)
    L.p28 = 0;
    L.p30 = 0;
    unsigned colorDword = 0xff000000;  // src: GUESS (medium)
    L.d38 = 0xff000000;
    L.w3c = 0;
    L.w3e = 0;
    L.b40 = 0;
    L.w42 = 0;
    if ((firstFlags & 0x10) != 0 && (*(unsigned char*)&secondFmt->presentMask & 0x10) != 0) {
        unsigned char secondBoolBit = secondFmt->formatFlags & 1;  // src: GUESS (medium)
        if ((firstFmt->formatFlags & 1) == secondBoolBit) {
            outFlags = 0x10;
            L.w42 = 0x10;
            boolBits = secondBoolBit != 0;
            L.b40 = boolBits;
        }
    }
    if ((firstFlags & 0x20) != 0 && (*(unsigned char*)&secondFmt->presentMask & 0x20) != 0 &&
        ((firstFmt->formatFlags & 2) != 0) == ((secondFmt->formatFlags & 2) != 0)) {
        if ((secondFmt->formatFlags & 2) != 0)
            boolBits |= 2;
        else
            boolBits &= (unsigned char)~2u;
        outFlags |= 0x20;
        L.b40 = boolBits;
        L.w42 = outFlags;
    }
    if ((firstFlags & 0x40) != 0 && (*(unsigned char*)&secondFmt->presentMask & 0x40) != 0 &&
        ((firstFmt->formatFlags & 4) != 0) == ((secondFmt->formatFlags & 4) != 0)) {
        if ((secondFmt->formatFlags & 4) != 0)
            boolBits |= 4;
        else
            boolBits &= (unsigned char)~4u;
        outFlags |= 0x40;
        L.b40 = boolBits;
        L.w42 = outFlags;
    }
    if ((firstFlags & 0x80) != 0 && ((signed char)*(unsigned char*)&secondFmt->presentMask < 0) &&
        ((firstFmt->formatFlags & 8) != 0) == ((secondFmt->formatFlags & 8) != 0)) {
        unsigned char newBoolBits;  // src: GUESS (low)
        if ((secondFmt->formatFlags & 8) != 0)
            newBoolBits = boolBits | 8;
        else
            newBoolBits = boolBits & 0xf7;
        L.b40 = newBoolBits;
        outFlags |= 0x80;
        L.w42 = outFlags;
    }
    if ((firstFlags & 1) != 0 && (*(unsigned char*)&secondFmt->presentMask & 1) != 0) {
        unsigned colorVal = secondFmt->color;  // src: GUESS (medium)
        if (firstFmt->color == colorVal) {
            outFlags |= 1;
            L.d38 = colorVal;
            L.w42 = outFlags;
            colorDword = colorVal;
        }
    }
    if ((firstFlags & 0x400) != 0 && (secondFmt->presentMask & 0x400) != 0) {
        unsigned char alphaByte = ((Struct_140dff1d0_secondFmt_2*)secondFmt)->colorAlpha;  // src: GUESS (medium)
        if (((Struct_140dff1d0_secondFmt_2*)firstFmt)->colorAlpha == alphaByte) {
            L.d38 = (colorDword & 0xffffff) | ((unsigned)alphaByte << 0x18);
            outFlags |= 0x400;
            L.w42 = outFlags;
        }
    }
    if ((firstFlags & 2) != 0 && (*(unsigned char*)&secondFmt->presentMask & 2) != 0 &&
        (float)(int)(short)firstFmt->letterSpacing / 20.0f == (float)(int)(short)secondFmt->letterSpacing / 20.0f) {
        outFlags |= 2;
        L.w3c = (unsigned short)(short)secondFmt->letterSpacing;
        L.w42 = outFlags;
    }
    if ((firstFlags & 8) != 0 && (*(unsigned char*)&secondFmt->presentMask & 8) != 0 &&
        firstFmt->fontSize == secondFmt->fontSize) {
        L.w3e = secondFmt->fontSize;
        L.w42 = outFlags | 8;
    }
    if ((firstFlags & 4) != 0 && (*(unsigned char*)&secondFmt->presentMask & 4) != 0 &&
        !GString_CompareNoCase((const char*)((firstFmt->fontList & 0xfffffffffffffffcULL) + 0xc),
                               (const char*)((secondFmt->fontList & 0xfffffffffffffffcULL) + 0xc))) {
        char* tmpStr = GFxTextFormat_GetFontList(secondFmt);  // src: GUESS (medium)
        GFxTextFormat_SetFontList_00300((char*)&L, tmpStr);
    }
    if ((firstFmt->presentMask & 0x800) != 0 && (secondFmt->presentMask & 0x800) != 0) {
        int* secondObj = GFxTextFormat_GetFontHandle(secondFmt);  // src: GUESS (medium)
        if (GFxTextFormat_GetFontHandle(firstFmt) == secondObj) {
            int* secondObjRef = GFxTextFormat_GetFontHandle(secondFmt);  // src: GUESS (medium)
            if (secondObjRef)
                ++*secondObjRef;
            if (L.p30)
                GFxFontHandle_Release(L.p30);
            L.p30 = secondObjRef;
            L.w42 |= 0x800;
        }
    }
    if ((firstFmt->presentMask & 0x100) != 0 && GString_GetLength(&firstFmt->url) &&
        (secondFmt->presentMask & 0x100) != 0 && GString_GetLength(&secondFmt->url) &&
        !GString_CompareNoCase((const char*)((firstFmt->url & 0xfffffffffffffffcULL) + 0xc),
                               (const char*)((secondFmt->url & 0xfffffffffffffffcULL) + 0xc))) {
        GString_assign_fd1f0(&L.o2a, &secondFmt->url);
        L.w42 |= 0x100;
    }
    if ((firstFmt->presentMask & 0x200) != 0 && (secondFmt->presentMask & 0x200) != 0) {
        long long secondHandle = GFxTextFormat_GetImageDesc_fef80(secondFmt);  // src: GUESS (medium)
        if (GFxTextFormat_GetImageDesc_fef80(firstFmt) == secondHandle) {
            Struct_140dff1d0_secondHandleRef* secondHandleRef = (Struct_140dff1d0_secondHandleRef*)GFxTextFormat_GetImageDesc_fef80(secondFmt);  // src: GUESS (medium)
            if (secondHandleRef)
                ++secondHandleRef->refCount;
            if (L.p28)
                GRefCountNTSImpl_Release((void*)L.p28);
            L.p28 = (long long)secondHandleRef;
            L.w42 |= 0x200;
        }
    }
    outFmt->RefCount = 1;
    GStringDH_CopyConstructHelper(&outFmt->FontList_pData, &L.o1a, (void*)L.o1b);  // src: GUESS (low)
    GStringDH_CopyConstructHelper((unsigned long long*)&outFmt->Url_pData, &L.o2a, (void*)L.o1b);  // src: GUESS (low)
    long long p28Copy = L.p28;  // src: GUESS (low)
    if (p28Copy)
        ++((Struct_140dff1d0_p28*)L.p28)->refCount;
    int* p30Copy = L.p30;  // src: GUESS (low)
    *(long long*)&outFmt->pImageDesc = L.p28;
    if (p30Copy)
        ++*L.p30;
    *(void**)&outFmt->pFontHandle = L.p30;
    outFmt->Color = L.d38;
    outFmt->LetterSpacing = L.w3c;
    outFmt->FontSize = L.w3e;
    outFmt->FormatFlags = L.b40;
    outFmt->PresentMask = L.w42;
    if (L.p30)
        GFxFontHandle_Release(L.p30);
    if (L.p28)
        GRefCountNTSImpl_Release((void*)L.p28);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140dff1d0_xfffffffffffffffcULL*)(L.o2a & 0xfffffffffffffffcULL))->refCount[0], -1) == 1)
        freeBlock(L.o2a);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140dff1d0_xfffffffffffffffcULL_b*)(L.o1a & 0xfffffffffffffffcULL))->refCount[0], -1) == 1)
        freeBlock(L.o1a);
    return (char*)outFmt;  // src: GUESS (low)
}
