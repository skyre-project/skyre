// name: TextDocument::GetTextAndParagraphFormat  // src: GUESS (confidence: medium) (fills char-format and paragraph-format outputs over a char range of a text document; matches Scalefo)
// sub_140e416c0: text + paragraph format of the character range [a4, a5) of the text object a1. Finds the
// paragraph containing a4 (binary search over a1+0x18's paragraph array), then for each paragraph in range
// intersects its character format (sub_140e41f10 over the in-paragraph range, merged via sub_140dff1d0) and, for
// paragraphs the range starts at, its paragraph format (sub_140dff6f0). Results go to a2 (character format,
// sub_140d8e400) and a3 (paragraph format, sub_140dfd750) when non-null.
#include "types/Struct_140d8e400.h"
#include "types/GMemoryHeap.h"
#include "types/GFxTextFormatRecord.h"
#include <intrin.h>
#include "types/GFxTextParagraphFormat.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_dropXadd_xfffffffffffffffcULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_dropXadd_xfffffffffffffffcULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140e416c0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e416c0_a0 {
    unsigned char _pad_0[0x38];
    unsigned long long paraStart;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140e416c0_xfffffffffffffffcULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e416c0_xfffffffffffffffcULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e416c0_paraList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e416c0_paraList {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e416c0_paraList) == 0xC, "Struct_140e416c0_paraList layout");
}

namespace {
// Struct_140e416c0_text: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e416c0_text {
    unsigned char _pad_0[0x18];
    unsigned char paragraphs[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long count;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e416c0_text) == 0x28, "Struct_140e416c0_text layout");
}

// Opaque_140e416c0_merged: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e416c0_merged;

namespace {
// Struct_140e416c0_outChar: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxTextFormat, field names from there)
struct Struct_140e416c0_outChar {
    int RefCount;  // 00
    unsigned char _pad_4[0xC];
    unsigned long long FontList_pHeap;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    void* pImageDesc;                        // 28
    void* pFontHandle;                        // 30
    int Color;                          // 38
    unsigned short LetterSpacing;               // 3C
    unsigned short FontSize;               // 3E
    unsigned char FormatFlags;                // 40
    unsigned char _pad_41[0x1];
    unsigned short PresentMask;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e416c0_outChar) == 0x48, "Struct_140e416c0_outChar layout");
}

namespace {
// Struct_140e416c0_para: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e416c0_para {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x28];
    unsigned long long paraStart;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e416c0_para) == 0x40, "Struct_140e416c0_para layout");
}

namespace {
// Struct_140e416c0_run: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e416c0_run {
    void* text;                        // 00  src: GUESS (medium)
    unsigned long long runLength;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* paraFmtSrc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e416c0_run) == 0x20, "Struct_140e416c0_run layout");
}

extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" GFxTextParagraphFormat* GFxTextParagraphFormat_assign(char* dst, char* src);
extern "C" char* GFxTextFormat_Intersection(char* firstFmt, char* outFmt, char* secondFmt);  // 140dff1d0
extern "C" char* BSScaleform_TextFormatIntersect(char* left, char* result, char* right);  // 140dff6f0
extern "C" char* GFxTextParagraph_GetTextFormat(char* text, char* out, unsigned long long begin, unsigned long long end);  // 140e41f10
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" void GFxValue_ctor_fcc30(void* out, long long ctx);  // 140cfcc30
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char* GFxTextFormat_assign(char* self, void* src);  // 140d8e400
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
// paragraph format block (0x20 bytes; filled by sub_140dff6f0 / sub_140dfd750)
struct PF {
    unsigned rc;
    unsigned pad;
    unsigned long long a;
    unsigned long long b;
    unsigned c;
    unsigned pad2;
};

// retail: rdx = tagged ptr & ~3 is passed to Free (vslot 0x60)
inline long long freeBlock0(unsigned long long o) {
    void* g = *(void**)GMemory_pGlobalHeap;
    return ((long long (*)(void*, void*))(*(const GMemoryHeap_vtbl**)g)->Free)(g, (void*)(o & 0xfffffffffffffffcULL));
}

inline void dropXadd(unsigned long long o) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_dropXadd_xfffffffffffffffcULL*)(o & 0xfffffffffffffffcULL))->unk08[0], -1) == 1)
        freeBlock0(o);
}

