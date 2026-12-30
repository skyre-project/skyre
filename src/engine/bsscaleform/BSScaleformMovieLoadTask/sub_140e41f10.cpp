// name: GFxTextParagraph::GetTextFormat  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GFxTextParagraph::GetTextFormat: gives the format that all characters of a range have in common; the text view asks for the range at a point)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e41f10: text-format intersection over the character range [a3, a4) of the text object a1. Walks the
// range with a run iterator (sub_140e405e0 / sub_140e45020), takes the format of the first run as-is and
// intersects every following run's format into it (sub_140dff1d0), then copy-constructs the result into a2.
// Returns a2.
#include "types/Struct_140d8e400.h"
#include "types/GMemoryHeap.h"
#include "types/ScaleformStyledTextBuffer.h"
#include "types/Struct_140e42450.h"
#include "types/GFxTextFormatRecord.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e41f10_xfffffffffffffffcULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e41f10_xfffffffffffffffcULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e41f10_xfffffffffffffffcULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e41f10_xfffffffffffffffcULL_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e41f10_xfffffffffffffffcULL_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e41f10_xfffffffffffffffcULL_c {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e41f10_xfffffffffffffffcULL_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e41f10_xfffffffffffffffcULL_d {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct GFxTextFormat;
struct GFxTextFormatRecord;
struct GMemoryHeap;

namespace {
// Struct_140e41f10_p28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e41f10_p28 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41f10_p28) == 0xC, "Struct_140e41f10_p28 layout");
}

// Opaque_140e41f10_v26: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e41f10_v26;

namespace {
// Struct_140e41f10_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e41f10_v29 {
    unsigned long long startIndex;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41f10_v29) == 0x10, "Struct_140e41f10_v29 layout");
}

namespace {
// Struct_140e41f10_run: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e41f10_run {
    unsigned long long startIndex;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned long long textFormat;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41f10_run) == 0x18, "Struct_140e41f10_run layout");
}

extern "C" long long* GFxTextParagraph_GetIteratorAt(char* self, long long* it, long long target);  // 140e405e0
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" long long* GFxTextParagraph_StyledTextRun_Set(void* out, long long a, long long b, long long c, void* d);  // 140e45020
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" unsigned long long GStringDH_CopyConstructHelper(void* out, void* in, void* p);  // 140cfe3d0
extern "C" unsigned long long* GFxValue_ctor_fcc30(void* out, GMemoryHeap* ctx);  // 140cfcc30
extern "C" char* GFxTextFormat_Intersection(GFxTextFormatRecord* firstFmt, GFxTextFormat* outFmt, GFxTextFormatRecord* secondFmt);  // 140dff1d0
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
// run iterator filled by sub_140e405e0 / sub_140e45020
struct It {
    unsigned long long a;               // +0x00 pointer into the text
    unsigned long long b;               // +0x08 start position
    long long c;                        // +0x10 span length
    int* fmt;                           // +0x18 refcounted format of the span
    unsigned long long d;               // +0x20
    unsigned long long* runs;           // +0x28 run array {data, size}; 0x18-byte runs {start, len, fmt}
    long long idx;                      // +0x30
    unsigned long long* str;            // +0x38 {data, length}
    unsigned long long pos;             // +0x40
};

inline void freeBlock(void* arg) {
    void* g = *(void**)GMemory_pGlobalHeap;
    ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, arg);
}
inline void freeBlock0(unsigned long long o) {  // retail: rdx = o & ~3
    void* g = *(void**)GMemory_pGlobalHeap;
    ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)(o & 0xfffffffffffffffcULL));
}

// L = *src (field-wise, with refcounts), as inlined at both copy sites
inline void assignTF(TF& L, const char* sArg) {
    GFxTextFormatRecord* s = (GFxTextFormatRecord*)sArg;
    L.rc = *(const unsigned*)s;
    GString_assign_fd1f0(&L.o1a, (unsigned long long*)(&s->fontList));
    L.o1b = (const unsigned long long)s->fontListHeap;
    GString_assign_fd1f0(&L.o2a, (unsigned long long*)(&s->url));
    L.o2b = s->urlHeap;
    Struct_140d8e400* p28 = (Struct_140d8e400*)(const long long)s->imageDesc;
    if (p28)
        ++p28->refCount;
    if (L.p28)
        GRefCountNTSImpl_Release((void*)L.p28);
    L.p28 = (const long long)s->imageDesc;
    int* p30 = (int* const)s->fontHandle;
    if (p30)
        ++*p30;
    if (L.p30)
        GFxFontHandle_Release(L.p30);
    L.p30 = (int* const)s->fontHandle;
    L.d38 = s->color;
    L.w3c = s->letterSpacing;
    L.w3e = s->fontSize;
    L.b40 = s->formatFlags;
    L.w42 = s->presentMask;
}
}

