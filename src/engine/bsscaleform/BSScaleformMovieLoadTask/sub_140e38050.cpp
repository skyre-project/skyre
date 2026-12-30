// name: Scaleform::Render::Text::StyledText::ParseHtmlImpl<wchar_t>  // src: FO4_PDB (Scaleform::Render::Text::StyledText::ParseHtmlImpl<wchar_t>, grow rv6 G1)
// sub_140e38050 -- Scaleform GFx StyledText::ParseHtml(this, wchar html, len, imgInfoArr, multiline,
// condenseWhite, styleMgr, defTextFmt, defParaFmt). Tokenises the HTML (sub_140e409d0), keeps a stack of open
// tags (0x88-byte entries: name, len, tag desc, start pos, TextFormat @+0x20, ParagraphFormat @+0x68), applies
// tag/attribute effects and appends text runs. Tag table DAT_141a3ef90 (13 x 16 B), attribute table
// DAT_141a3f090 (27 x 16 B): {const char* name; int id; u8; u8 selfContained@+0xD}.
// Reconstructed from retail asm (1.7.104.0). Frame objects at retail offsets (rbp-relative):
//   -0x30 parser (0x50), +0x20 ParagraphFormat (0x20), +0x40 TextFormat (0x48), +0xd0 TextFormat (0x48),
//   rsp+0x60 tag stack {data,size,cap,heap}.
#include "types/GFxStyledText.h"
#include "types/GMemoryHeap.h"
#include "slot_call.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GFxTextFormat.h"
#include "types/GFxTextFormatRecord.h"
#include "types/Struct_140e44c20.h"
#include <intrin.h>
#include <stddef.h>
#include "types/Struct_140dfd750.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_findEntry_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_findEntry_table_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140e38050_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e38050_self {
    unsigned char _pad_0[0x18];
    void* paragraphs;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e38050_self) == 0x20, "Struct_140e38050_self layout");
}

// Opaque_140e38050_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_a7;

// Opaque_140e38050_a8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_a8;

// Opaque_140e38050_a9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_a9;

// Opaque_140e38050_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_entry;

// Opaque_140e38050_gh: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_gh;

// Opaque_140e38050_h2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_h2;

// Opaque_140e38050_td: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_td;

// Opaque_140e38050_tf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_tf;

extern "C" char DAT_143275ae0[];  // global GMemory heap pointer
extern "C" char DAT_141a3ef90[];  // HTML tag table
extern "C" char DAT_141a3f090[];  // HTML attribute table
extern "C" char DAT_141a25360[];  // unicode char-class table (G_iswspace)
extern "C" char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" char vtbl_141a2f228[];
extern "C" char vtbl_141a3ed10[];  // image descriptor
extern "C" char vtbl_141a2ac58[];  // paragraph

extern "C" unsigned long long* GFxValue_ctor_fcc30(unsigned long long* pair, unsigned long long value);  // 140cfcc30
extern "C" unsigned long long GStringDH_CopyConstructHelper(unsigned long long* out, unsigned long long* in, void* heap);  // 140cfe3d0
extern "C" unsigned int G_towlower(unsigned short c);  // 140cfc3e0
extern "C" unsigned long long* GStringLH_ctor_fd1b0(unsigned long long* self);  // 140cfd1b0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void GString_AppendString_fde30(unsigned long long* tagged, void* src, unsigned long long srcLen);  // 140cfde30
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" char* GFxTextFormat_assign(char* self, void* src);  // 140d8e400
extern "C" bool GFxTextFormat_IsUrlSet(char* t);  // 140d94ef0
extern "C" Struct_140dfd750* GFxTextParagraphFormat_assign(char* dst, char* src);
extern "C" int* GFxTextParagraphFormat_AllocTabStops(char* self, int a2);  // 140dfe070
extern "C" unsigned long long GFxTextAllocator_AllocateParagraphFormat(void* self, char* key);  // 140dfe0d0
extern "C" void GFxTextParagraphFormat_CopyTabStops(char* self, unsigned long long src);  // 140dfe500
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" char* GFxTextFormat_Merge(char* self, char* out, long long cls);  // 140dffb60
extern "C" char* GFxTextParagraphFormat_Merge(char* self, char* out, char* other);  // 140e00070
extern "C" void GFxTextFormat_SetEnabled(char* self, unsigned char v);  // 140e00240
extern "C" char* sub_140e004d0(char* a1, unsigned short* name, unsigned long long nameLen);
extern "C" void GFxTextFormat_SetItalic(char* self, unsigned char v);  // 140e00740
extern "C" void GFxTextFormat_SetKerning(char* self, bool enable);  // 140e007d0
extern "C" void sub_140e00950(char* self, unsigned long long idx, unsigned int v);
extern "C" void GFxTextFormat_SetUnderline(char* self, unsigned char v);  // 140e00970
extern "C" long long GFxTextFormat_SetUrl_009a0(char* self, char* url);  // 140e009a0
extern "C" int GFxTextFormat_SetUrl_009d0(char* self, const char* str, unsigned long long maxLen);  // 140e009d0
extern "C" long long GFxTextFormat_SetUrl_00a40(char* self, void* movieName, unsigned long long nameLength);  // 140e00a40
extern "C" long long GFxTextStyleManager_GetStyle_35360(char* a1, int a2, const char* name, unsigned long long length);  // 140e35360
extern "C" long long GFxTextStyleManager_GetStyle_353f0(char* a1, int a2, void* text, unsigned long long maxLen);  // 140e353f0
extern "C" char GFxSGMLParser_wchar_t_ParseHexInt(int* out_value, unsigned short* hex_chars, size_t digit_count);  // 140e36f70
extern "C" int GFxSGMLCharIter_wchar_t_StrCompare(unsigned short* wideStr, char* narrowStr, size_t maxCount);  // 140e37a40
extern "C" long long sub_140e3b630(long long* recordArray);
extern "C" long long GFxStyledText_HTMLImageTagInfo_dtor(char* a1);  // 140e3b730
extern "C" char* Scaleform_Render_Text_StyledText_AppendNewParagraph(char* self, void* p);  // 140e3c150
extern "C" long long GFxStyledText_AppendString(char* self, const char* str, long long len, int keepCRLF, char* fmt, void* pfmt);  // 140e3c400
extern "C" long long Scaleform_Render_Text_StyledText_AppendString(char* self, unsigned short* text, unsigned long long textLen, int a4, char* format, char* paraFormat);  // 140e3c730
extern "C" void sub_140e3d690(char* dst, char* src);
extern "C" unsigned ParseXMLCharacterReference(void* c);  // 140e3e040
extern "C" unsigned long long* GFxStyledText_EnsureTermNull(char* self);  // 140e3e600
extern "C" void* GFxStyledText_GetAllocator(char* self);  // 140e3e8f0
extern "C" char* GFxStyledText_GetLastParagraph(char* self);  // 140e407a0
extern "C" unsigned long long StyledText_GetTextLength(char* a1);  // 140e40800
extern "C" size_t GetWideStringLength_40870(char* self);  // 140e40870
extern "C" int XMLLexer_GetNextToken(char* parser);  // 140e409d0
extern "C" char GFxSGMLParser_wchar_t_GetNextAttribute(char* lexer, void* a2, void* a3);  // 140e40e40
extern "C" char GFxSGMLParser_wchar_t_GetNextAttributeValue(char* self, void* outValue, void* outLen);  // 140e40fe0
extern "C" bool sub_140e43710(unsigned short c);
extern "C" bool sub_140e43810(char* scanner, void* textOut, void* charCount);
extern "C" char Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(int* pdestVal, unsigned short* pstr, unsigned long long len);  // 140e43bf0
extern "C" unsigned long long GFxSGMLParser_wchar_t_ParseName(char* a1, void* outStart, void* outLen);  // 140e43c90
extern "C" void* sub_140e43f10(void* a1);
extern "C" unsigned long long* GFxStyledText_Remove(char* self, unsigned long long start, unsigned long long length);  // 140e44000
extern "C" void sub_140e44c20(Struct_140e44c20* blockArray, long long allocator, unsigned long long count);
extern "C" void BSTArray_SetSize_44e00(long long* array, long long a2, unsigned long long newCount);  // 140e44e00
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(char* self, void* src);  // 140e45180
extern "C" void GFxTextParagraph_SetFormat_45450(char* self, void* a, void* b);  // 140e45450
extern "C" void TextContainer_SetFormatForRange(char* paragraph, char* allocator, char* format, unsigned long long start, unsigned long long end);  // 140e46150
extern "C" unsigned long long GFxSGMLParser_wchar_t_SkipSpaces(char* s);  // 140e46b90
extern "C" int isdigit_a991e(int c);  // 1415a991e: isdigit

