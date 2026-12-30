// GFxStyledText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxStyledText.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GFxStyledText.cpp.
#include "types/GFxStyledText.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140cfea00.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_140e426f0.h"
#include "types/StyledTextContextRecord.h"
#include <windows.h>
#include <stddef.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e3ea10_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3ea10_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3ea10_p) == 0xC, "Struct_140e3ea10_p layout");
}

namespace {
// Struct_140e3ea10_HasUrl_fmt: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e3ea10_HasUrl_fmt {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x2A];          // 18
    unsigned short unk42;               // 42
};
static_assert(sizeof(Struct_140e3ea10_HasUrl_fmt) == 0x44, "Struct_140e3ea10_HasUrl_fmt layout");
}

namespace {
// Struct_140e3ea10_MfAlloc_f_raw: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140e3ea10_MfAlloc_f_raw {
    unsigned char _pad_0[0x1E0];
    char* unk1E0;  // 1E0
    unsigned char _pad_1E8[0x200];
    char* unk3E8;                       // 3E8
    unsigned long long unk3F0;          // 3F0
};
static_assert(sizeof(Struct_140e3ea10_MfAlloc_f_raw) == 0x3F8, "Struct_140e3ea10_MfAlloc_f_raw layout");
}

namespace {
// Struct_140e3ea10_MfEndBound_f_raw: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3ea10_MfEndBound_f_raw {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
};
static_assert(sizeof(Struct_140e3ea10_MfEndBound_f_raw) == 0xA, "Struct_140e3ea10_MfEndBound_f_raw layout");
}