// text: the text object; out: destination format; begin/end: character range [begin, end)
extern "C" GFxTextFormatRecord* sub_140e41f10(ScaleformStyledTextBuffer* text /* src: GUESS (medium) */, GFxTextFormatRecord* out /* src: GUESS (medium) */, unsigned long long begin /* src: GUESS (medium) */, u64 end /* src: GUESS (medium) */) {
    GFxTextFormatRecord* textFormatRecord = out;
    It it;
    GFxTextParagraph_GetIteratorAt((char*)text, (long long*)&it, begin);
    unsigned long long curBegin = begin;
    if (end >= begin)
        curBegin = end;
    long long remaining = curBegin - begin;
    if (curBegin == 0xffffffffffffffffULL)
        remaining = 0x7fffffffffffffffLL;
    void* g = *(void**)GMemory_pGlobalHeap;
    long long ctx = (long long)((GMemoryHeap*)g)->vtbl->GetAllocHeap((GMemoryHeap*)g, text);
    TF L;
    L.rc = 1;
    GFxValue_ctor_fcc30(&L.o1a, (GMemoryHeap*)ctx);
    GFxValue_ctor_fcc30(&L.o2a, (GMemoryHeap*)ctx);
    L.d38 = 0xff000000;
    L.p28 = 0;
    int runCount = 0;
    L.p30 = 0;
    L.w3c = 0;
    L.w3e = 0;
    L.b40 = 0;
    L.w42 = 0;
    if (remaining > 0) {
        while (true) {
            unsigned long long position = it.pos;
            int* fmt = it.fmt;
            unsigned long long runStart = it.str[1];
            if (position >= runStart)
                break;
            Struct_140e42450* styledRun;
            bool fresh = false;
            if (it.idx < 0 || (unsigned long long)it.idx >= it.runs[1]) {
                it.a = it.str[0] + 2 * position;
                it.c = runStart - position;
                fresh = true;
            } else {
                Struct_140e41f10_run* run = (Struct_140e41f10_run*)(it.runs[0] + 0x18 * it.idx);
                unsigned long long unk00 = run->startIndex;
                if (position < unk00) {
                    it.c = unk00 - position;
                    it.a = it.str[0] + 2 * position;
                    fresh = true;
                } else {
                    styledRun = (Struct_140e42450*)GFxTextParagraph_StyledTextRun_Set(&it, it.str[0] + 2 * unk00, unk00,
                                                                                      run->length, (unsigned*)run->textFormat);
                }
            }
            if (fresh) {
                it.b = position;
                if (fmt) {
                    if (--*fmt == 0) {
                        GFxTextFormat_dtor(fmt);
                        freeBlock(fmt);
                    }
                }
                styledRun = (Struct_140e42450*)&it;
                it.fmt = 0;
            }
            GFxTextFormatRecord* unk18 = (GFxTextFormatRecord*)styledRun->format;
            if (unk18) {
                if (runCount++) {
                    TF T;
                    Opaque_140e41f10_v26* intersection = (Opaque_140e41f10_v26*)GFxTextFormat_Intersection(unk18, (GFxTextFormat*)&T, (GFxTextFormatRecord*)&L);
                    assignTF(L, (char*)intersection);
                    if (T.p30)
                        GFxFontHandle_Release(T.p30);
                    if (T.p28)
                        GRefCountNTSImpl_Release((void*)T.p28);
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e41f10_xfffffffffffffffcULL*)(T.o2a & 0xfffffffffffffffcULL))->refCount[0], -1) == 1)
                        freeBlock0(T.o2a);
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e41f10_xfffffffffffffffcULL_b*)(T.o1a & 0xfffffffffffffffcULL))->refCount[0], -1) == 1)
                        freeBlock0(T.o1a);
                } else {
                    assignTF(L, (char*)unk18);
                }
            }
            remaining -= (long long)styledRun->length;
            if (it.idx < 0 || (unsigned long long)it.idx >= it.runs[1]) {
                it.pos = it.str[1];
            } else {
                Struct_140e41f10_v29* object = (Struct_140e41f10_v29*)(it.runs[0] + 0x18 * it.idx);
                u64 reloadedPosition = it.pos;
                if (reloadedPosition >= object->startIndex) {
                    it.pos = reloadedPosition + object->length;
                    if (it.idx < (long long)it.runs[1])
                        ++it.idx;
                } else {
                    it.pos = object->startIndex;
                }
            }
            if (remaining <= 0)
                break;
        }
    }
    textFormatRecord->unk00 = 1;
    GStringDH_CopyConstructHelper(&textFormatRecord->fontList, &L.o1a, (void*)L.o1b);
    GStringDH_CopyConstructHelper(&textFormatRecord->url, &L.o2a, (void*)L.o1b);
    if (L.p28)
        ++((Struct_140e41f10_p28*)L.p28)->refCount;
    *(long long*)&textFormatRecord->imageDesc = L.p28;
    if (L.p30)
        ++*L.p30;
    textFormatRecord->fontHandle = L.p30;
    textFormatRecord->color = L.d38;
    textFormatRecord->letterSpacing = L.w3c;
    textFormatRecord->fontSize = L.w3e;
    textFormatRecord->formatFlags = L.b40;
    textFormatRecord->presentMask = L.w42;
    if (L.p30)
        GFxFontHandle_Release(L.p30);
    if (L.p28)
        GRefCountNTSImpl_Release((void*)L.p28);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e41f10_xfffffffffffffffcULL_c*)(L.o2a & 0xfffffffffffffffcULL))->refCount[0], -1) == 1)
        freeBlock0(L.o2a);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e41f10_xfffffffffffffffcULL_d*)(L.o1a & 0xfffffffffffffffcULL))->refCount[0], -1) == 1)
        freeBlock0(L.o1a);
    int* reloadedFmt = it.fmt;
    if (reloadedFmt) {
        if (--*reloadedFmt == 0) {
            GFxTextFormat_dtor(reloadedFmt);
            freeBlock(reloadedFmt);
        }
    }
    return textFormatRecord;
}