namespace {
// The records of the parser; src: GUESS (confidence: medium) (names from the attributes this function stores in them -- HSPACE, VSPACE, SRC, ID .. of the table in the exe --, offsets and widths as the original accesses them)
struct HtmlName {  // an entry of the tag table and of the attribute table
    const char* name;                   // 00
    int id;                             // 08
    unsigned char unk0C;                // 0C
    unsigned char selfContained;        // 0D
};
static_assert(sizeof(HtmlName) == 0x10, "HtmlName layout");
struct HtmlParser {
    unsigned long long heap;            // 00
    int state;                          // 08
    unsigned short* tokenStart;         // 10
    unsigned short* next;               // 18
    unsigned short* end;                // 20
    int current;                        // 28
    unsigned char decodesReferences;    // 2C
    void* buffer;                       // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned char condensesWhite;       // 48
};
static_assert(sizeof(HtmlParser) == 0x50, "HtmlParser layout");
struct OpenTag {  // an entry of the stack of open tags
    unsigned short* name;               // 00
    unsigned long long nameLength;      // 08
    char* tag;                          // 10  HtmlName
    unsigned long long startPosition;   // 18
    GFxTextFormat format;               // 20
    GFxTextParagraphFormat paragraph;   // 68
};
static_assert(sizeof(OpenTag) == 0x88, "OpenTag layout");
struct ImageTag {  // an entry of the list of <img> tags the caller gets
    char* image;                        // 00
    unsigned long long url[2];          // 08
    unsigned long long id[2];           // 18
    unsigned int width;                 // 28
    unsigned int height;                // 2C
    unsigned int verticalSpace;         // 30
    unsigned int horizontalSpace;       // 34
    unsigned int paragraph;             // 38
    unsigned char alignment;            // 3C
};
static_assert(sizeof(ImageTag) == 0x40, "ImageTag layout");
struct ImageDescription {  // 0x68 bytes, counted
    void* vtable;                       // 00
    int refCount;                       // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int width;                 // 28
    unsigned int height;                // 2C
    unsigned long long matrix[3];       // 30
    unsigned long long url;             // 48
    unsigned long long id;              // 50
    unsigned int verticalSpace;         // 58
    unsigned int horizontalSpace;       // 5C
    unsigned int unk60;                 // 60
    unsigned char alignment;            // 64
};
static_assert(sizeof(ImageDescription) == 0x68, "ImageDescription layout");
struct EmptyParagraphFormat {  // 0x88 bytes, counted: what an empty paragraph takes its format from
    void* vtable;                       // 00
    int refCount;                       // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    void* heap;                         // 30
    GFxTextFormat format;               // 38
    unsigned char unk80;                // 80
};
static_assert(sizeof(EmptyParagraphFormat) == 0x88, "EmptyParagraphFormat layout");
struct TextStyle {  // what the style manager keeps for a class
    GFxTextFormat format;               // 00
    GFxTextParagraphFormat paragraph;   // 48
};
struct TextParagraph {  // src: GUESS (confidence: medium) (GFxTextParagraph::UniqueId of the library)
    unsigned char _pad_0[0x40];
    unsigned int uniqueId;  // 40
};
struct TextLine {
    unsigned short* text;
    unsigned long long length;
};  // 00, 08
struct TextLines {
    char** data;
    int size;
};  // 00, 08
}