inline void assignTF(TF& L, const char* sArg) {
    GFxTextFormatRecord* s = (GFxTextFormatRecord*)sArg;
    L.rc = *(const unsigned*)s;
    GString_assign_fd1f0(&L.o1a, (&s->fontList));
    L.o1b = (const unsigned long long)s->fontListHeap;
    GString_assign_fd1f0(&L.o2a, (&s->url));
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

inline void destroyTFRefs(TF& T) {
    if (T.p30)
        GFxFontHandle_Release(T.p30);
    if (T.p28)
        GRefCountNTSImpl_Release((void*)T.p28);
    dropXadd(T.o2a);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e416c0(Struct_140e416c0_text* text /* src: GUESS (medium) */, Struct_140e416c0_outChar* outChar /* src: GUESS (medium) */, GFxTextParagraphFormat* outPara /* src: GUESS (medium) */, unsigned long long rangeBegin /* src: GUESS (medium) */, unsigned long long rangeEnd /* src: GUESS (medium) */) {
    u64 rangeOffset;  // retail reads this stack slot uninitialised when rangeBegin is outside every paragraph
    unsigned long long lo = 0;  // src: GUESS (medium) (binary search lower index)
    Struct_140e416c0_paraList* paraList = (Struct_140e416c0_paraList*)&text->paragraphs;  // src: GUESS (medium) (paragraph array at text+0x18)
    unsigned long long remaining = rangeEnd - rangeBegin;  // src: GUESS (medium) (chars left in range)
    long long count = text->count;  // src: GUESS (medium) (paragraph count)
    while (count > 0) {
        unsigned long long mid = ((unsigned long long)count >> 1) + lo;  // src: GUESS (medium) (binary search mid)
        Struct_140e416c0_para* para = (Struct_140e416c0_para*)((char**)(*(char**)paraList))[mid];  // src: GUESS (medium) (paragraph object)
        unsigned long long paraStart = para->paraStart;  // src: GUESS (medium) (paragraph start char)
        bool left;
        if (rangeBegin < paraStart)
            left = true;
        else if (rangeBegin < paraStart + para->length)
            left = true;
        else
            left = (int)((unsigned)paraStart - (unsigned)rangeBegin) >= 0;
        if (left) {
            count = (unsigned long long)count >> 1;
        } else {
            lo = mid + 1;
            count += (long long)(0xffffffffffffffffULL - ((unsigned long long)count >> 1));
        }
    }
    long long paraIdx;  // src: GUESS (medium) (index of paragraph containing rangeBegin)
    unsigned long long offset;  // src: GUESS (medium) (offset of rangeBegin within that paragraph)
    bool found = false;
    if (lo < (unsigned long long)text->count) {
        Struct_140e416c0_para* para2 = (Struct_140e416c0_para*)((char**)(*(char**)paraList))[lo];  // src: GUESS (low)
        unsigned long long start2 = para2->paraStart;
        found = (rangeBegin >= start2 && rangeBegin < start2 + para2->length) || (unsigned)start2 == (unsigned)rangeBegin;
    }
    if (found) {
        paraIdx = (int)lo;
        offset = rangeBegin - ((Struct_140e416c0_a0*)(((char**)(*(char**)paraList))[(int)lo]))->paraStart;
        rangeOffset = offset;
    } else {
        offset = rangeOffset;
        paraList = 0;
        paraIdx = -1;
    }
    void* g = *(void**)GMemory_pGlobalHeap;
    long long ctx = (long long)((GMemoryHeap*)g)->vtbl->GetAllocHeap((GMemoryHeap*)g, text);
    TF L;
    L.rc = 1;
    GFxValue_ctor_fcc30(&L.o1a, ctx);
    GFxValue_ctor_fcc30(&L.o2a, ctx);
    L.d38 = 0xff000000;
    L.p28 = 0;
    int usedBefore = 0;  // src: GUESS (low) (previous-run flag)
    L.p30 = 0;
    L.w3c = 0;
    L.w3e = 0;
    L.b40 = 0;
    L.w42 = 0;
    PF P;
    P.rc = 1;
    P.a = 0;
    P.b = 0;
    P.c = 0;
    int runsSeen = 0;  // src: GUESS (low) (count of runs processed)
    int paraFormatCount = 0;  // src: GUESS (low) (count of paragraph formats merged)
    if (remaining) {
        while (true) {
            long long curIdx = paraIdx;  // src: GUESS (low) (saved paragraph index)
            if (!paraList || paraIdx < 0 || paraIdx >= paraList->count)
                break;
            Struct_140e416c0_run* run = (Struct_140e416c0_run*)((char**)(*(char**)paraList))[paraIdx];  // src: GUESS (medium) (current paragraph)
            unsigned long long runLen = run->runLength;  // src: GUESS (medium) (paragraph length)
            if (runLen) {
                unsigned long long lastIdx = runLen - 1;  // src: GUESS (low) (last char index)
                unsigned short* lastChar;  // src: GUESS (low) (last char pointer)
                if (!run->text)
                    lastChar = 0;
                else {
                    lastChar = (unsigned short*)run->text + lastIdx;  // src: GUESS (confidence: low) (read off the code: run->text -> unsigned short*)
                    if (lastIdx >= runLen)
                        lastChar = 0;
                }
                usedBefore = runsSeen;
                if (*lastChar == 0)
                    --runLen;
            }
            if (remaining < runLen)
                runLen = remaining;
            if (!runLen)
                break;
            u64 runEnd = runLen + offset;  // src: GUESS (low) (end of run in paragraph)
            runsSeen = usedBefore + 1;
            if (usedBefore) {
                TF T2;
                GFxTextFormatRecord* r = (GFxTextFormatRecord*)GFxTextParagraph_GetTextFormat((char*)run, (char*)&T2, offset, runEnd);
                TF T3;
                Opaque_140e416c0_merged* merged = (Opaque_140e416c0_merged*)GFxTextFormat_Intersection((char*)r, (char*)&T3, (char*)&L);  // src: GUESS (low) (merged char format)
                assignTF(L, (char*)merged);
                destroyTFRefs(T3);
                dropXadd(T3.o1a);
                destroyTFRefs(T2);
                dropXadd(T2.o1a);
            } else {
                TF T1;
                GFxTextFormatRecord* charFmt = (GFxTextFormatRecord*)GFxTextParagraph_GetTextFormat((char*)run, (char*)&T1, offset, runEnd);  // src: GUESS (low) (char format of run)
                assignTF(L, (char*)charFmt);
                destroyTFRefs(T1);
                dropXadd(T1.o1a);
            }
            offset = rangeOffset;
            if (!rangeOffset) {
                GFxTextParagraphFormat* paraFmtSrc = (GFxTextParagraphFormat*)run->paraFmtSrc;  // src: GUESS (low) (paragraph format source)
                if (paraFmtSrc) {
                    if (paraFormatCount++) {
                        char tmp[0x20];
                        GFxTextParagraphFormat* paraMerged = (GFxTextParagraphFormat*)BSScaleform_TextFormatIntersect((char*)paraFmtSrc, tmp, (char*)&P);  // src: GUESS (low) (merged paragraph format)
                        GFxTextParagraphFormat_assign((char*)&P, (char*)paraMerged);
                        GFxTextParagraphFormat_FreeTabStops(tmp);
                    } else {
                        GFxTextParagraphFormat_assign((char*)&P, (char*)paraFmtSrc);
                    }
                }
            }
            remaining -= runLen;
            paraIdx = curIdx + 1;
            if (curIdx >= *(long long*)&paraList->count)
                paraIdx = curIdx;
            if (!remaining)
                break;
            usedBefore = runsSeen;
        }
    }
    if (outChar)
        GFxTextFormat_assign((char*)outChar, &L);
    if (outPara)
        GFxTextParagraphFormat_assign((char*)outPara, (char*)&P);
    GFxTextParagraphFormat_FreeTabStops((char*)&P);
    if (L.p30)
        GFxFontHandle_Release(L.p30);
    if (L.p28)
        GRefCountNTSImpl_Release((void*)L.p28);
    dropXadd(L.o2a);
    long result = _InterlockedDecrement((volatile long*)&((Struct_140e416c0_xfffffffffffffffcULL*)(L.o1a & 0xfffffffffffffffcULL))->refCount[0]);
    if (!result)
        return freeBlock0(L.o1a);
    return (long long)(unsigned)result;
}