namespace {
// Struct_140e3ea10_dd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3ea10_dd {
    unsigned long long sizeAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char chars[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3ea10_dd) == 0x10, "Struct_140e3ea10_dd layout");
}
namespace {
// Struct_140e3ea10_pf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3ea10_pf {
    unsigned char _pad_0[0x10];
    unsigned short blockIndent;               // 10  src: GUESS (medium)
    short indent;                        // 12  src: GUESS (medium)
    short leading;                        // 14  src: GUESS (medium)
    unsigned short leftMargin;               // 16  src: GUESS (medium)
    unsigned short rightMargin;               // 18  src: GUESS (medium)
    unsigned char presentMask;                // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_140e3ea10_pf) == 0x1C, "Struct_140e3ea10_pf layout");
}
namespace {
// Struct_140e3ea10_fmtArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3ea10_fmtArr {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3ea10_fmtArr) == 0x10, "Struct_140e3ea10_fmtArr layout");
}
namespace {
// Struct_140e3ea10_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3ea10_e {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    void* format;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3ea10_e) == 0x18, "Struct_140e3ea10_e layout");
}
namespace {
// Struct_140e3ea10_fmt_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3ea10_fmt_2 {
    unsigned char _pad_0[0x18];
    unsigned char url[0x20];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char color[0x3];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alpha;                // 3B  src: GUESS (medium)
    short letterSpacing;                        // 3C  src: GUESS (medium)
    unsigned short fontSize;               // 3E  src: GUESS (medium)
    unsigned char styleFlags;                // 40  src: GUESS (medium)
    unsigned char _pad_41[0x1];
    unsigned char presentMask;  // 42  src: GUESS (medium)
    unsigned char _pad_43[0x1];
};
static_assert(sizeof(Struct_140e3ea10_fmt_2) == 0x44, "Struct_140e3ea10_fmt_2 layout");
}
namespace {
// Struct_140e3ea10_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3ea10_list {
    void* paragraphs;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e3ea10_list) == 0x10, "Struct_140e3ea10_list layout");
}
namespace {
// Struct_140e3ea10_fmt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3ea10_fmt {
    unsigned char _pad_0[0x28];
    void* imageDesc;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x12];
    unsigned short presentMask;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e3ea10_fmt) == 0x48, "Struct_140e3ea10_fmt layout");
}
namespace {
// Struct_140e3ea10_img: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3ea10_img {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x1C];
    unsigned int width;                 // 28  src: GUESS (medium)
    unsigned int height;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x18];
    unsigned long long sourceName;           // 48  src: GUESS (medium)
    unsigned long long imageId;           // 50  src: GUESS (medium)
    int verticalSpace;                          // 58  src: GUESS (medium)
    int horizontalSpace;                          // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x4];
    unsigned char alignment;  // 64  src: GUESS (medium)
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_140e3ea10_img) == 0x68, "Struct_140e3ea10_img layout");
}
namespace {
// Struct_140e3ea10_para: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3ea10_para {
    void* text;                        // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    Struct_140e3ea10_pf* paragraphFormat;         // 18  src: GUESS (medium)
    unsigned char formatRuns[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3ea10_para) == 0x28, "Struct_140e3ea10_para layout");
}
typedef uint64_t u64;
extern "C" char DAT_143275ae0[];
extern "C" void** GString_ctor_fc6f0(void** out, void* src);  // 140cfc6f0
extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" void* GStringBuffer_AppendChar(unsigned long long* self, unsigned int ch);  // 140cfdcb0
extern "C" void Scaleform_StringBuffer_AppendString(long long* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void* sub_140d6fc90(void* mem, char* f, double v);
extern "C" void* GLongFormatter_GLongFormatter_Int(char* mem, void* f, int v);  // 140d6fd70
extern "C" void* GLongFormatter_GLongFormatter_UInt(char* mem, void* f, unsigned int v);  // 140d6fef0
extern "C" char* GMsgFormat_ctor(char* f, void* sink);  // 140d70350
extern "C" char* sub_140d70510(char* mem, char* f, char* str);
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" void GMsgFormat_FinishFormatD(char* f);  // 140d71e70
extern "C" char GMsgFormat_NextFormatter(char* f);  // 140d72dd0
extern "C" void GMsgFormat_Parse(char* f, const char* s);  // 140d73800
extern "C" char* GFxTextFormat_GetFontList(char* self);  // 140dfebb0
extern "C" uint32_t* GFxTextParagraphFormat_GetTabStops(void* self, uint32_t* outValue);  // 140dff010
extern "C" bool GFxTextFormat_IsHTMLFontTagSame(void* recA, void* recB);  // 140dffa50
extern "C" char GMsgFormat_FormatD1_GStringLH(char* self, unsigned int* a2);  // 140e37ca0
extern "C" char GMsgFormat_FormatD1_bool(char* self, char* a2);  // 140e37d90
extern "C" long long* GFxTextParagraph_StyledTextRun_Set(long long* out, long long a, long long b, long long c, void* d);  // 140e45020
// 140e45020
namespace {

// MsgFormat sink {type = 1 (StringBuffer), StringBuffer*}
struct Sink {
    int type;
    int pad;
    char* sb;
};

// Scaleform MsgFormat (0x400): +9 next arg index, +0x1e0 heap, +0x1e8 pool[0x200], +0x3e8 pool cursor, +0x3f0 free
struct alignas(16) MsgFmt {
    char raw[0x400];
};

__forceinline char* GlobalHeap() { return *(char**)GMemory_pGlobalHeap; }

__forceinline char* MfAlloc(MsgFmt& f, u64 size) {
    if (((Struct_140e3ea10_MfAlloc_f_raw*)f.raw)->unk3F0 < size) {
        char* heap = ((Struct_140e3ea10_MfAlloc_f_raw*)f.raw)->unk1E0;
        if (!heap)
            heap = GlobalHeap();
        return ((char* (*)(char*, unsigned long long, unsigned long long, unsigned long long))(*(const GMemoryHeap_vtbl**)heap)->Alloc)(heap, size, 8, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    char* p = ((Struct_140e3ea10_MfAlloc_f_raw*)f.raw)->unk3E8;
    u64 nc = (((u64)p + size - 1) & ~7ULL) + 8;
    *(u64*)&((Struct_140e3ea10_MfAlloc_f_raw*)f.raw)->unk3E8 = nc;
    u64 used = nc - (u64)(&((Struct_140e3ea10_MfAlloc_f_raw*)f.raw)->unk1E0) - 8;
    ((Struct_140e3ea10_MfAlloc_f_raw*)f.raw)->unk3F0 = used >= 0x200 ? 0 : 0x200 - used;
    return p;
}

__forceinline void MfBegin(MsgFmt& f, Sink& s, char* sb, const char* fmt) {
    s.sb = sb;
    s.type = 1;
    GMsgFormat_ctor(f.raw, &s);
    GMsgFormat_Parse(f.raw, fmt);
}
__forceinline void MfEnd(MsgFmt& f) {
    GMsgFormat_FinishFormatD(f.raw);
    GMsgFormat_dtor(f.raw);
}
__forceinline void MfEndBound(MsgFmt& f) {
    ++((Struct_140e3ea10_MfEndBound_f_raw*)f.raw)->unk09;
    MfEnd(f);
}

__forceinline void FmtLong(char* sb, const char* fmt, int v) {
    Sink s;
    MsgFmt f;
    MfBegin(f, s, sb, fmt);
    while (GMsgFormat_NextFormatter(f.raw)) {
        char* mem = MfAlloc(f, 0x60);
        char* o = mem ? (char*)GLongFormatter_GLongFormatter_Int(mem, f.raw, v) : nullptr;
        GMsgFormat_AddFormatter(f.raw, o, 1);
    }
    MfEndBound(f);
}
__forceinline void FmtHex(char* sb, const char* fmt, unsigned v) {
    Sink s;
    MsgFmt f;
    MfBegin(f, s, sb, fmt);
    while (GMsgFormat_NextFormatter(f.raw)) {
        char* mem = MfAlloc(f, 0x60);
        char* o = mem ? (char*)GLongFormatter_GLongFormatter_UInt(mem, f.raw, v) : nullptr;
        GMsgFormat_AddFormatter(f.raw, o, 1);
    }
    MfEndBound(f);
}
__forceinline void FmtStr(char* sb, const char* fmt, char* str) {
    Sink s;
    MsgFmt f;
    MfBegin(f, s, sb, fmt);
    while (GMsgFormat_NextFormatter(f.raw)) {
        char* mem = MfAlloc(f, 0x28);
        char* o = mem ? sub_140d70510(mem, f.raw, str) : nullptr;
        GMsgFormat_AddFormatter(f.raw, o, 1);
    }
    MfEndBound(f);
}
__forceinline void FmtDouble(char* sb, const char* fmt, float v) {
    Sink s;
    MsgFmt f;
    MfBegin(f, s, sb, fmt);
    while (GMsgFormat_NextFormatter(f.raw)) {
        char* mem = MfAlloc(f, 0x1a8);
        char* o = mem ? (char*)sub_140d6fc90(mem, f.raw, v) : nullptr;
        GMsgFormat_AddFormatter(f.raw, o, 1);
    }
    MfEndBound(f);
}
__forceinline void FmtU(char* sb, const char* fmt, unsigned* pv) {
    Sink s;
    MsgFmt f;
    MfBegin(f, s, sb, fmt);
    GMsgFormat_FormatD1_GStringLH(f.raw, pv);
    MfEnd(f);
}

__forceinline void Put(char* sb, const char* s) {
    Scaleform_StringBuffer_AppendString((long long*)sb, s, -1);
}

// Ptr<TextFormat> release: refcount at +0 (plain RMW), destroy + free to the global heap
__forceinline void ReleaseFmt(int* p) {
    if (p && --*p == 0) {
        GFxTextFormat_dtor(p);
        char* heap = GlobalHeap();
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

// retail rbp-0x80: current run {text, index, length, Ptr<TextFormat>} followed by the format-run iterator state
struct RunIt {
    uint16_t* text;
    u64 index;
    u64 length;
    int* fmt;
    char* fmtArr0;
    char* fmtArr;  // {entries (0x18: start, length, format), size}
    long long fi;
    char* para;
    u64 pos;
};

__forceinline bool HasUrl(char* fmtArg) {
    Struct_140e3ea10_HasUrl_fmt* fmt = (Struct_140e3ea10_HasUrl_fmt*)fmtArg;
    return (fmt->unk42 & 0x100) && GString_GetLength((unsigned long long*)(fmt->unk18)) != 0;
}

}
// Opaque_140e45dd0_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e45dd0_ctxA;
// Opaque_140e45dd0_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e45dd0_ctxB;
extern "C" void Reset_3ccc0(GFxStyledText*, void*, void*);  // 140e3ccc0
extern "C" long long GFxStyledText_AppendString(void*, const char*, long long, int, void*, void*);  // 140e3c400
// sub_140e405e0 -- range-table iterator init: clear, bind to container+0x20, position at the range
// containing 'target' (or the following one) and set the current value.
namespace {
// Struct_140e405e0_a1: the fields this code uses; src: SHAPE (18 accesses, class not known)
struct Struct_140e405e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
    unsigned char unk18[0x8];           // 18
    unsigned char rangeList[0x8];           // 20  src: GUESS (medium)
    unsigned char rangeArray[0x8];           // 28  src: GUESS (medium)
    unsigned char rangeIndex[0x8];           // 30  src: GUESS (medium)
    unsigned char owner[0x8];           // 38  src: GUESS (medium)
    unsigned char position[0x8];           // 40  src: GUESS (medium)
};
}
namespace {
// Struct_140e405e0_ranges_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e405e0_ranges_el {
    unsigned char startIndex[0x8];           // 00  src: GUESS (medium)
    unsigned char length[0x10];          // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140e405e0_iter_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e405e0_iter_el {
    unsigned char _pad_0[0x8];
    unsigned char length[0x10];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140e405e0_iter: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e405e0_iter {
    unsigned char _pad_0[0x8];
    unsigned char count[0x8];  // 08  src: GUESS (medium)
};
}
struct IntervalRangeArray;
namespace {
// Struct_140e405e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e405e0_self {
    unsigned char _pad_0[0x20];
    unsigned char formatRanges[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e405e0_self) == 0x28, "Struct_140e405e0_self layout");
}
typedef long long ll;
extern "C" unsigned long long* GRangeDataArray_GetIteratorByNearestIndex(IntervalRangeArray*, void*, void*);  // 140e40730
struct StyledTextContextRecord;
namespace {
// Struct_140e426f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e426f0_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140e426f0_unk00) == 0xC, "Struct_140e426f0_unk00 layout");
}
namespace {
// Struct_140e426f0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e426f0_result {
    unsigned char _pad_0[0x38];
    unsigned long long endOffset;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e426f0_result) == 0x40, "Struct_140e426f0_result layout");
}
namespace {
// Struct_140e426f0_indexPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e426f0_indexPair {
    Struct_140e426f0_unk00* paragraphs;      // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e426f0_indexPair) == 0x10, "Struct_140e426f0_indexPair layout");
}
namespace {
// Struct_140e426f0_prevEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e426f0_prevEntry {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e426f0_prevEntry) == 0x40, "Struct_140e426f0_prevEntry layout");
}
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(void* self);  // 140e3e8f0
extern "C" void GArrayDataBase_ResizeNoConstruct(void* v, void* a, unsigned long long n);  // 140e44f80
extern "C" long long AppendNode_3c060(GFxStyledText* a, char* b);  // 140e3c060
extern "C" long long Scaleform_Render_Text_Paragraph_ctor(void* a, void* b, StyledTextContextRecord* c);  // 140e3b390
extern "C" void* crt_memmove(void* d, const void* s, size_t n);  // 1415a97f2

// sub_140e3ea10  name: GFxStyledText::GetHtml  // src: LE_MAP (?GetHtml@GFxStyledText@@QBE?AVGString@@XZ, matched by unique string " KERNING="{0:sw:1:0}"")
// sub_140e3ea10: Scaleform StyledText -> HTML (GetHtml). Walks the paragraphs at a1+0x18 and their format runs,
// writes <TEXTFORMAT>/<P|LI>/<FONT>/<A>/<IMG>/<B><I><U> markup plus escaped text into a StringBuffer, and builds
// the String *a2 from it. Attribute values go through stack MsgFormat objects (0x400 bytes each, with an inline
// 0x200-byte formatter pool); the one-argument formatters are bound inline as retail does.
void** GFxStyledText::GetHtml(void** outStr /* src: GUESS (medium) */) {
    SKD_FN(140e3ea10);
    GFxStyledText* styledText /* src: GUESS (medium) */ = this;
    unsigned alpha = 0;
    char sb[0x30];
    GStringBuffer_ctor_fcaa0(sb, GlobalHeap());
    Struct_140e3ea10_list* list = (Struct_140e3ea10_list*)&styledText->Paragraphs;
    long long last = (long long)styledText->Paragraphs_Size;
    s64 counter = 0;
    long long idx = 0;

    for (;;) {
        if (!list || idx < 0 || idx >= (long long)list->count)
            break;
        ++counter;
        Struct_140e3ea10_para* para = (Struct_140e3ea10_para*)((char**)list->paragraphs)[idx];
        if (counter == last) {
            u64 len = para->length;
            if (len == 0)
                goto next;
            uint16_t* t = (uint16_t*)para->text;
            u64 li = len - 1;
            uint16_t* p = (t && li < len) ? t + li : nullptr;
            if (*p == 0)
                len = li;
            if (len == 0)
                goto next;
        }
        {
            Put(sb, "<TEXTFORMAT");
            Struct_140e3ea10_pf* pf = para->paragraphFormat;
            if (pf->presentMask & 4)
                FmtLong(sb, " INDENT=\"{0}\"", pf->indent);
            if (pf->presentMask & 2) {
                unsigned v = pf->blockIndent;
                FmtU(sb, " BLOCKINDENT=\"{0}\"", &v);
            }
            if (pf->presentMask & 0x10) {
                unsigned v = pf->leftMargin;
                FmtU(sb, " LEFTMARGIN=\"{0}\"", &v);
            }
            if (pf->presentMask & 0x20) {
                unsigned v = pf->rightMargin;
                FmtU(sb, " RIGHTMARGIN=\"{0}\"", &v);
            }
            if (pf->presentMask & 8)
                FmtLong(sb, " LEADING=\"{0}\"", pf->leading);
            if (pf->presentMask & 0x40) {
                Put(sb, " TABSTOPS=\"");
                uint32_t cnt;
                uint32_t* stops = GFxTextParagraphFormat_GetTabStops(pf, &cnt);
                for (uint32_t i = 0; i < cnt; ++i) {
                    char sep = i != 0;
                    Sink s;
                    MsgFmt f;
                    MfBegin(f, s, sb, "{0:sw:,:}{1}");
                    GMsgFormat_FormatD1_bool(f.raw, &sep);
                    GMsgFormat_FormatD1_GStringLH(f.raw, &stops[i]);
                    MfEnd(f);
                }
                Put(sb, "\"");
            }
            Put(sb, "><");
            Put(sb, (*(uint16_t*)&pf->presentMask & 0x8080) == 0x8080 ? "LI" : "P");
            Put(sb, " ALIGN=\"");
            switch ((*(uint16_t*)&pf->presentMask >> 9) & 3) {
            case 0:
                Put(sb, "LEFT");
                break;
            case 1:
                Put(sb, "RIGHT");
                break;
            case 2:
                Put(sb, "JUSTIFY");
                break;
            case 3:
                Put(sb, "CENTER");
                break;
            }
            Put(sb, "\">");

            RunIt it;
            it.length = 0;
            char fontOpen = 0;
            it.fmtArr0 = (char*)&para->formatRuns;
            it.fmtArr = (char*)&para->formatRuns;
            it.text = nullptr;
            it.index = 0;
            it.fmt = nullptr;
            it.fi = 0;
            it.para = (char*)para;
            it.pos = 0;
            int* cur = nullptr;

            if ((u64)para->length != 0) {
                do {
                    RunIt* r;
                    {
                        long long fi = it.fi;
                        u64 pos;
                        uint16_t* text;
                        if (fi >= 0 && (u64)fi < ((Struct_140e3ea10_fmtArr*)it.fmtArr)->count) {
                            Struct_140e3ea10_e* e = &((Struct_140e3ea10_e*)(*(char**)it.fmtArr))[fi];
                            u64 start = *(u64*)e;
                            pos = it.pos;
                            text = *(uint16_t**)it.para;
                            if (pos >= start) {
                                r = (RunIt*)GFxTextParagraph_StyledTextRun_Set((long long*)&it, (long long)(text + start), start,
                                                                               e->length, e->format);
                                goto have_run;
                            }
                            it.length = start - pos;
                        } else {
                            pos = it.pos;
                            it.length = ((Struct_140e3ea10_fmtArr*)it.para)->count - pos;
                            text = *(uint16_t**)it.para;
                        }
                        int* old = it.fmt;
                        it.index = pos;
                        it.text = text + pos;
                        ReleaseFmt(old);
                        r = &it;
                        it.fmt = nullptr;
                    }
                have_run:
                    if (r->fmt) {
                        Struct_140e3ea10_fmt* fmt = (Struct_140e3ea10_fmt*)r->fmt;
                        // Ptr<ImageDesc> img = format has image ? format->pImage : null (temporary AddRef/Release)
                        Struct_140e3ea10_img* img;
                        if (fmt->presentMask & 0x200) {
                            char* p = (char*)fmt->imageDesc;
                            if (p) {
                                ++((Struct_140e3ea10_p*)p)->refCount;
                                p = (char*)fmt->imageDesc;
                            }
                            img = (Struct_140e3ea10_img*)p;
                            if (p)
                                GRefCountNTSImpl_Release(p);
                        } else {
                            img = nullptr;
                        }

                        if (img) {
                            ++img->refCount;
                            if (HasUrl((char*)r->fmt))
                                FmtStr(sb, "<A HREF=\"{0}\">", (char*)((Struct_140e3ea10_fmt_2*)r->fmt)->url);
                            Put(sb, "<IMG SRC=\"");
                            Struct_140e3ea10_dd* dd = (Struct_140e3ea10_dd*)((u64)img->sourceName & ~3ULL);
                            Scaleform_StringBuffer_AppendString((long long*)sb, &dd->chars, (u64)dd->sizeAndFlags & 0x7fffffffffffffffULL);
                            Put(sb, "\"");
                            if (uint32_t w = img->width) {
                                unsigned v = w / 20;
                                FmtU(sb, " WIDTH=\"{0}\"", &v);
                            }
                            if (uint32_t h = img->height) {
                                unsigned v = h / 20;
                                FmtU(sb, " HEIGHT=\"{0}\"", &v);
                            }
                            if (int vs = img->verticalSpace)
                                FmtLong(sb, " VSPACE=\"{0}\"", vs / 20);
                            if (int hs = img->horizontalSpace)
                                FmtLong(sb, " HSPACE=\"{0}\"", hs / 20);
                            if (*(u64*)((u64)img->imageId & ~3ULL) & 0x7fffffffffffffffULL)
                                FmtStr(sb, " ID=\"{0}\"", (char*)&img->imageId);
                            Put(sb, " ALIGN=\"");
                            switch (img->alignment) {
                            case 0:
                                Put(sb, "baseline");
                                break;
                            case 1:
                                Put(sb, "right");
                                break;
                            case 2:
                                Put(sb, "left");
                                break;
                            }
                            Put(sb, "\">");
                            if (HasUrl((char*)r->fmt))
                                Put(sb, "</A>");
                            GRefCountNTSImpl_Release(img);
                            goto advance;
                        }

                        bool emit;
                        if (fontOpen) {
                            if (!cur || GFxTextFormat_IsHTMLFontTagSame(cur, r->fmt)) {
                                emit = false;
                            } else {
                                Put(sb, "</FONT>");
                                emit = true;
                            }
                        } else {
                            emit = true;
                        }
                        if (emit) {
                            Put(sb, "<FONT");
                            if (((Struct_140e3ea10_fmt_2*)r->fmt)->presentMask & 4) {
                                Struct_140cfea00* face = (Struct_140cfea00*)GFxTextFormat_GetFontList((char*)r->fmt);
                                FmtStr(sb, " FACE=\"{0}\"", (char*)face);
                            }
                            if (((Struct_140e3ea10_fmt_2*)r->fmt)->presentMask & 8) {
                                float sz = (float)(int)((Struct_140e3ea10_fmt_2*)r->fmt)->fontSize / 20.0f;
                                unsigned v = (unsigned)(long long)sz;
                                FmtU(sb, " SIZE=\"{0}\"", &v);
                            }
                            if (((Struct_140e3ea10_fmt_2*)r->fmt)->presentMask & 1)
                                FmtHex(sb, " COLOR=\"#{0:X:.6}\"", *(uint32_t*)((Struct_140e3ea10_fmt_2*)r->fmt)->color & 0xffffff);
                            if (((Struct_140e3ea10_fmt_2*)r->fmt)->presentMask & 2) {
                                float ls = (float)(int)((Struct_140e3ea10_fmt_2*)r->fmt)->letterSpacing / 20.0f;
                                FmtDouble(sb, " LETTERSPACING=\"{0}\"", ls);
                            }
                            if (*(uint16_t*)&((Struct_140e3ea10_fmt_2*)r->fmt)->presentMask & 0x400) {
                                alpha = ((Struct_140e3ea10_fmt_2*)r->fmt)->alpha;
                                FmtU(sb, " ALPHA=\"#{0:X:.2}\"", &alpha);
                            }
                            {
                                char kern = (((Struct_140e3ea10_fmt_2*)r->fmt)->styleFlags >> 3) & 1;
                                Sink s;
                                MsgFmt f;
                                MfBegin(f, s, sb, " KERNING=\"{0:sw:1:0}\"");
                                GMsgFormat_FormatD1_bool(f.raw, &kern);
                                MfEnd(f);
                            }
                            Put(sb, ">");
                            fontOpen = 1;
                        }
                        if (HasUrl((char*)r->fmt))
                            FmtStr(sb, "<A HREF=\"{0}\">", (char*)((Struct_140e3ea10_fmt_2*)r->fmt)->url);
                        if (((Struct_140e3ea10_fmt_2*)r->fmt)->styleFlags & 1)
                            Put(sb, "<B>");
                        if (((Struct_140e3ea10_fmt_2*)r->fmt)->styleFlags & 2)
                            Put(sb, "<I>");
                        if (((Struct_140e3ea10_fmt_2*)r->fmt)->styleFlags & 4)
                            Put(sb, "<U>");
                        if (r->fmt)
                            ++*r->fmt;
                        ReleaseFmt(cur);
                        cur = r->fmt;
                    }

                    for (u64 i = 0; i < r->length; ++i) {
                        uint16_t ch = r->text[i];
                        uint16_t nl = (styledText->RTFlags & 2) ? 0xd : 0xa;
                        if (ch == nl || ch == 0)
                            continue;
                        switch (ch) {
                        case 0x22:
                            Put(sb, "&quot;");
                            break;
                        case 0x26:
                            Put(sb, "&amp;");
                            break;
                        case 0x27:
                            Put(sb, "&apos;");
                            break;
                        case 0x3c:
                            Put(sb, "&lt;");
                            break;
                        case 0x3e:
                            Put(sb, "&gt;");
                            break;
                        case 0xa0:
                            Put(sb, "&nbsp;");
                            break;
                        default:
                            GStringBuffer_AppendChar((unsigned long long*)sb, ch);
                            break;
                        }
                    }
                    if (r->fmt) {
                        if (((Struct_140e3ea10_fmt_2*)r->fmt)->styleFlags & 4)
                            Put(sb, "</U>");
                        if (((Struct_140e3ea10_fmt_2*)r->fmt)->styleFlags & 2)
                            Put(sb, "</I>");
                        if (((Struct_140e3ea10_fmt_2*)r->fmt)->styleFlags & 1)
                            Put(sb, "</B>");
                        if (HasUrl((char*)r->fmt))
                            Put(sb, "</A>");
                    }

                advance: {
                    long long fi = it.fi;
                    if (fi < 0 || (u64)fi >= ((Struct_140e3ea10_fmtArr*)it.fmtArr)->count) {
                        it.pos = ((Struct_140e3ea10_fmtArr*)it.para)->count;
                    } else {
                        Struct_140e3ea10_e* e = &((Struct_140e3ea10_e*)(*(char**)it.fmtArr))[fi];
                        u64 start = *(u64*)e;
                        if (it.pos < start) {
                            it.pos = start;
                        } else {
                            it.pos += e->length;
                            if (it.fi < *(long long*)&((Struct_140e3ea10_fmtArr*)it.fmtArr)->count)
                                ++it.fi;
                        }
                    }
                }
                } while (it.pos < ((Struct_140e3ea10_fmtArr*)it.para)->count);
                if (fontOpen)
                    Put(sb, "</FONT>");
            }
            Put(sb, "</");
            Put(sb, (*(uint16_t*)&pf->presentMask & 0x8080) == 0x8080 ? "LI" : "P");
            Put(sb, "></TEXTFORMAT>");
            ReleaseFmt(cur);
            ReleaseFmt(it.fmt);
        }
    next:
        idx = idx >= *(long long*)&list->count ? idx : idx + 1;
    }

    GString_ctor_fc6f0(outStr, sb);  // src: GUESS (low)
    sub_140cfd1d0(sb);
    return outStr;  // src: GUESS (low)
}

// sub_140e45dd0  name: GFxStyledText::SetText  // src: GUESS (confidence: medium) (resets the text, then appends the new string with the default formats; GFxTextDocView::SetText calls it)
// sub_140e45dd0 -- run prepare helper, then forward to sub_140e3c400 with extra args (1, self[+0x38], self[+0x30]).
void GFxStyledText::SetText(void* ctxA__p, void* ctxB__p) {
    SKD_FN(140e45dd0);
    Opaque_140e45dd0_ctxA* ctxA /* src: GUESS (low) */ = (Opaque_140e45dd0_ctxA*)ctxA__p;
    Opaque_140e45dd0_ctxB* ctxB /* src: GUESS (low) */ = (Opaque_140e45dd0_ctxB*)ctxB__p;
    Reset_3ccc0(this, ctxA, ctxB);
    // +0x38 / +0x30 are read as 64-bit values; the header's types at those offsets differ, so keep the raw access.
    GFxStyledText_AppendString(this, (const char*)ctxA, (long long)ctxB, 1, this->pDefaultTextFormat, this->pDefaultParagraphFormat);
}

// sub_140e405e0  name: GFxTextParagraph::GetIteratorAt  // src: GUESS (confidence: medium) (returns a format-run iterator set to the run at a character index; callers hold paragraphs, nothing is inserted)
// sub_140e405e0 -- range-table iterator init: clear, bind to container+0x20, position at the range
// containing 'target' (or the following one) and set the current value.
long long* GFxStyledText::GetIteratorAt(long long* iter /* src: GUESS (medium) */, long long target /* src: GUESS (medium) */) {
    SKD_FN(140e405e0);
    Struct_140e405e0_self* self /* src: GUESS (medium) */ = (Struct_140e405e0_self*)this;
    iter[0] = 0;
    *(ll*)&((Struct_140e405e0_a1*)iter)->unk08[0] = 0;
    *(ll*)&((Struct_140e405e0_a1*)iter)->unk10[0] = 0;
    *(ll*)&((Struct_140e405e0_a1*)iter)->unk18[0] = 0;
    *(ll*)&((Struct_140e405e0_a1*)iter)->rangeList[0] = (ll)&self->formatRanges;
    GRangeDataArray_GetIteratorByNearestIndex((IntervalRangeArray*)&self->formatRanges, iter + 5, (void*)target);  // src: GUESS (low)
    *(ll*)&((Struct_140e405e0_a1*)iter)->owner[0] = (ll)self;
    *(ll*)&((Struct_140e405e0_a1*)iter)->position[0] = 0;
    unsigned long long rangeIdx = *(ll*)&((Struct_140e405e0_a1*)iter)->rangeIndex[0];  // src: GUESS (medium) current range index
    if (-1 < (ll)rangeIdx && rangeIdx < (unsigned long long)((ll*)*(ll*)&((Struct_140e405e0_a1*)iter)->rangeArray[0])[1]) {
        ll ranges = *(ll*)*(ll*)&((Struct_140e405e0_a1*)iter)->rangeArray[0];  // src: GUESS (medium) range array base
        ll rangeStart = *(ll*)&((Struct_140e405e0_ranges_el*)ranges)[rangeIdx].startIndex[0];  // src: GUESS (medium) range start
        if (rangeStart <= target) {
            if (rangeStart - 1 + *(ll*)&((Struct_140e405e0_ranges_el*)ranges)[rangeIdx].length[0] < target) {
                if (rangeStart < target) {
                    *(ll*)&((Struct_140e405e0_a1*)iter)->position[0] = rangeStart;
                    *(ll*)&((Struct_140e405e0_a1*)iter)->position[0] = *(ll*)&((Struct_140e405e0_iter_el*)(*(ll*)*(ll*)&((Struct_140e405e0_a1*)iter)->rangeArray[0]))[*(ll*)&((Struct_140e405e0_a1*)iter)->rangeIndex[0]].length[0] + rangeStart;
                    if (*(ll*)&((Struct_140e405e0_a1*)iter)->rangeIndex[0] < *(ll*)&((Struct_140e405e0_iter*)*(ll*)&((Struct_140e405e0_a1*)iter)->rangeArray[0])->count[0]) *(ll*)&((Struct_140e405e0_a1*)iter)->rangeIndex[0] = *(ll*)&((Struct_140e405e0_a1*)iter)->rangeIndex[0] + 1;
                }
            } else {
                *(ll*)&((Struct_140e405e0_a1*)iter)->position[0] = rangeStart;
            }
        }
    }
    return iter;  // src: GUESS (low)
}

// sub_140e426f0  name: GFxStyledText::InsertStyledTextEntry  // src: GUESS (confidence: low) (inserts into self+0x18 array at index, allocates 0x48 entry, sets +0x38 offset; called by InsertStyl)
// sub_140e426f0: insert a new slot into the a1+0x18 pointer array at index a2[1] (returns the new entry; sets its +0x38 field).
long long GFxStyledText::InsertStyledTextEntry(void* indexPair__p, Struct_140e426f0* name /* src: GUESS (medium) */) {
    SKD_FN(140e426f0);
    Struct_140e426f0_indexPair* indexPair /* src: GUESS (medium) */ = (Struct_140e426f0_indexPair*)indexPair__p;
    // indexPair[0] is the backing array header, indexPair[1] the requested index
    if (!indexPair->paragraphs)
        return AppendNode_3c060(this, (char*)name);
    long long index = indexPair->index;  // src: GUESS (high)
    if (index < 0 || index >= indexPair->paragraphs->unk08)
        return AppendNode_3c060(this, (char*)name);
    unsigned long long endOffset = 0;  // src: GUESS (low)
    if (index) {
        Struct_140e426f0_prevEntry* prevEntry = (Struct_140e426f0_prevEntry*)*(long long**)((long long)((this->Paragraphs)) + 8 * index - 8);  // src: GUESS (medium)
        unsigned long long prevLen = prevEntry->length;  // src: GUESS (low)
        long long prevBase = prevEntry->startIndex;  // src: GUESS (low)
        if (prevLen) {
            unsigned long long lastPos = prevLen - 1;  // src: GUESS (low)
            unsigned short* tail;  // src: GUESS (low)
            if (prevEntry->text && lastPos < prevLen)
                tail = (unsigned short*)(prevEntry->text + 2 * lastPos);
            else
                tail = nullptr;
            if (!*tail)
                --prevLen;
        }
        endOffset = prevLen + prevBase;
    }
    StyledTextContextRecord* owner = GFxStyledText_GetAllocator(this);  // src: GUESS (medium)
    void* obj = owner->textBuffer;  // src: GUESS (low)
    long long alloc = (*(long long (**)(void*, long long))(*(char**)obj + 0x50))(obj, 0x48);  // src: GUESS (low)
    long long newEntryInit;  // src: GUESS (low)
    if (alloc)
        newEntryInit = Scaleform_Render_Text_Paragraph_ctor((void*)alloc, name, owner);
    else
        newEntryInit = 0;
    unsigned long long count = (unsigned long long)((this->Paragraphs_Size));  // src: GUESS (medium)
    long long* slots = (long long*)&(this->Paragraphs);  // src: GUESS (medium)
    GArrayDataBase_ResizeNoConstruct(slots, slots, count + 1);
    if (count + 1 > count)
        ((long long*)*slots)[count] = 0;
    unsigned long long newCount = (unsigned long long)((this->Paragraphs_Size));  // src: GUESS (medium)
    if ((unsigned long long)index < newCount - 1) {
        char* src = (char*)((long long*)*slots + index);
        crt_memmove(src + 8, src, 8 * (newCount - index) - 8);
    }
    ((long long*)*slots)[index] = newEntryInit;
    Struct_140e426f0_result* result = (Struct_140e426f0_result*)((long long*)*slots)[index];  // src: GUESS (medium)
    result->endOffset = endOffset;
    return (long long)result;
}