namespace {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef long long i64;
typedef unsigned long long u64;

inline void* vfn(void* o, int off) { return (*(void***)o)[off / 8]; }
inline void* gheap() { return *(void**)GMemory_pGlobalHeap; }
inline void heapFree(void* p) {
    void* h = gheap();
    ((void (*)(void*, void*))vfn(h, SlotOf(GMemoryHeap, Free)))(h, p);  // class: GUESS (confidence: medium) (read, not recorded)
}
inline void gstrRelease(u64 tagged) {
    char* n = (char*)(tagged & ~3ull);
    if (_InterlockedExchangeAdd((volatile long*)&((GFxTextParagraphFormat*)n)->pTabStops, -1) == 1) heapFree(n);
}

// lower-bound search in a {name,id,..} table, then exact compare
char* findEntry(char* table, i64 count, u16* name, u64 len) {
    i64 lo = 0, n = count;
    do {
        i64 half = n >> 1;
        if (GFxSGMLCharIter_wchar_t_StrCompare(name, (char*)((HtmlName*)table)[lo + half].name, len) <= 0) {
            n = half;
        } else {
            lo += half + 1;
            n += -1 - half;
        }
    } while (n > 0);
    if ((u64)lo >= (u64)count) return 0;
    char* e = (char*)&((Struct_findEntry_table_el*)table)[lo];
    if (GFxSGMLCharIter_wchar_t_StrCompare(name, *(char**)&((HtmlName*)e)->name, len)) return 0;
    return e;
}
inline char* findTag(u16* name, u64 len) { return findEntry(PointerTable_Data, 0xD, name, len); }
inline char* findAttr(u16* name, u64 len) { return findEntry(PointerTable_ALIGN, 0x1B, name, len); }

inline bool isSpaceW(u16 c) {
    const u16* t = (const u16*)Table_IsUnicodeWordChar;
    u32 hi = t[c >> 8];
    if (!hi) return false;
    if (hi == 1) return true;
    u32 lo = t[hi + ((c >> 4) & 0xF)];
    return ((lo >> (c & 0xF)) & 1) != 0;
}

// copy a TextFormat (0x48) the way retail does it inline
void copyTextFormat(char* dst, char* src, void* heapOfFirst) {
    ((GFxTextFormat*)dst)->RefCount = 1;
    GStringDH_CopyConstructHelper((u64*)&((GFxTextFormat*)dst)->FontList_pData, (u64*)&((GFxTextFormat*)src)->FontList_pData, heapOfFirst);
    GStringDH_CopyConstructHelper((u64*)&((GFxTextFormat*)dst)->Url_pData, (u64*)&((GFxTextFormat*)src)->Url_pData, heapOfFirst);
    char* p = *(char**)&((GFxTextFormat*)src)->pImageDesc;
    if (p) {
        ++((ImageDescription*)p)->refCount;
        p = *(char**)&((GFxTextFormat*)src)->pImageDesc;
    }
    *(char**)&((GFxTextFormat*)dst)->pImageDesc = p;
    int* q = *(int**)&((GFxTextFormat*)src)->pFontHandle;
    if (q) {
        ++*q;
        q = *(int**)&((GFxTextFormat*)src)->pFontHandle;
    }
    *(int**)&((GFxTextFormat*)dst)->pFontHandle = q;
    ((GFxTextFormat*)dst)->Color = ((GFxTextFormat*)src)->Color;
    ((GFxTextFormat*)dst)->LetterSpacing = ((GFxTextFormat*)src)->LetterSpacing;
    ((GFxTextFormat*)dst)->FontSize = ((GFxTextFormat*)src)->FontSize;
    ((GFxTextFormat*)dst)->FormatFlags = ((GFxTextFormat*)src)->FormatFlags;
    ((GFxTextFormat*)dst)->PresentMask = ((GFxTextFormat*)src)->PresentMask;
}

struct Ctx {
    char* a1;
    char a5;
    char* tf0;  // rbp+0x40
    char* pf0;  // rbp+0x20
    char* tfr;  // rbp+0xd0
};
inline void insertNL(Ctx& c) {
    const char* s = (((GFxStyledText*)c.a1)->RTFlags & 2) ? "\r" : "\n";
    GFxStyledText_AppendString(c.a1, s, 1, 1, c.tfr, c.pf0);
}
// apply a style-manager class to a pf/tf pair (shared by several tags)
void applyClass(char* pf, char* tf, long long cls) {
    alignas(16) char tp[0x20];
    alignas(16) char tt[0x48];
    char* r = GFxTextParagraphFormat_Merge(pf, tp, (char*)&((TextStyle*)cls)->paragraph);
    GFxTextParagraphFormat_assign(pf, r);
    GFxTextParagraphFormat_FreeTabStops(tp);
    char* r2 = GFxTextFormat_Merge(tf, tt, cls);
    GFxTextFormat_assign(tf, r2);
    GFxTextFormat_dtor(tt);
}
inline void applyClassTf(char* tf, long long cls) {
    alignas(16) char tt[0x48];
    char* r2 = GFxTextFormat_Merge(tf, tt, cls);
    GFxTextFormat_assign(tf, r2);
    GFxTextFormat_dtor(tt);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e38050(char* self, unsigned short* textChars /* src: GUESS (medium) */, u64 textLength /* src: GUESS (medium) */, Struct_140e44c20* imageList /* src: GUESS (medium) */, char insertNewlines /* src: GUESS (medium) */,
                              char collapseSpaces /* src: GUESS (medium) */, Opaque_140e38050_a7* styleSheet /* src: GUESS (medium) */, char* defaultFormat /* src: GUESS (medium) */, char* defaultParagraph /* src: GUESS (medium) */) {
    if (!textLength) {
        GFxStyledText_EnsureTermNull(self);
        return 0;
    }
    Opaque_140e38050_gh* gh = (Opaque_140e38050_gh*)gheap();
    u64 heap = ((u64(*)(void*, char*))vfn(gh, SlotOf(GMemoryHeap, GetAllocHeap)))(gh, self);  // class: GUESS (confidence: medium) (read, not recorded)

    // parser state (rbp-0x30)
    alignas(16) char ps[0x50];
    // tag stack (rsp+0x60): data, size, cap, heap
    long long stk[4];
    stk[0] = 0;
    stk[1] = 0;
    stk[2] = 0;
    stk[3] = heap;
    ((HtmlParser*)ps)->heap = heap;
    ((HtmlParser*)ps)->state = 0;
    ((HtmlParser*)ps)->next = textChars;
    ((HtmlParser*)ps)->end = textChars + textLength;
    ((HtmlParser*)ps)->current = 0;
    ((HtmlParser*)ps)->decodesReferences = 0;
    ((HtmlParser*)ps)->tokenStart = textChars;
    if (textChars < textChars + textLength) {
        ((HtmlParser*)ps)->current = *textChars;
        ((HtmlParser*)ps)->next = textChars + 1;
    }
    *(u64*)&((HtmlParser*)ps)->buffer = 0;
    ((HtmlParser*)ps)->condensesWhite = collapseSpaces != 0;
    ((HtmlParser*)ps)->unk38 = 0;
    ((HtmlParser*)ps)->unk40 = 0;
    char* curTag = 0;  // rsp+0x40
    int listDepth = 0;  // rbp+0x640

    alignas(16) char baseFormat[0x48];  // rbp+0x40
    alignas(16) char baseParagraph[0x20];  // rbp+0x20
    alignas(16) char tfr[0x48];  // rbp+0xd0
    Opaque_140e38050_a8* dtf = (Opaque_140e38050_a8*)(defaultFormat ? defaultFormat : *(char**)&((GFxStyledText*)self)->pDefaultTextFormat);
    copyTextFormat(baseFormat, (char*)dtf, ((GFxTextFormat*)dtf)->FontList_pHeap);
    Opaque_140e38050_a9* dpf = (Opaque_140e38050_a9*)(defaultParagraph ? defaultParagraph : *(char**)&((GFxStyledText*)self)->pDefaultParagraphFormat);
    ((GFxTextParagraphFormat*)baseParagraph)->RefCount = 1;
    *(u64*)&((GFxTextParagraphFormat*)baseParagraph)->pTabStops = 0;
    ((GFxTextParagraphFormat*)baseParagraph)->BlockIndent = ((GFxTextParagraphFormat*)dpf)->BlockIndent;
    ((GFxTextParagraphFormat*)baseParagraph)->Indent = ((GFxTextParagraphFormat*)dpf)->Indent;
    ((GFxTextParagraphFormat*)baseParagraph)->Leading = ((GFxTextParagraphFormat*)dpf)->Leading;
    ((GFxTextParagraphFormat*)baseParagraph)->LeftMargin = ((GFxTextParagraphFormat*)dpf)->LeftMargin;
    ((GFxTextParagraphFormat*)baseParagraph)->RightMargin = ((GFxTextParagraphFormat*)dpf)->RightMargin;
    ((GFxTextParagraphFormat*)baseParagraph)->PresentMask = ((GFxTextParagraphFormat*)dpf)->PresentMask;
    GFxTextParagraphFormat_CopyTabStops(baseParagraph, *(u64*)&((GFxTextParagraphFormat*)dpf)->pTabStops);
    copyTextFormat(tfr, baseFormat, ((GFxTextFormat*)baseFormat)->FontList_pHeap);
    GFxTextFormat_SetUrl_009d0(baseFormat, "", -1);

    Ctx c;
    c.a1 = self;
    c.a5 = insertNewlines;
    c.tf0 = baseFormat;
    c.pf0 = baseParagraph;
    c.tfr = tfr;

    u16* tagName = 0;  // rbp-0x60
    u64 tagLen = 0;  // rbp-0x68

    int tok = XMLLexer_GetNextToken(ps);
    while (tok != 0x8000) {
        if (tok == 1) break;
        if (tok == 3) {
            u16* txt;  // rbp+0x1e8
            u64 n;  // rbp+0x1e0
            if (sub_140e43810(ps, &txt, &n) && n) {
                char* para = GFxStyledText_GetLastParagraph(self);
                u64 plen = para ? GetWideStringLength_40870(para) : 0;
                if (!collapseSpaces || n > 1 || *txt != 0x20 || plen) {
                    if (stk[1]) {
                        char* last = (char*)((OpenTag*)stk[0] + stk[1]);
                        Scaleform_Render_Text_StyledText_AppendString(self, txt, n, 1, (char*)&((OpenTag*)last)[-1].format, (char*)&((OpenTag*)last)[-1].paragraph);
                        GFxTextFormat_assign(tfr, (char*)&((OpenTag*)last)[-1].format);
                    } else {
                        Scaleform_Render_Text_StyledText_AppendString(self, txt, n, 1, baseFormat, baseParagraph);
                        GFxTextFormat_assign(tfr, baseFormat);
                    }
                }
            }
        } else if (tok == 4 || tok == 0x8005) {
            u16* name = 0;  // rsp+0x50
            u64 nlen = 0;  // rbp-0x70
            Opaque_140e38050_entry* entry = 0;
            if (tok == 4) {
                if (stk[1]) entry = (Opaque_140e38050_entry*)((OpenTag*)stk[0] + stk[1] - 1);
                if (((HtmlParser*)ps)->state == 4) {
                    GFxSGMLParser_wchar_t_ParseName(ps, &name, &nlen);
                    if (((HtmlParser*)ps)->current == 0x3E) {
                        u16* nx = ((HtmlParser*)ps)->next;
                        ((HtmlParser*)ps)->tokenStart = nx;
                        ((HtmlParser*)ps)->state = 0x8004;
                        if (((HtmlParser*)ps)->decodesReferences && *nx == 0x26) {
                            ParseXMLCharacterReference((char*)&((HtmlParser*)ps)->tokenStart);
                        } else if (nx < ((HtmlParser*)ps)->end) {
                            ((HtmlParser*)ps)->current = *nx;
                            ((HtmlParser*)ps)->next = nx + 1;
                        }
                    } else {
                        ((HtmlParser*)ps)->state = 1;
                    }
                }
            } else {
                if ((curTag && ((HtmlName*)curTag)->selfContained) || !stk[1]) goto next;
                entry = (Opaque_140e38050_entry*)((OpenTag*)stk[0] + stk[1] - 1);
                name = ((OpenTag*)entry)->name;
                nlen = ((OpenTag*)entry)->nameLength;
            }
            if (!entry) goto next;
            {
                // case-insensitive compare of the closing name with the top entry name
                i64 elen = *(i64*)&((OpenTag*)entry)->nameLength;
                u16* en = ((OpenTag*)entry)->name;
                int diff;
                if (nlen) {
                    i64 rem = nlen;
                    i64 erem = elen;
                    u16* p = name;
                    u16* q = en;
                    int ca, cb;
                    for (;;) {
                        ca = G_towlower(*p++);
                        cb = G_towlower(*q++);
                        if (--rem == 0 || !ca) break;
                        if (ca != cb) break;
                        if (--erem == 0) break;
                    }
                    if (ca != cb)
                        diff = ca - cb;
                    else if (rem || erem)
                        diff = (int)nlen - (int)elen;
                    else
                        diff = 0;
                } else {
                    diff = -(int)elen;
                }
                int depth = listDepth;
                if (diff) {
                    char* e = findTag(name, nlen);
                    if (!e) goto next;
                    if (!depth || (u32)(((HtmlName*)e)->id - 6) > 1 || !stk[1]) goto next;
                    for (;;) {
                        Opaque_140e38050_td* td = (Opaque_140e38050_td*)((OpenTag*)stk[0] + stk[1])[-1].tag;
                        if (td && ((HtmlName*)e)->id == ((HtmlName*)td)->id) break;
                        sub_140e43f10(stk);
                        if (!stk[1]) goto next;
                    }
                    entry = (Opaque_140e38050_entry*)((OpenTag*)stk[0] + stk[1] - 1);
                }
                u16 pfl = ((OpenTag*)entry)->paragraph.PresentMask;
                curTag = ((OpenTag*)entry)->tag;
                u64 pos = ((OpenTag*)entry)->startPosition;
                u8 isBlock = (pfl >> 8) & 1;
                int al = (pfl >> 0xB) & 3;
                sub_140e43f10(stk);
                if (curTag) {
                    int id = ((HtmlName*)curTag)->id;
                    if (id != 6) {
                        if (id != 7) goto next;
                        listDepth = depth - 1;
                        if (tok == 0x8005) goto next;
                    }
                    if (insertNewlines) insertNL(c);
                    goto next;
                }
                if (!styleSheet || !isBlock) goto next;
                if (al - 1 == 0) {
                    if (insertNewlines) insertNL(c);
                    goto next;
                }
                if (al - 1 != 1) goto next;
                u64 cur = StyledText_GetTextLength(self);
                if (insertNewlines) insertNL(c);
                GFxStyledText_Remove(self, pos, cur - pos);
            }
        } else if (tok == 2) {
            if (((HtmlParser*)ps)->state == 2) {
                GFxSGMLParser_wchar_t_ParseName(ps, &tagName, &tagLen);
                int ch = ((HtmlParser*)ps)->current;
                if (ch == 0x3E) {
                    u16* nx = ((HtmlParser*)ps)->next;
                    ((HtmlParser*)ps)->tokenStart = nx;
                    ((HtmlParser*)ps)->state = 0x8002;
                    if (((HtmlParser*)ps)->decodesReferences && *nx == 0x26) {
                        ParseXMLCharacterReference((char*)&((HtmlParser*)ps)->tokenStart);
                    } else if (nx < ((HtmlParser*)ps)->end) {
                        ((HtmlParser*)ps)->current = *nx;
                        ((HtmlParser*)ps)->next = nx + 1;
                    }
                } else if (ch == 0x2F) {
                    ((HtmlParser*)ps)->state = 6;
                } else {
                    ((HtmlParser*)ps)->state = 7;
                    GFxSGMLParser_wchar_t_SkipSpaces(ps);
                }
            }
            curTag = findTag(tagName, tagLen);
            i64 top = stk[1];
            int topIdx = (int)top - 1;
            if (curTag && ((HtmlName*)curTag)->selfContained) {
                int id = ((HtmlName*)curTag)->id;
                if (id == 2) {
                    if (insertNewlines) insertNL(c);
                } else if (id == 5) {
                    if (imageList) {
                        // append an image-info record (0x40) to *imageList
                        alignas(16) char tmp[0x40];  // rbp+0x198
                        *(u64*)&((ImageTag*)tmp)->image = 0;
                        GFxValue_ctor_fcc30(((ImageTag*)tmp)->url, heap);
                        GFxValue_ctor_fcc30(((ImageTag*)tmp)->id, heap);
                        u64 sz = imageList->imageTagCount;
                        long long ah = imageList->unk18;
                        *(u64*)&((ImageTag*)tmp)->width = 0;
                        *(u64*)&((ImageTag*)tmp)->verticalSpace = 0;
                        u64 nsz = sz + 1;
                        ((ImageTag*)tmp)->paragraph = 0xFFFFFFFFu;
                        ((ImageTag*)tmp)->alignment = 0;
                        if (nsz >= sz) {
                            if (nsz >= (u64)imageList->imageTagCapacity) sub_140e44c20(imageList, ah, nsz + (nsz >> 2));
                        } else {
                            char* d = (char*)((ImageTag*)imageList->imageTags + sz - 1);
                            for (u64 k = sz - nsz; k; --k) {
                                GFxStyledText_HTMLImageTagInfo_dtor(d);
                                d -= 0x40;
                            }
                            if (nsz < ((u64)imageList->imageTagCapacity >> 1)) sub_140e44c20(imageList, ah, nsz);
                        }
                        char* data = (char*)imageList->imageTags;
                        imageList->imageTagCount = nsz;
                        u64 off = nsz << 6;
                        char* p = ((ImageTag*)tmp)->image;
                        if (p) {
                            ++((ImageDescription*)p)->refCount;
                            p = ((ImageTag*)tmp)->image;
                        }
                        ((ImageTag*)(data + off))[-1].image = p;
                        GStringDH_CopyConstructHelper(((ImageTag*)(data + off))[-1].url, ((ImageTag*)tmp)->url, *(void**)&((ImageTag*)tmp)->url[1]);
                        GStringDH_CopyConstructHelper(((ImageTag*)(data + off))[-1].id, ((ImageTag*)tmp)->id, *(void**)&((ImageTag*)tmp)->id[1]);
                        ((ImageTag*)(data + off))[-1].width = ((ImageTag*)tmp)->width;
                        ((ImageTag*)(data + off))[-1].height = ((ImageTag*)tmp)->height;
                        ((ImageTag*)(data + off))[-1].verticalSpace = ((ImageTag*)tmp)->verticalSpace;
                        ((ImageTag*)(data + off))[-1].horizontalSpace = ((ImageTag*)tmp)->horizontalSpace;
                        ((ImageTag*)(data + off))[-1].paragraph = ((ImageTag*)tmp)->paragraph;
                        ((ImageTag*)(data + off))[-1].alignment = ((ImageTag*)tmp)->alignment;
                        GFxStyledText_HTMLImageTagInfo_dtor(tmp);

                        i64 eoff = (long long)imageList->imageTagCount << 6;  // rsp+0x58
                        char* el = (char*)imageList->imageTags;  // rsp+0x30
                        char* para = GFxStyledText_GetLastParagraph(self);
                        if (!para) para = Scaleform_Render_Text_StyledText_AppendNewParagraph(self, baseParagraph);
                        alignas(16) char tfc[0x48];  // rbp+0x210
                        copyTextFormat(tfc, baseFormat, ((GFxTextFormat*)baseFormat)->FontList_pHeap);
                        ((ImageTag*)(el + eoff))[-1].paragraph = ((TextParagraph*)para)->uniqueId;
                        u16* an;  // rbp+0x178
                        u64 anl;  // rbp+0x170
                        while (GFxSGMLParser_wchar_t_GetNextAttribute(ps, &an, &anl)) {
                            char* e = findAttr(an, anl);
                            if (!e) continue;
                            u16* av;  // rbp-0x78
                            u64 avl;  // rbp-0x80
                            if (!GFxSGMLParser_wchar_t_GetNextAttributeValue(ps, &av, &avl)) continue;
                            int v;
                            switch (((HtmlName*)e)->id) {
                            case 0xC: {
                                char* alignEntry = findAttr(av, avl);
                                if (!alignEntry) break;
                                int alignId = ((HtmlName*)alignEntry)->id;
                                if (alignId == 0xE)
                                    ((ImageTag*)(el + eoff))[-1].alignment = 0;
                                else if (alignId == 0x23)
                                    ((ImageTag*)(el + eoff))[-1].alignment = 2;
                                else if (alignId == 0x24)
                                    ((ImageTag*)(el + eoff))[-1].alignment = 1;
                                break;
                            }
                            case 0x13:  // rbp+0x94
                                if (!Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl)) break;
                                if (v >= 0) *(int*)&((ImageTag*)(el + eoff))[-1].height = 20 * v;
                                break;
                            case 0x15:  // rbp+0x9c
                                if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl)) *(int*)&((ImageTag*)(el + eoff))[-1].horizontalSpace = 20 * v;
                                break;
                            case 0x16:
                                GString_AppendString_fde30(((ImageTag*)(el + eoff))[-1].id, av, avl);
                                break;
                            case 0x1D:
                                GString_AppendString_fde30(((ImageTag*)(el + eoff))[-1].url, av, avl);
                                break;
                            case 0x21:  // rbp+0x98
                                if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl)) *(int*)&((ImageTag*)(el + eoff))[-1].verticalSpace = 20 * v;
                                break;
                            case 0x22:  // rbp+0x90
                                if (!Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl)) break;
                                if (v >= 0) *(int*)&((ImageTag*)(el + eoff))[-1].width = 20 * v;
                                break;
                            default:
                                break;
                            }
                        }
                        int info = 0x144;  // rbp+0xa0
                        void* memHeap = gheap();
                        ImageDescription* img = (ImageDescription*)((void* (*)(void*, char*, u64, int*))vfn(memHeap, SlotOf(GMemoryHeap, AllocAutoHeap_E)))(memHeap, self, 0x68, &info);  // class: GUESS (confidence: medium) (read, not recorded)
                        if (img) {
                            img->vtable = vtbl_1418ef390;
                            img->refCount = 1;
                            img->vtable = vtbl_141a2f228;
                            img->unk10 = 0;
                            img->unk18 = 0;
                            img->unk20 = 0;
                            *(u64*)&img->width = 0;
                            GFxMatrix2D_SetIdentity((u64*)img->matrix);
                            img->vtable = vtbl_141a3ed10;
                            GStringLH_ctor_fd1b0(&img->url);
                            GStringLH_ctor_fd1b0(&img->id);
                            *(u64*)&img->verticalSpace = 0;
                            img->unk60 = 0xFFFFFFFFu;
                            img->alignment = 0;
                            ++img->refCount;
                        } else {
                            img = 0;
                        }
                        if (*(char**)&((GFxTextFormat*)tfc)->pImageDesc) GRefCountNTSImpl_Release(*(char**)&((GFxTextFormat*)tfc)->pImageDesc);
                        *(char**)&((GFxTextFormat*)tfc)->pImageDesc = (char*)img;
                        ((GFxTextFormat*)tfc)->PresentMask |= 0x200;
                        img->width = ((ImageTag*)(el + eoff))[-1].width;
                        img->height = ((ImageTag*)(el + eoff))[-1].height;
                        img->verticalSpace = ((ImageTag*)(el + eoff))[-1].verticalSpace;
                        img->horizontalSpace = ((ImageTag*)(el + eoff))[-1].horizontalSpace;
                        GString_assign_fd1f0(&img->url, ((ImageTag*)(el + eoff))[-1].url);
                        GString_assign_fd1f0(&img->id, ((ImageTag*)(el + eoff))[-1].id);
                        img->alignment = ((ImageTag*)(el + eoff))[-1].alignment;
                        ++img->refCount;
                        if (((ImageTag*)(el + eoff))[-1].image) GRefCountNTSImpl_Release(((ImageTag*)(el + eoff))[-1].image);
                        ((ImageTag*)(el + eoff))[-1].image = (char*)img;
                        char* ptf;
                        char* ppf;
                        if (topIdx >= 0) {
                            ptf = (char*)&((OpenTag*)stk[0])[(i64)topIdx].format;
                            ppf = (char*)&((OpenTag*)stk[0])[(i64)topIdx].paragraph;
                        } else {
                            ptf = baseFormat;
                            ppf = baseParagraph;
                        }
                        if (GFxTextFormat_IsUrlSet(ptf)) GFxTextFormat_SetUrl_009a0(tfc, (char*)&((GFxTextFormat*)ptf)->Url_pData);
                        GFxStyledText_AppendString(self, " ", 1, 1, tfc, ppf);
                        if (*(char**)&((GFxTextFormat*)ptf)->pImageDesc) GRefCountNTSImpl_Release(*(char**)&((GFxTextFormat*)ptf)->pImageDesc);
                        *(char**)&((GFxTextFormat*)ptf)->pImageDesc = 0;
                        ((GFxTextFormat*)ptf)->PresentMask |= 0x200;
                        if (*(char**)&((GFxTextFormat*)tfr)->pImageDesc) GRefCountNTSImpl_Release(*(char**)&((GFxTextFormat*)tfr)->pImageDesc);
                        ((GFxTextFormat*)tfr)->PresentMask |= 0x200;
                        *(char**)&((GFxTextFormat*)tfr)->pImageDesc = 0;
                        GFxStyledText_SetDefaultTextFormat_45180(self, ptf);
                        GRefCountNTSImpl_Release(img);
                        GFxTextFormat_dtor(tfc);
                    }
                } else if (id == 9) {
                    GFxStyledText_AppendString(self, "\t", 1, 1, *(char**)&((GFxStyledText*)self)->pDefaultTextFormat, *(void**)&((GFxStyledText*)self)->pDefaultParagraphFormat);
                }
                goto next;
            }
            {
                u64 pos = StyledText_GetTextLength(self);
                alignas(16) char te[0x88];  // rbp+0x260
                ((OpenTag*)te)->name = tagName;
                ((OpenTag*)te)->nameLength = tagLen;
                ((OpenTag*)te)->startPosition = 0;
                ((OpenTag*)te)->tag = curTag;
                ((OpenTag*)te)->format.RefCount = 1;
                GFxValue_ctor_fcc30((u64*)&((OpenTag*)te)->format.FontList_pData, heap);
                GFxValue_ctor_fcc30((u64*)&((OpenTag*)te)->format.Url_pData, heap);
                ((OpenTag*)te)->format.Color = 0xFF000000u;
                *(u32*)&((OpenTag*)te)->format.LetterSpacing = 0;
                *(u64*)&((OpenTag*)te)->format.pImageDesc = 0;
                *(u64*)&((OpenTag*)te)->format.pFontHandle = 0;
                ((OpenTag*)te)->format.FormatFlags = 0;
                ((OpenTag*)te)->format.PresentMask = 0;
                ((OpenTag*)te)->paragraph.RefCount = 1;
                *(u64*)&((OpenTag*)te)->paragraph.pTabStops = 0;
                *(u64*)&((OpenTag*)te)->paragraph.BlockIndent = 0;
                *(u32*)&((OpenTag*)te)->paragraph.RightMargin = 0;
                BSTArray_SetSize_44e00(stk, stk[3], top + 1);
                i64 off = 0x88 * stk[1];  // rsp+0x48
                char* data = (char*)stk[0];
                sub_140e3d690(data + off - sizeof(OpenTag), te);
                GFxTextParagraphFormat_FreeTabStops((char*)&((OpenTag*)te)->paragraph);
                GFxTextFormat_dtor((char*)&((OpenTag*)te)->format);
                ((OpenTag*)(data + off))[-1].startPosition = pos;
                Opaque_140e38050_tf* tf = (Opaque_140e38050_tf*)&((OpenTag*)(data + off))[-1].format;  // rsp+0x38
                Struct_140dfd750* pf = (Struct_140dfd750*)&((OpenTag*)(data + off))[-1].paragraph;  // rsp+0x30
                char* ptf;
                char* ppf;
                if (topIdx >= 0) {
                    ppf = (char*)&((OpenTag*)data)[(i64)topIdx].paragraph;
                    ptf = (char*)&((OpenTag*)data)[(i64)topIdx].format;
                } else {
                    ppf = baseParagraph;
                    ptf = baseFormat;
                }
                GFxTextFormat_assign((char*)tf, ptf);
                GFxTextParagraphFormat_assign((char*)pf, ppf);
                if (!curTag) {
                    if (styleSheet) {
                        long long cls = GFxTextStyleManager_GetStyle_353f0((char*)styleSheet, 0, tagName, tagLen);
                        if (cls) applyClass((char*)pf, (char*)tf, cls);
                    }
                    GFxTextFormat_assign(tfr, tf);
                    goto next;
                }
                switch (((HtmlName*)curTag)->id) {
                case 0: {  // <a>
                    u16* an;  // rbp+0x190
                    u64 anl;  // rbp+0x188
                    while (GFxSGMLParser_wchar_t_GetNextAttribute(ps, &an, &anl)) {
                        char* e = findAttr(an, anl);
                        u16* av;  // rbp+0x1f8
                        u64 avl;  // rbp+0x1f0
                        if (e && GFxSGMLParser_wchar_t_GetNextAttributeValue(ps, &av, &avl) && ((HtmlName*)e)->id == 0x14) {
                            GFxTextFormat_SetUrl_00a40((char*)tf, av, avl);
                            ((GFxStyledText*)self)->RTFlags |= 1;
                        }
                    }
                    if (styleSheet) {
                        long long cls = GFxTextStyleManager_GetStyle_35360((char*)styleSheet, 0, "a", -1);
                        if (cls) applyClassTf((char*)tf, cls);
                        if (GFxTextFormat_IsUrlSet((char*)tf)) {
                            cls = GFxTextStyleManager_GetStyle_35360((char*)styleSheet, 0, "a:link", -1);
                            if (cls) applyClassTf((char*)tf, cls);
                        }
                    }
                    break;
                }
                case 1:
                    GFxTextFormat_SetEnabled((char*)tf, 1);
                    break;
                case 3:  // <font>
                {
                    u16* an;  // rbp+0x148
                    u64 anl;  // rbp+0x140
                    while (GFxSGMLParser_wchar_t_GetNextAttribute(ps, &an, &anl)) {
                        char* e = findAttr(an, anl);
                        if (!e) continue;
                        u16* av;  // rbp-0x58
                        u64 avl;  // rbp-0x50
                        if (!GFxSGMLParser_wchar_t_GetNextAttributeValue(ps, &av, &avl)) continue;
                        char* eb = (char*)stk[0] + off;  // entry end
                        int v;
                        switch (((HtmlName*)e)->id) {
                        case 0xD:  // alpha "#AA"
                            if (*av == 0x23 && GFxSGMLParser_wchar_t_ParseHexInt(&v, av + 1, avl - 1)) {  // rbp+0xac
                                u32 a = (u32)(u8)v << 0x18;
                                ((OpenTag*)eb)[-1].format.Color &= 0xFFFFFFu;
                                ((OpenTag*)eb)[-1].format.Color |= a;
                                ((OpenTag*)eb)[-1].format.PresentMask |= 0x400;
                            }
                            break;
                        case 0x11:  // color "#RRGGBB"
                            if (*av != 0x23) break;
                            if (GFxSGMLParser_wchar_t_ParseHexInt(&v, av + 1, avl - 1)) {  // rbp+0xa4
                                u32 col = (u32)v & 0xFFFFFFu;
                                ((OpenTag*)eb)[-1].format.Color &= 0xFF000000u;
                                ((OpenTag*)eb)[-1].format.Color |= col;
                                ((OpenTag*)eb)[-1].format.PresentMask |= 1;
                            }
                            break;
                        case 0x12:  // face
                            sub_140e004d0((char*)tf, av, avl);
                            break;
                        case 0x18:  // kerning
                            if (!Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl) || v < 0) break;  // rbp+0xc4
                            if (v) {
                                GFxTextFormat_SetKerning((char*)tf, 1);
                            } else {
                                ((OpenTag*)eb)[-1].format.FormatFlags &= 0xF7;
                                ((OpenTag*)eb)[-1].format.PresentMask &= 0xFF7F;
                            }
                            break;
                        case 0x1B: {  // letterSpacing
                            if (!avl) break;
                            u16* s = av;
                            double ip = 0.0;
                            double sign = 1.0;
                            u16* end = av + avl;
                            if (*s == 0x2D) {
                                sign = -1.0;
                                ++s;
                            } else if (*s == 0x2B) {
                                ++s;
                            }
                            if (s < end) {
                                u16 ch;
                                for (;;) {
                                    ch = *s;
                                    if ((u16)(ch - 0x2C) & 0xFFFD) {
                                        if (!isdigit_a991e(ch)) goto font_next;
                                        ip = (double)(int)(*s++ - 0x30) + ip * 10.0;
                                        if (s >= end) goto font_store;
                                        continue;
                                    }
                                    break;
                                }
                                if (s >= end || ((u16)(ch - 0x2C) & 0xFFFD)) goto font_store;
                                ++s;
                                double fp = 0.0;
                                if (s < end) {
                                    for (;;) {
                                        if (!isdigit_a991e(*s)) goto font_next;
                                        fp = ((double)(int)(*s++ - 0x30) + fp) * 0.1;
                                        if (s >= end) break;
                                    }
                                }
                                ip = ip + fp;
                            }
                        font_store:
                            ((OpenTag*)eb)[-1].format.PresentMask |= 2;
                            ((OpenTag*)eb)[-1].format.LetterSpacing = (u16)(int)((float)(sign * ip) * 20.0f);
                            break;
                        }
                        case 0x1E:  // size
                            if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl) && v >= 0) {  // rbp+0xa8
                                float fv = v;
                                u16 sz;
                                if (3276.8 > (double)fv)
                                    sz = (u16)(int)(fv * 20.0f);
                                else
                                    sz = 0xFFFF;
                                ((OpenTag*)eb)[-1].format.PresentMask |= 8;
                                ((OpenTag*)eb)[-1].format.FontSize = sz;
                            }
                            break;
                        default:
                            break;
                        }
                    font_next:;
                    }
                    GFxTextFormat_assign(tfr, tf);
                } break;
                case 4:
                    GFxTextFormat_SetItalic((char*)tf, 1);
                    break;
                case 6: {  // <li>
                    ((OpenTag*)(data + off))[-1].paragraph.PresentMask |= 0x8080;
                    char* para = GFxStyledText_GetLastParagraph(self);
                    if (!para) {
                        para = Scaleform_Render_Text_StyledText_AppendNewParagraph(self, pf);
                    } else {
                        if (GetWideStringLength_40870(para)) {
                            if (insertNewlines) insertNL(c);
                            para = GFxStyledText_GetLastParagraph(self);
                        }
                        GFxTextParagraph_SetFormat_45450(para, GFxStyledText_GetAllocator(self), pf);
                    }
                    if (!styleSheet) break;
                    long long cls = GFxTextStyleManager_GetStyle_353f0((char*)styleSheet, 0, tagName, tagLen);
                    if (!cls) break;
                    applyClass((char*)pf, (char*)tf, cls);
                    GFxTextParagraph_SetFormat_45450(para, GFxStyledText_GetAllocator(self), pf);
                    GFxTextFormat_assign(tfr, tf);
                    goto next;
                }
                case 7: {  // <p>
                    char* para = GFxStyledText_GetLastParagraph(self);  // rsp+0x58
                    if (!para) {
                        para = Scaleform_Render_Text_StyledText_AppendNewParagraph(self, baseParagraph);
                    } else if (listDepth) {
                        if (insertNewlines) insertNL(c);
                        para = GFxStyledText_GetLastParagraph(self);
                    }
                    if (styleSheet) {
                        long long cls = GFxTextStyleManager_GetStyle_353f0((char*)styleSheet, 0, tagName, tagLen);
                        if (cls) applyClass((char*)pf, (char*)tf, cls);
                    }
                    u16* an;  // rbp+0x138
                    u64 anl;  // rbp+0x130
                    while (GFxSGMLParser_wchar_t_GetNextAttribute(ps, &an, &anl)) {
                        char* e = findAttr(an, anl);
                        if (!e) continue;
                        u16* av;  // rbp+0x128
                        u64 avl;  // rbp+0x120
                        if (!GFxSGMLParser_wchar_t_GetNextAttributeValue(ps, &av, &avl)) continue;
                        int id = ((HtmlName*)e)->id;
                        if (id == 0xC) {
                            char* alignEntry = findAttr(av, avl);
                            if (!alignEntry) continue;
                            u16& m = ((OpenTag*)((char*)stk[0] + off))[-1].paragraph.PresentMask;
                            switch (((HtmlName*)alignEntry)->id) {
                            case 0x23:
                                m &= 0xF9FF;
                                m |= 1;
                                break;
                            case 0x24:
                                m &= 0xFBFF;
                                m |= 0x201;
                                break;
                            case 0x25:
                                m |= 0x601;
                                break;
                            case 0x26:
                                m &= 0xFDFF;
                                m |= 0x401;
                                break;
                            }
                        } else if (id == 0x10 && styleSheet) {
                            long long cls = GFxTextStyleManager_GetStyle_353f0((char*)styleSheet, 1, av, avl);
                            if (cls) applyClass((char*)pf, (char*)tf, cls);
                        }
                    }
                    if (!GetWideStringLength_40870(para)) GFxTextParagraph_SetFormat_45450(para, GFxStyledText_GetAllocator(self), pf);
                    ++listDepth;
                    GFxTextFormat_assign(tfr, tf);
                    goto next;
                }
                case 8: {  // <span>
                    u16* an;  // rbp+0x168
                    u64 anl;  // rbp+0x160
                    while (GFxSGMLParser_wchar_t_GetNextAttribute(ps, &an, &anl)) {
                        char* e = findAttr(an, anl);
                        if (!e) continue;
                        u16* av;  // rbp+0x1d8
                        u64 avl;  // rbp+0x200
                        if (!GFxSGMLParser_wchar_t_GetNextAttributeValue(ps, &av, &avl)) continue;
                        if (((HtmlName*)e)->id != 0x10 || !styleSheet) continue;
                        long long cls = GFxTextStyleManager_GetStyle_353f0((char*)styleSheet, 1, av, avl);
                        if (!cls) continue;
                        applyClassTf((char*)tf, cls);
                        GFxTextFormat_assign(tfr, tf);
                    }
                    break;
                }
                case 0xA:  // <textformat>
                {
                    u16* an;  // rbp+0x158
                    u64 anl;  // rbp+0x150
                    while (GFxSGMLParser_wchar_t_GetNextAttribute(ps, &an, &anl)) {
                        char* e = findAttr(an, anl);
                        if (!e) continue;
                        u16* av;  // rbp-0x48
                        u64 avl;  // rbp-0x40
                        if (!GFxSGMLParser_wchar_t_GetNextAttributeValue(ps, &av, &avl)) continue;
                        char* eb = (char*)stk[0] + off;
                        int v;
                        switch (((HtmlName*)e)->id) {
                        case 0xF:  // blockIndent (rbp+0xb4)
                            if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl) && v >= 0) {
                                ((OpenTag*)eb)[-1].paragraph.PresentMask |= 2;
                                ((OpenTag*)eb)[-1].paragraph.BlockIndent = v;
                            }
                            break;
                        case 0x17:  // indent (rbp+0xb0)
                            if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl)) {
                                ((OpenTag*)eb)[-1].paragraph.PresentMask |= 4;
                                ((OpenTag*)eb)[-1].paragraph.Indent = v;
                            }
                            break;
                        case 0x19:  // leading (rbp+0xb8)
                            if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl)) {
                                ((OpenTag*)eb)[-1].paragraph.PresentMask |= 8;
                                ((OpenTag*)eb)[-1].paragraph.Leading = v;
                            }
                            break;
                        case 0x1A:  // leftMargin (rbp+0xbc)
                            if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl) && v >= 0) {
                                ((OpenTag*)eb)[-1].paragraph.PresentMask |= 0x10;
                                ((OpenTag*)eb)[-1].paragraph.LeftMargin = v;
                            }
                            break;
                        case 0x1C:  // rightMargin (rbp+0xc0)
                            if (Scaleform_Render_Text_SGMLParser_wchar_t_ParseInt(&v, av, avl) && v >= 0) {
                                ((OpenTag*)eb)[-1].paragraph.PresentMask |= 0x20;
                                ((OpenTag*)eb)[-1].paragraph.RightMargin = v;
                            }
                            break;
                        case 0x20: {  // tabStops "[a,b,c]"
                            u64 n = avl;
                            u16* s = av;
                            u32 idx = 0;
                            u64 i = 0;
                            if (n) {
                                while (sub_140e43710(s[i])) {
                                    if (++i >= n) break;
                                }
                            }
                            u64 j = (s[i] == 0x5B) ? i + 1 : i;
                            int cnt = 1;
                            for (u64 k = j; k < n;) {
                                u16 ch = s[k];
                                if (ch == 0x5D) break;
                                ++k;
                                if (ch == 0x2C) ++cnt;
                            }
                            GFxTextParagraphFormat_AllocTabStops((char*)pf, cnt);
                            ((GFxTextParagraphFormat*)pf)->PresentMask |= 0x40;
                            if (j >= n) break;
                            do {
                                if (s[j] == 0x5D) break;
                                u32 val = 0;
                                while (isdigit_a991e(s[j])) {
                                    val = (u32)s[j++] + 2 * (5 * val - 0x18);
                                    if (j >= n) goto tab_store;
                                }
                                while (j < n) {
                                    if (!isSpaceW(s[j])) break;
                                    ++j;
                                }
                            tab_store:
                                sub_140e00950((char*)pf, idx++, val);
                                if (s[j] == 0x2C) {
                                    if (++j >= n) break;
                                    while (isSpaceW(s[j])) {
                                        if (++j >= n) goto tab_done;
                                    }
                                }
                            } while (j < n);
                        tab_done:
                            break;
                        }
                        default:
                            break;
                        }
                    }
                } break;
                case 0xB:
                    GFxTextFormat_SetUnderline((char*)tf, 1);
                    break;
                default:
                    break;
                }
                GFxTextFormat_assign(tfr, tf);  // LABEL_422
            }
        }
    next:
        tok = XMLLexer_GetNextToken(ps);
    }

    {
        GFxTextFormatRecord* srcTf;
        char* srcPf;
        char* last = 0;
        if (stk[1]) {
            last = (char*)((OpenTag*)stk[0] + stk[1]);
            srcTf = (GFxTextFormatRecord*)((char*)&((OpenTag*)last)[-1].format);
            srcPf = (char*)&((OpenTag*)last)[-1].paragraph;
        } else {
            srcTf = (GFxTextFormatRecord*)baseFormat;
            srcPf = baseParagraph;
        }
        GFxStyledText_SetDefaultTextFormat_45180(self, srcTf);
        void* x = GFxStyledText_GetAllocator(self);
        u64 np = GFxTextAllocator_AllocateParagraphFormat(x, srcPf);
        int* old = *(int**)&((GFxStyledText*)self)->pDefaultParagraphFormat;
        if (old && --*old == 0) {
            GFxTextParagraphFormat_FreeTabStops((char*)old);
            heapFree(old);
        }
        *(u64*)&((GFxStyledText*)self)->pDefaultParagraphFormat = np;
        if (last) GFxTextFormat_assign(tfr, (char*)&((OpenTag*)last)[-1].format);
    }
    GFxStyledText_EnsureTermNull(self);
    {
        // drop trailing empty paragraphs (keep formatting via sub_140e46150)
        i64 n = *(i64*)&((GFxStyledText*)self)->Paragraphs_Size;
        char* arr = (char*)&(((Struct_140e38050_self*)self)->paragraphs);
        i64 i = n - 1;
        if (i >= 0 && i < (i64)(int)n) {
            char* p = ((TextLines*)arr)->data[i];
            if (p) {
                u64 len = ((TextLine*)p)->length;
                if (len) {
                    u16* d = ((TextLine*)p)->text;
                    u64 k = len - 1;
                    if (d && k < len) {
                        if (d[k] == 0) len = k;
                    } else {
                        if (*(volatile u16*)0 == 0) len = k;
                    }
                }
                if (!len) {
                    while (arr && i >= 0 && i < (i64)((TextLines*)arr)->size) {
                        char* q = ((TextLines*)arr)->data[i];
                        u64 ql = ((TextLine*)q)->length;
                        if (ql) {
                            u16* d = ((TextLine*)q)->text;
                            u64 k = ql - 1;
                            volatile u16* pc = (d && k < ql) ? d + k : (u16*)0;
                            if (*pc == 0) ql = k;
                        }
                        if (ql > 1) break;
                        EmptyParagraphFormat* fmt = (EmptyParagraphFormat*)*(char**)&((GFxStyledText*)self)->pTextAllocator;
                        if (!fmt) {
                            void* memHeap = gheap();
                            Opaque_140e38050_h2* allocHeap = (Opaque_140e38050_h2*)((void* (*)(void*, char*))vfn(memHeap, SlotOf(GMemoryHeap, GetAllocHeap)))(memHeap, self);  // class: GUESS (confidence: medium) (read, not recorded)
                            fmt = (EmptyParagraphFormat*)((void* (*)(void*, u64, u64))vfn(allocHeap, SlotOf(GMemoryHeap, Alloc_A)))(allocHeap, 0x88, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                            if (fmt) {
                                fmt->vtable = vtbl_1418ef390;
                                fmt->refCount = 1;
                                fmt->vtable = vtbl_141a2ac58;
                                fmt->unk10 = 0;
                                fmt->unk18 = 0;
                                fmt->unk20 = 0x64;
                                fmt->unk24 = 0x64;
                                fmt->unk28 = 1;
                                fmt->heap = allocHeap;
                                *(u32*)&fmt->format.RefCount = 1;
                                GFxValue_ctor_fcc30((u64*)&fmt->format.FontList_pData, (u64)allocHeap);
                                GFxValue_ctor_fcc30((u64*)&fmt->format.Url_pData, (u64)allocHeap);
                                *(u64*)&fmt->format.pImageDesc = 0;
                                *(u64*)&fmt->format.pFontHandle = 0;
                                fmt->format.Color = 0xFF000000u;
                                *(u32*)&fmt->format.LetterSpacing = 0;
                                fmt->format.FormatFlags = 0;
                                fmt->format.PresentMask = 0;
                                fmt->unk80 = 0;
                            } else {
                                fmt = 0;
                            }
                            if (*(char**)&((GFxStyledText*)self)->pTextAllocator) GRefCountNTSImpl_Release(*(char**)&((GFxStyledText*)self)->pTextAllocator);
                            *(char**)&((GFxStyledText*)self)->pTextAllocator = (char*)fmt;
                        }
                        TextContainer_SetFormatForRange(q, (char*)fmt, tfr, 0, -1);
                        --i;
                    }
                }
            }
        }
    }
    if (*(int**)&((GFxTextFormat*)tfr)->pFontHandle) GFxFontHandle_Release(*(int**)&((GFxTextFormat*)tfr)->pFontHandle);
    if (*(char**)&((GFxTextFormat*)tfr)->pImageDesc) GRefCountNTSImpl_Release(*(char**)&((GFxTextFormat*)tfr)->pImageDesc);
    gstrRelease(*(u64*)&((GFxTextFormat*)tfr)->Url_pData);
    gstrRelease(*(u64*)&((GFxTextFormat*)tfr)->FontList_pData);
    GFxTextParagraphFormat_FreeTabStops(baseParagraph);
    if (*(int**)&((GFxTextFormat*)baseFormat)->pFontHandle) GFxFontHandle_Release(*(int**)&((GFxTextFormat*)baseFormat)->pFontHandle);
    if (*(char**)&((GFxTextFormat*)baseFormat)->pImageDesc) GRefCountNTSImpl_Release(*(char**)&((GFxTextFormat*)baseFormat)->pImageDesc);
    gstrRelease(*(u64*)&((GFxTextFormat*)baseFormat)->Url_pData);
    gstrRelease(*(u64*)&((GFxTextFormat*)baseFormat)->FontList_pData);
    heapFree(((HtmlParser*)ps)->buffer);
    sub_140e3b630(stk);
    return 1;
}
