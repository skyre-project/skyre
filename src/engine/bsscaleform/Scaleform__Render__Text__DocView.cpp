// Scaleform__Render__Text__DocView: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__DocView.h
#include "types/Scaleform__Render__Text__DocView.h"
#include <stdint.h>
#include <windows.h>
#include <stddef.h>
#include "types/Struct_140e503d0.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140e323a0.h"
#include "types/Struct_140e48ee0.h"
#include <intrin.h>
#include "types/GVClass_141a2fcd0.h"
#include "types/Struct_140cfe3d0.h"
#include "types/GFxHashTableRef.h"
#include "types/GFxTextFormatRecord.h"
#include "types/Struct_140e49d30.h"
#include "types/Struct_140d4fb80.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "skd_ints.h"
#include <float.h>
#include "types/Struct_140e4b740.h"
#include "types/Struct_140e4cd90.h"
#include "types/GFxTextSpanRecord.h"
#include "types/GFxTextLineBuffer.h"
#include "types/GParagraph.h"
#include <string.h>
#include "public_slots.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_relStr_relStr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relStr_relStr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_findEntry_findEntry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_findEntry_findEntry {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_GFxHashTableRef_buckets_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GFxHashTableRef_buckets_el {
    unsigned char unk00[0x10];          // 00
    unsigned char unk10[0x8];           // 10
};
}

namespace {
// Struct_140e49d30_ret: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140e49d30_ret {
    unsigned char _pad_0[0x8];
    unsigned long long fontHandle;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140e4b740_unk30: the fields this code uses; src: SHAPE (class not known)
struct Struct_140e4b740_unk30 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}
namespace {
// Struct_140e49d30_findEntry_tbl_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_140e49d30_findEntry_tbl_b {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
namespace {
// Struct_140e48710_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e48710_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e48710_unk00) == 0x10, "Struct_140e48710_unk00 layout");
}
namespace {
// Struct_140e48710_selfBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e48710_selfBytes {
    Struct_140e48710_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* styledText;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1B0];
    unsigned char flags;  // 1C8  src: GUESS (medium)
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_140e48710_selfBytes) == 0x1D0, "Struct_140e48710_selfBytes layout");
}
struct Doc;
extern "C" long long StyledText_GetTextLength(void* p);  // 140e40800
extern "C" char GFxStyledText_GetTextAndParagraphFormat(void* p, void* a, void* b, long long n);  // 140e41ca0
extern "C" long long GFxStyledText_AppendString(void* self, const char* str, long long len, int keepCRLF, void* fmt, void* pfmt);  // 140e3c400
extern "C" long long sub_140e3c3e0(void* self, const char* str, long long len, int keepCRLF);
namespace {
// Struct_140e487d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e487d0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e487d0_unk00) == 0x10, "Struct_140e487d0_unk00 layout");
}
namespace {
// Struct_140e487d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Scaleform::Render::Text::DocView at the same offsets
struct Struct_140e487d0_self {
    Struct_140e487d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* document;  // 10
    unsigned char _pad_18[0x1B0];
    unsigned char rtFlags;  // 1C8
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_140e487d0_self) == 0x1D0, "Struct_140e487d0_self layout");
}
extern "C" long long Scaleform_Render_Text_StyledText_AppendString(void* obj, void* text, unsigned long long textLen, int, void* format, const void* paraFormat);  // 140e3c730
extern "C" long long GFxStyledText_AppendString_DefaultFormat(void* self, long long pstr, long long length, long long newLinePolicy);  // 140e3c710
struct GFxDrawingContext;
namespace {
// Struct_140e48c80_allocated: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e48c80_allocated {
    unsigned char _pad_0[0x38];
    unsigned char drawingContext[0xC0];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unkF8;                 // F8
    unsigned int unkFC;                 // FC
    unsigned short unk100;              // 100
    unsigned char _pad_102[0x2];
};
static_assert(sizeof(Struct_140e48c80_allocated) == 0x104, "Struct_140e48c80_allocated layout");
}
extern "C" char* sub_140e75ec0(void* a);
extern "C" GFxDrawingContext* GFxDrawingContext_ctor(GFxDrawingContext* a);  // 140e06900
namespace {
// Struct_140e48ee0_ownerPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e48ee0_ownerPtr {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140e48ee0_ownerPtr) == 0x30, "Struct_140e48ee0_ownerPtr layout");
}
namespace {
// Struct_140e48ee0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e48ee0_child {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90
    unsigned char _pad_98[0x10];
    unsigned long long unkA8;  // A8
};
static_assert(sizeof(Struct_140e48ee0_child) == 0xB0, "Struct_140e48ee0_child layout");
}
// GFxTextLineBuffer in sub_140e48ee0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" char GFxDrawingContext_Display(void* self, void* a2, void* a3, const void* a4, int a5, unsigned char a6);  // 140e06f20
extern "C" unsigned int GFxTextLineBuffer_GetVScrollOffsetInTwips(const void* self);  // 140e332c0
extern "C" void Scaleform_Render_Text_DocView_Format(void* self);  // 140e4b740
extern "C" bool sub_140e763a0(void* a1, void* drawTarget, void* lineContainer, void* boundsRect, unsigned long long a5, float offsetX, float offsetY);
extern "C" void Scaleform_Render_Text_Highlighter_UpdateGlyphIndices(void* self, void* other);  // 140e77c00
// 140e77c00
namespace {
struct CopyBlock1D0 {
    char data[0x1D0];
};
}
struct GFxHashTableRef;
struct GFxTextFormatRecord;
struct GMemoryHeap;
struct GString;
struct GStringBuffer;
// Opaque_140e49d30_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e49d30_ctx;
namespace {
// Struct_140e49d30_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e49d30_req {
    long long fontCache;                    // 00  src: GUESS (medium)
    long long textFormat;                    // 08  src: GUESS (medium)
    long long lastFormat;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49d30_req) == 0x18, "Struct_140e49d30_req layout");
}
extern "C" char DAT_141b58020[];
extern "C" bool GFxTextFormat_IsFontSame(GFxTextFormatRecord*, GFxTextFormatRecord*);  // 140dff9b0
extern "C" void GFxFontHandle_Release(void*);  // 140d4fb80
extern "C" char* GFxTextFormat_GetFontList(GFxTextFormatRecord*);  // 140dfebb0
extern "C" unsigned long long GFxFontManager_CreateFontHandle(void*, unsigned long long, unsigned, unsigned char, void*);  // 140dfb120
extern "C" unsigned long long sub_140dfc2e0(void*);
extern "C" char* GStringBuffer_ctor_fcaa0(GStringBuffer*, GMemoryHeap*);  // 140cfcaa0
extern "C" void* GString_ctor_fc9d0(void*);  // 140cfc9d0
extern "C" unsigned long long* GString_ctor_fc640(GString*, void*);  // 140cfc640
extern "C" void sub_140cfd1d0(GStringBuffer*);
extern "C" void GFxLogBase_LogError_FromSubobject(void*, const char*, ...);  // 140d4c270
extern "C" int* sub_140e470f0(GFxHashTableRef*, void*, void*, unsigned long long);
typedef void (*FreeFn)(void*, void*);
namespace {
// release a refcounted string handle (tag bits in low 2 bits)
static __forceinline void relStr(unsigned long long s) {
    char* p = (char*)(s & ~3ull);
    if (_InterlockedExchangeAdd((long*)&((Struct_relStr_relStr*)p)->unk08[0], -1) == 1) ((FreeFn)((const GMemoryHeap_vtbl*)(*GMemory_pGlobalHeap))->Free)(GMemory_pGlobalHeap, p);  // class: GUESS (confidence: medium) (read, not recorded)
}
// find entry in the open-hash table; returns pointer to the entry's key field (+8) or null
static __forceinline unsigned long long* findEntry(long long tbl, unsigned long long key) {
    unsigned long long mask = ((Struct_140e49d30_findEntry_tbl_b*)tbl)->unk08;
    unsigned long long idx = key & mask;
    long long ofs = idx * 3 + 2;
    unsigned long long* e = &((unsigned long long*)tbl)[ofs];
    unsigned long long cur = idx;
    if (((long long*)tbl)[ofs] != -2 && (((Struct_findEntry_findEntry*)e)->unk08 & mask) == idx) {
        while (((mask & e[1]) != idx) || (e[1] != key)) {
            cur = *e;
            if (cur == 0xffffffffffffffffull) return 0;
            e = (unsigned long long*)&((Struct_GFxHashTableRef_buckets_el*)tbl)[cur].unk10[0];
        }
        if (-1 < (long long)cur) return (unsigned long long*)&((Struct_GFxHashTableRef_buckets_el*)tbl)[(cur + 1)];
    }
    return 0;
}
}
namespace {
// Struct_140e4b740_StartsWithBitmapFont_font: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e4b740_StartsWithBitmapFont_font {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140e4b740_StartsWithBitmapFont_font) == 0x20, "Struct_140e4b740_StartsWithBitmapFont_font layout");
}
namespace {
// Struct_140e4b740_StartsWithBitmapFont_fontHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e4b740_StartsWithBitmapFont_fontHandle {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_140e4b740_StartsWithBitmapFont_fontHandle) == 0x38, "Struct_140e4b740_StartsWithBitmapFont_fontHandle layout");
}
// GMemory's global heap
namespace {

enum Alignment { kAlignLeft = 0,
                 kAlignRight = 1,
                 kAlignCenter = 2 };
enum VAlignment { kVAlignNone = 0,
                  kVAlignTop = 1,
                  kVAlignBottom = 2,
                  kVAlignCenter = 3 };

const float kGutter = 40.0f;  // space between the view's border and the text, on each side
const unsigned kCaretSpace = 1200;  // an editable field can scroll this much past its text
const unsigned kNoTextPos = 0xFFFFFFFF;

// A formatted line. Short lines use the compact layout; which one it is shows in the top bit of the first field.
struct TextLine {
    enum : unsigned { kCompact = 0x80000000,
                      kAlignShift = 28 };
    unsigned sizeAndFlags;  // 00
    union {
        struct {
            unsigned glyphCount;        // 04
            unsigned textPos;           // 08
        } full;
        struct {
            unsigned paragraphId;       // 04
            unsigned textPosAndLength;  // 08  position in the low 24 bits, length in the high 8
        } compact;
    };
    int offsetX;                        // 0C
    int offsetY;                        // 10
    union {
        struct {
            unsigned width;             // 14
            unsigned height;            // 18
            unsigned paragraphId;       // 1C
            unsigned textLength;        // 20
            uint16_t paragraphVersion;  // 24
            uint16_t unk26;             // 26
            int16_t leading;            // 28
        } fullRest;
        struct {
            uint16_t width;             // 14
            uint16_t height;            // 16
            uint16_t paragraphVersion;  // 18
            uint16_t unk1A;             // 1A
            uint8_t glyphCount;         // 1C
            int8_t leading;             // 1D
        } compactRest;
    };

    __forceinline bool IsCompact() const { return (int)sizeAndFlags < 0; }
    __forceinline unsigned GetAlignment() const { return sizeAndFlags >> kAlignShift & 3; }
    __forceinline unsigned GlyphCount() const { return IsCompact() ? compactRest.glyphCount : full.glyphCount; }
    __forceinline unsigned ParagraphId() const { return IsCompact() ? compact.paragraphId : fullRest.paragraphId; }
    __forceinline uint16_t ParagraphVersion() const { return IsCompact() ? compactRest.paragraphVersion : fullRest.paragraphVersion; }
    __forceinline int Width() const { return IsCompact() ? compactRest.width : fullRest.width; }
    __forceinline int Height() const { return IsCompact() ? compactRest.height : fullRest.height; }
    __forceinline int Leading() const { return IsCompact() ? compactRest.leading : fullRest.leading; }
    __forceinline unsigned TextLength() const { return IsCompact() ? compact.textPosAndLength >> 24 : fullRest.textLength; }
    __forceinline unsigned TextPos() const {
        if (!IsCompact())
            return full.textPos;
        const unsigned position = compact.textPosAndLength & 0xFFFFFF;
        return position == 0xFFFFFF ? kNoTextPos : position;
    }
    __forceinline void SetTextPos(unsigned position) {
        if (IsCompact())
            compact.textPosAndLength = (compact.textPosAndLength & 0xFF000000) | (position & 0xFFFFFF);
        else
            full.textPos = position;
    }
    // Flags of the first glyph; the glyphs follow the line's own fields.
    __forceinline uint16_t FirstGlyphFlags() const { return *(const uint16_t*)((const char*)this + (IsCompact() ? 0x24 : 0x30)); }
};
static_assert(offsetof(TextLine, offsetX) == 0x0C, "TextLine layout");
static_assert(offsetof(TextLine, fullRest) == 0x14, "TextLine layout");

struct TextLines {
    TextLine** lines;                   // 00
    size_t count;                       // 08
};

struct Paragraph {
    unsigned char _pad_0[0x38];
    uint64_t startIndex;                // 38  first character, counted from the start of the document
    unsigned id;                        // 40
    uint16_t version;                   // 44  goes up with every change
};

struct TextAllocator {
    unsigned char _pad_0[0x30];
    void* heap;  // 30
};

struct StyledText {
    unsigned char _pad_0[0x10];
    TextAllocator* allocator;           // 10
    Paragraph** paragraphs;             // 18
    size_t paragraphCount;              // 20
};

struct TextEditor {
    enum : unsigned char { kReadOnly = 1 };
    unsigned char _pad_0[0x28];
    void* compositionString;  // 28
    unsigned char _pad_30[0x58];
    unsigned char flags;  // 88
};

struct Rect {
    float left, top, right, bottom;
};

struct TextDocView;

struct DocumentListener {
    enum : unsigned char { kOnMaxScrollChanged = 4,
                           kOnViewChanged = 8 };
    struct Vtbl {
        void* unk00;
        void* OnLineFormat;
        void (*OnHScroll)(DocumentListener*, TextDocView*, unsigned);
        void (*OnVScroll)(DocumentListener*, TextDocView*, unsigned);
        void (*OnMaxScrollValuesChanged)(DocumentListener*, TextDocView*);
        void (*OnViewChanged)(DocumentListener*, TextDocView*);
    };
    const Vtbl* vtbl;  // 00
    unsigned char _pad_8[8];
    unsigned char handlersMask;  // 10
};

struct TextDocView {  // GFxTextDocView
    enum : unsigned char { kInvalidCache = 1,
                           kNoClipping = 0x20 };  // geometryFlags
    enum : unsigned char { kAutoSizeX = 1,
                           kAutoSizeY = 2,
                           kMultiline = 4,
                           kWordWrap = 8 };  // flags
    enum : unsigned char { kReformat = 1,
                           kCompleteReformat = 2,
                           kBitmapFontUsed = 0x20 };  // rtFlags
    enum : unsigned char { kShrinkText = 0x10,
                           kFitText = 0x20,
                           kAutoFitMask = 0x30 };  // alignProps
    unsigned char _pad_0[0x10];
    StyledText* document;  // 10
    unsigned char _pad_18[8];
    DocumentListener* listener;         // 20
    void* highlight;                    // 28
    unsigned char _pad_30[0x18];
    TextLines lines;  // 48
    unsigned char _pad_58[0x18];
    unsigned firstVisibleLine;          // 70
    Rect textRect;                      // 74  where the text is drawn
    unsigned hScrollOffset;             // 84
    unsigned char _pad_88[0x48];
    unsigned char geometryFlags;  // D0
    unsigned char _pad_D1[0x6F];
    unsigned char lineAllocator[0x18];  // 140
    Rect viewRect;                      // 158
    unsigned textWidth;                 // 168
    unsigned textHeight;                // 16C
    unsigned char _pad_170[4];
    unsigned maxVScroll;  // 174
    unsigned char _pad_178[8];
    TextEditor* editor;  // 180
    unsigned char _pad_188[0x30];
    void* log;                          // 1B8
    uint16_t formatCounter;             // 1C0
    unsigned char _pad_1C2[2];
    unsigned char alignProps;  // 1C4
    unsigned char _pad_1C5;
    unsigned char flags;  // 1C6
    unsigned char _pad_1C7;
    unsigned char runtimeFlags;  // 1C8

    __forceinline bool IsEditable() const { return editor && !(editor->flags & TextEditor::kReadOnly); }
    __forceinline bool NeedsReformat() const { return (runtimeFlags & (kReformat | kCompleteReformat)) != 0; }
    __forceinline void ClearReformat() { runtimeFlags &= ~(kReformat | kCompleteReformat); }
    __forceinline void InvalidateCache() { geometryFlags |= kInvalidCache; }
    __forceinline float TextRectWidth() const { return textRect.right - textRect.left; }
};
static_assert(offsetof(TextDocView, geometryFlags) == 0xD0, "TextDocView layout");
static_assert(offsetof(TextDocView, viewRect) == 0x158, "TextDocView layout");
static_assert(offsetof(TextDocView, runtimeFlags) == 0x1C8, "TextDocView layout");

// Position in the line buffer. The paragraph formatter moves it on as it writes lines.
struct LineCursor {
    TextLines* buffer;                  // 00
    uint64_t unk08;                     // 08
    union {
        uint64_t unk10;                 // 10
        unsigned index;                 // 10
    };

    __forceinline bool IsValid() const { return index < buffer->count && (int)index >= 0; }
    __forceinline TextLine* Line() const { return buffer->lines[index]; }
    __forceinline void Advance() {
        if (index < buffer->count)
            ++index;
    }
};
static_assert(sizeof(LineCursor) == 0x18, "LineCursor layout");

struct ParagraphFormatter {
    TextDocView* view;                  // 000
    uint64_t unk08[3];                  // 008
    unsigned char textFormat[0x110];    // 020
    void* tableData;                    // 130
    void* heap;                         // 138
    void* table;                        // 140
    uint64_t unk148;                    // 148
    uint64_t unk150;                    // 150
    void* unk158;                       // 158  reference-counted
    unsigned char unk160[0x110];        // 160  text format
    unsigned char unk270[0x110];        // 270  text format
    unsigned char unk380[0x348];        // 380  starts with a text format
    void* unk6C8;                       // 6C8  reference-counted
    unsigned char _pad_6D0[0x28];
    LineCursor* cursor;  // 6F8
    unsigned char _pad_700[0x400];
    TextLine* temporaryLine;            // B00
    unsigned nextOffsetY;               // B08
    unsigned paragraphOffsetY;          // B0C
    void* log;                          // B10
    int paragraphWidth;                 // B18  result
    int paragraphHeight;                // B1C  result
    unsigned char _pad_B20[4];
    bool needsHorizontalAlign;          // B24
    bool needsVerticalCenter;           // B25
};
static_assert(offsetof(ParagraphFormatter, cursor) == 0x6F8, "ParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, temporaryLine) == 0xB00, "ParagraphFormatter layout");
static_assert(offsetof(ParagraphFormatter, needsHorizontalAlign) == 0xB24, "ParagraphFormatter layout");

}
extern "C" unsigned Scaleform_Render_Text_DocView_GetMaxHScrollValue(TextDocView* view);  // 140e4dab0
extern "C" unsigned GFxTextDocView_GetMaxVScroll(TextDocView* view);  // 140e4db20
extern "C" void Scaleform_Render_Text_LineBuffer_RemoveLines(TextLines* lines, size_t first, unsigned count);  // 140e33810
extern "C" void sub_140e33f30(TextLines* lines, unsigned offset);
extern "C" void GFxTextLineBuffer_SetFirstVisibleLine(TextLines* lines, unsigned line);  // 140e33f20
extern "C" int sub_140e33260(TextLines* lines);
extern "C" void Scaleform_Render_Text_LineBuffer_Scale(TextLines* lines, float scale);  // 140e33b60
extern "C" void* GFxTextLineBuffer_Line_GetFormatData(TextLine* line);  // 140e331c0
extern "C" void GFxTextLineBuffer_TextLineAllocator_FreeLine(void* allocator, TextLine* line);  // 140e32fc0
extern "C" uint64_t GetWideStringLength_40870(Paragraph* paragraph);  // 140e40870
extern "C" uint64_t sub_140e53a20(TextEditor* editor, uint64_t position);
extern "C" void Scaleform_Render_Text_ParagraphFormatter_Format(ParagraphFormatter* formatter, Paragraph* paragraph);  // 140e4a3c0
extern "C" void Scaleform_Render_Text_GFxLineCursor_ctor(void* textFormat);  // 140e472c0
extern "C" void GFxLineCursor_dtor(void* textFormat);  // 140e47730
extern "C" void DestroyEntryTable(void** table);  // 140e476a0
// releases a reference
namespace {

__forceinline float Round(float value) {  // half away from zero, to be cut off by a conversion to int
    return value <= 0.0f ? value - 0.5f : value + 0.5f;
}

__forceinline void RemoveLines(TextDocView* view, TextLines* lines, unsigned first, unsigned count) {
    Scaleform_Render_Text_LineBuffer_RemoveLines(lines, first, count);
    view->InvalidateCache();
}

// Places a right-aligned or centered line within the text rectangle. Returns false for other alignments.
__forceinline bool AlignLine(const TextDocView* view, TextLine* line) {
    int offset;  // src: GUESS (high)
    switch (line->GetAlignment()) {
    case kAlignRight:
        offset = (int)Round(view->TextRectWidth()) - line->Width();
        break;
    case kAlignCenter:
        offset = (int)Round(view->TextRectWidth() * 0.5f) - line->Width() / 2;
        break;
    default:
        return false;
    }
    line->offsetX = offset < 0 ? 0 : offset;
    return true;
}

__forceinline unsigned GetMaxHScroll(TextDocView* view) {
    if (view->NeedsReformat()) {
        Scaleform_Render_Text_DocView_Format(view);
        view->ClearReformat();
    }
    if (view->flags & TextDocView::kWordWrap)
        return 0;
    const unsigned caretSpace = view->IsEditable() ? kCaretSpace : 0;
    const float hidden = ((float)view->textWidth - view->TextRectWidth()) + (float)caretSpace;
    return (unsigned)(long long)(hidden >= 0.0f ? hidden : 0.0f);
}

// How many lines, from the given one on, belong to the paragraph.
__forceinline unsigned CountLinesOf(const TextLines* lines, unsigned first, unsigned paragraphId) {
    unsigned count = 0;  // src: GUESS (high)
    for (unsigned i = first; i < lines->count && (int)i >= 0 && lines->lines[i]->ParagraphId() == paragraphId; ++i)
        ++count;
    return count;
}

// Size of the whole text as it is found out paragraph by paragraph.
struct TextSize {
    unsigned width;
    unsigned height;
};

// Moves the lines of an unchanged paragraph to their new place.
__forceinline void KeepParagraph(TextDocView* view, ParagraphFormatter& formatter, LineCursor& cursor, Paragraph* paragraph, TextSize& size) {
    uint64_t textPos = paragraph->startIndex;  // src: GUESS (high)
    if (view->editor)
        textPos = sub_140e53a20(view->editor, textPos);
    for (; cursor.IsValid(); cursor.Advance()) {
        TextLine* line = cursor.Line();  // src: GUESS (high)
        if (line->ParagraphId() != paragraph->id)
            break;
        line->SetTextPos(textPos);
        textPos += line->TextLength();

        const int oldX = line->offsetX;
        const int oldY = line->offsetY;
        line->offsetY = formatter.nextOffsetY;
        if (line->Width() > (int)size.width)
            size.width = line->Width();
        if (GetWideStringLength_40870(paragraph) || view->IsEditable())
            size.height = formatter.nextOffsetY + line->Height();
        formatter.nextOffsetY += line->Height() + line->Leading();
        if ((view->flags & TextDocView::kAutoSizeX) && AlignLine(view, line))
            formatter.needsHorizontalAlign = true;
        if (oldX != line->offsetX || oldY != line->offsetY)
            view->InvalidateCache();
    }
}

__forceinline void FormatParagraph(TextDocView* view, ParagraphFormatter& formatter, LineCursor& cursor, Paragraph* paragraph, TextSize& size) {
    formatter.cursor = &cursor;
    formatter.paragraphOffsetY = formatter.nextOffsetY;
    Scaleform_Render_Text_ParagraphFormatter_Format(&formatter, paragraph);
    view->InvalidateCache();
    if (formatter.paragraphWidth > (int)size.width)
        size.width = formatter.paragraphWidth;
    if (GetWideStringLength_40870(paragraph) || view->IsEditable())
        size.height = formatter.paragraphHeight + formatter.paragraphOffsetY;
}

__forceinline TextSize FormatParagraphs(TextDocView* view, ParagraphFormatter& formatter, LineCursor& cursor) {
    const StyledText* document = view->document;
    TextSize size = {0, 0};  // src: GUESS (high)
    for (long long i = 0; i < (int)document->paragraphCount;) {
        Paragraph* paragraph = document->paragraphs[i];
        if (cursor.IsValid()) {
            const TextLine* line = cursor.Line();
            const bool isSameParagraph = line->ParagraphId() == paragraph->id;  // src: GUESS (high)
            const bool isSameVersion = line->ParagraphVersion() == paragraph->version;  // src: GUESS (high)
            if (!(view->runtimeFlags & TextDocView::kCompleteReformat) && isSameParagraph && isSameVersion) {
                KeepParagraph(view, formatter, cursor, paragraph, size);
                ++i;
                continue;
            }
            if (line->TextPos() == kNoTextPos) {
                // Left over from a paragraph that is gone: drop its lines and look again.
                RemoveLines(view, cursor.buffer, cursor.index, CountLinesOf(cursor.buffer, cursor.index, line->ParagraphId()));
                continue;
            }
            if (isSameParagraph && !isSameVersion)
                RemoveLines(view, cursor.buffer, cursor.index, CountLinesOf(cursor.buffer, cursor.index, paragraph->id));
        }
        FormatParagraph(view, formatter, cursor, paragraph, size);
        ++i;
    }
    if (cursor.IsValid())
        RemoveLines(view, cursor.buffer, cursor.index, (unsigned)view->lines.count - cursor.index);
    return size;
}

// Sizes the view to its text in the directions that are set to automatic. Returns true if the height was adjusted.
__forceinline bool AutoSizeView(TextDocView* view, TextSize size, bool needsVerticalCenter) {
    const unsigned vAlign = view->alignProps >> 2 & 3;
    if (!(view->flags & (TextDocView::kAutoSizeX | TextDocView::kAutoSizeY)) && !needsVerticalCenter)
        return false;

    const Rect old = view->viewRect;
    Rect rect = old;  // src: GUESS (high)
    if (view->flags & TextDocView::kAutoSizeX) {
        const unsigned align = view->alignProps & 3;
        const float width = (float)size.width + 2.0f * kGutter;
        if (align == kAlignRight)
            rect.left = old.right - width;
        else if (align == kAlignCenter)
            rect.left = ((old.right - old.left) * 0.5f - width * 0.5f) + old.left;
        rect.right = rect.left + width;
    }
    bool isHeightAdjusted = false;  // src: GUESS (high)
    if ((view->flags & TextDocView::kAutoSizeY) || needsVerticalCenter) {
        const float height = (float)size.height + 2.0f * kGutter;
        if (vAlign == kVAlignCenter || (vAlign == kVAlignNone && needsVerticalCenter))
            rect.top = old.top + ((old.bottom - old.top) * 0.5f - height * 0.5f);
        else if (vAlign == kVAlignBottom)
            rect.top = old.bottom - height;
        rect.bottom = rect.top + height;
        isHeightAdjusted = true;
    }
    if (!(rect.left == old.left && rect.right == old.right && rect.top == old.top && rect.bottom == old.bottom)) {
        view->viewRect = rect;
        view->textRect.left = rect.left + kGutter;
        view->textRect.top = rect.top + kGutter;
        view->textRect.right = rect.right - kGutter;
        view->textRect.bottom = rect.bottom - kGutter;
    }
    return isHeightAdjusted;
}

// The factor that makes the text fit the view, or 1 to leave it alone.
__forceinline float GetFitScale(const TextDocView* view, TextSize size) {
    const float width = (view->viewRect.right - kGutter) - (view->viewRect.left + kGutter);
    const float height = (view->viewRect.bottom - kGutter) - (view->viewRect.top + kGutter);
    const float textWidth = (float)(int)size.width;
    const float textHeight = (float)(int)size.height;
    float scaleX, scaleY;  // src: GUESS (high)
    switch (view->alignProps & TextDocView::kAutoFitMask) {
    case TextDocView::kShrinkText:
        scaleX = width < textWidth ? width / textWidth : 1.0f;
        scaleY = height < textHeight ? height / textHeight : 1.0f;
        return scaleX <= scaleY ? scaleX : scaleY;
    case TextDocView::kFitText: {
        const int kPixel = 20;  // src: GUESS (high) (less than that counts as no text)
        scaleX = (int)size.width >= kPixel ? width / textWidth : FLT_MAX;
        scaleY = (int)size.height >= kPixel ? height / textHeight : FLT_MAX;
        const float scale = scaleX <= scaleY ? scaleX : scaleY;
        return scale == FLT_MAX ? 1.0f : scale;
    }
    default:
        return 1.0f;
    }
}

__forceinline void ScaleTextToFit(TextDocView* view, TextSize size) {
    float scale = GetFitScale(view, size);  // src: GUESS (high)
    if (scale == 1.0f)
        return;
    const float kMinFontSize = 120.0f;  // src: GUESS (high)
    const int fontSize = sub_140e33260(&view->lines);  // src: GUESS (medium)
    if (fontSize > 0 && (float)fontSize * scale < kMinFontSize)
        scale = kMinFontSize / (float)fontSize;
    view->textWidth = (unsigned)(long long)(scale * (float)(int)size.width);
    view->textHeight = (unsigned)(long long)((float)(int)size.height * scale);
    Scaleform_Render_Text_LineBuffer_Scale(&view->lines, scale);
}

__forceinline void AlignVertically(TextDocView* view, unsigned vAlign) {
    const float left = view->viewRect.left + kGutter;
    const float top = view->viewRect.top + kGutter;
    const float right = view->viewRect.right - kGutter;
    const float bottom = view->viewRect.bottom - kGutter;
    const float height = bottom - top;
    const float textHeight = (float)view->textHeight;
    if (height <= textHeight || vAlign == kVAlignTop) {
        view->textRect.left = left;
        view->textRect.top = top;
        view->textRect.right = right;
        view->textRect.bottom = bottom;
    } else if (vAlign == kVAlignBottom) {
        view->textRect.top = bottom - textHeight;
    } else if (vAlign == kVAlignCenter) {
        view->textRect.top = (height * 0.5f - textHeight * 0.5f) + top;
    }
}

// Pulls the scroll positions back to where there still is text. Returns true if a limit changed without that.
__forceinline bool LimitScrolling(TextDocView* view, unsigned oldMaxHScroll, unsigned oldMaxVScroll) {
    bool hasLimitChanged = false;  // src: GUESS (high)
    const unsigned maxHScroll = GetMaxHScroll(view);
    if (maxHScroll < view->hScrollOffset) {
        unsigned offset = GetMaxHScroll(view);  // src: GUESS (high)
        if (maxHScroll <= offset)
            offset = maxHScroll;
        if (view->hScrollOffset != offset) {
            sub_140e33f30(&view->lines, offset);
            if (DocumentListener* listener = view->listener)
                listener->vtbl->OnHScroll(listener, view, offset);
        }
    } else if (maxHScroll != oldMaxHScroll) {
        hasLimitChanged = true;
    }

    const unsigned maxVScroll = GFxTextDocView_GetMaxVScroll(view);
    if (maxVScroll < view->firstVisibleLine) {
        unsigned line = GFxTextDocView_GetMaxVScroll(view);  // src: GUESS (high)
        if (maxVScroll <= line)
            line = maxVScroll;
        if (view->firstVisibleLine != line) {
            GFxTextLineBuffer_SetFirstVisibleLine(&view->lines, line);
            if (DocumentListener* listener = view->listener)
                listener->vtbl->OnVScroll(listener, view, line);
        }
    } else if (maxVScroll != oldMaxVScroll) {
        hasLimitChanged = true;
    }
    return hasLimitChanged;
}

__forceinline bool StartsWithBitmapFont(TextLines* lines) {
    if (!lines->count)
        return false;
    TextLine* line = lines->lines[0];
    const unsigned kHasFont = 0x2000;  // src: SCALEFORM_SDK (glyph flag: the first format entry is a font)
    const unsigned kBitmapFont = 0x8000;  // src: GUESS (medium)
    if (!line->GlyphCount() || !(line->FirstGlyphFlags() & kHasFont))
        return false;
    Struct_140e4b740_StartsWithBitmapFont_fontHandle* fontHandle = (Struct_140e4b740_StartsWithBitmapFont_fontHandle*)*(char**)GFxTextLineBuffer_Line_GetFormatData(line);  // src: GUESS (medium)
    Struct_140e4b740_StartsWithBitmapFont_font* font = (Struct_140e4b740_StartsWithBitmapFont_font*)((Struct_140e4b740_unk30*)fontHandle->unk30)->unk18;  // src: GUESS (medium)
    return (font->unk1C & kBitmapFont) != 0;
}

}
namespace {
// Struct_140e4c870_pGlyph: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4c870_pGlyph {
    unsigned char _pad_0[0x2];
    unsigned short adv;               // 02  src: GUESS (low)
    unsigned short lengthAndFlags;               // 04  src: GUESS (medium)
    unsigned short flags;               // 06  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4c870_pGlyph) == 0x8, "Struct_140e4c870_pGlyph layout");
}
namespace {
// Struct_140e4c870_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4c870_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long rightAndBottom;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4c870_a2) == 0x10, "Struct_140e4c870_a2 layout");
}
namespace {
// Struct_140e4c870_line: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4c870_line {
    unsigned int flags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int startPos;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    int lineTop;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2];
    unsigned short shortHeight;               // 16  src: GUESS (medium)
    int height;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e4c870_line) == 0x20, "Struct_140e4c870_line layout");
}
namespace {
struct RefCountObj;
struct LineIter {
    uint64_t* arr;
    uint64_t pad;
    int32_t idx;
    int32_t pad2;
};
struct GlyphIter {
    uint64_t cur;
    uint64_t end;
    uint64_t pad;
    char subIter[0x68];
    int* obj1;
    RefCountObj* obj2;
    uint32_t pad2;
    uint32_t count;
};
}
typedef long long longlong;
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" long long* GFxTextLineBuffer_Line_Begin(void* src, void* dst);  // 140e087c0
extern "C" long long Scaleform_Render_Text_LineBuffer_FindLineByTextPos(void* self, void* a2, unsigned long long key);  // 140e32e40
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void* s);  // 140e33f40
extern "C" char* GHighlighterPosIterator_add(void* a, void* b);  // 140e76010
extern "C" bool GHighlighterPosIterator_IsFinished(void* a);  // 140e77690
extern "C" void* Scaleform_Render_Text_LineBuffer_FindLineAtYOffset(void* self, void* p2, float keyTime);  // 140e32ce0
// 140e77690
namespace {

struct LineBuffer {
    int** lines;
    uint64_t size;
};

struct LineRef {
    LineBuffer* buf;
    uint64_t pad08;
    int index;
    int pad14;
    uint8_t found;  // +0x18: sub_140e32ce0 writes a byte here
};

struct GlyphEntry {
    uint16_t unk0;
    uint16_t advance;
    uint16_t lenAndFlags;
    uint8_t flags6;
    uint8_t flags7;
};

struct GlyphIter_140e4cb30 {
    GlyphEntry* cur;                    // +0x00 (rsp+0x40)
    GlyphEntry* end;                    // +0x08 (rsp+0x48)
    uint64_t unk10;                     // +0x10 (rsp+0x50)
    char highlighter[104];              // +0x18 (rsp+0x58)
    int* ref80;                         // +0x80 (rsp+0xC0)
    void* ref88;                        // +0x88 (rsp+0xC8)
    uint32_t unk90;                     // +0x90 (rsp+0xD0)
    uint32_t delta;                     // +0x94 (rsp+0xD4)
    uint64_t unk98;                     // +0x98 (rsp+0xD8)
};

}
namespace {
// Struct_140e4cf30_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4cf30_cur {
    unsigned char _pad_0[0x2];
    unsigned short advance;               // 02  src: GUESS (medium)
    unsigned short lengthAndFlags;               // 04  src: GUESS (medium)
    unsigned short flags;               // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4cf30_cur) == 0x8, "Struct_140e4cf30_cur layout");
}
// 140cf3270
namespace {
struct ScanState {
    long long cur;
    long long end;
    char pad[8];
    char v14[0x68];
    long long f0;
    long long f1;
    unsigned b4;
};
}
namespace {
struct Struct_140e4d140_font;
}
namespace {
// Struct_140e4d140_ref80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d140_ref80 {
    unsigned char _pad_0[0x30];
    Struct_140e4d140_font* font;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4d140_ref80) == 0x38, "Struct_140e4d140_ref80 layout");
}
namespace {
// Struct_140e4d140_line: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d140_line {
    unsigned char _pad_0[0x1A];
    unsigned short shortBaseline;  // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0xA];
    unsigned short baseline;  // 26  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4d140_line) == 0x28, "Struct_140e4d140_line layout");
}
namespace {
// Struct_140e4d140_fd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4d140_fd {
    unsigned char _pad_0[0x10];
    float ascent;                        // 10  src: GUESS (medium)
    float descent;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4d140_fd) == 0x18, "Struct_140e4d140_fd layout");
}
namespace {
// Struct_140e4d140_font: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4d140_font {
    unsigned char _pad_0[0x18];
    Struct_140e4d140_fd* fontResource;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4d140_font) == 0x20, "Struct_140e4d140_font layout");
}
extern "C" char DAT_14180a208[];
extern "C" char DAT_141b5be8c[];
extern "C" char DAT_141b5bdc0[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5bea4[];
// 40.0f
namespace {
struct LineBuffer_140e4d140 {
    int** lines;
    uint64_t size;
};

struct LineRef_140e4d140 {  // rsp+0xc0
    LineBuffer_140e4d140* buf;  // +0x00
    uint64_t pad08;
    int index;  // +0x10
    int pad14;
    uint64_t pad18;
};

struct GlyphEntry_140e4d140 {
    uint16_t index;  // +0 glyph index (0xffff = none)
    uint16_t advance;  // +2
    uint16_t lenAndSize;  // +4 size (low 12 bits), char count (high 4 bits)
    uint8_t flags6;  // +6
    uint8_t flags7;  // +7
};

struct GlyphIter_140e4d140 {  // rsp+0x20
    GlyphEntry_140e4d140* cur;          // +0x00
    GlyphEntry_140e4d140* end;          // +0x08
    uint64_t unk10;                     // +0x10
    char highlighter[104];              // +0x18
    int* ref80;                         // +0x80 font handle
    int* ref88;                         // +0x88 image info
    uint32_t unk90;                     // +0x90
    uint32_t delta;                     // +0x94
    uint64_t unk98;                     // +0x98
};
static_assert(sizeof(GlyphIter_140e4d140) == 0xa0, "retail layout");
}
namespace {
// Struct_140e4dab0_linked: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4dab0_linked {
    unsigned char _pad_0[0x88];
    unsigned char flags;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140e4dab0_linked) == 0x90, "Struct_140e4dab0_linked layout");
}
namespace {
// Struct_140e4f0b0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4f0b0_cur {
    unsigned char _pad_0[0x2];
    unsigned short advance;               // 02  src: GUESS (medium)
    unsigned short lengthAndSize;               // 04  src: GUESS (medium)
    unsigned short glyphFlags;               // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4f0b0_cur) == 0x8, "Struct_140e4f0b0_cur layout");
}
namespace {
// Struct_140e4f0b0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4f0b0_arr {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140e4f0b0_arr) == 0xC, "Struct_140e4f0b0_arr layout");
}
namespace {
// Struct_140e4f0b0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4f0b0_unk18 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140e4f0b0_unk18) == 0x20, "Struct_140e4f0b0_unk18 layout");
}
namespace {
// Struct_140e4f0b0_e1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4f0b0_e1 {
    unsigned char _pad_0[0x8];
    long long startIndex;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4f0b0_e1) == 0x10, "Struct_140e4f0b0_e1 layout");
}
namespace {
// Struct_140e4f0b0_e2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4f0b0_e2 {
    unsigned char _pad_0[0x18];
    Struct_140e4f0b0_unk18* spanFmt;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4f0b0_e2) == 0x20, "Struct_140e4f0b0_e2 layout");
}
namespace {
// Struct_140e4f0b0_lineArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4f0b0_lineArr {
    unsigned long long spanStart;           // 00  src: GUESS (low)
    unsigned long long length;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4f0b0_lineArr) == 0x10, "Struct_140e4f0b0_lineArr layout");
}
// GParagraph in sub_140e4f0b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long* GFxTextParagraph_FormatRunIterator_times(long long* cursor);  // 140e3b9a0
extern "C" void sub_140e3bc00(long long* self);
extern "C" void* GParagraph_GetIterator(char* self, long long* out);  // 140e405b0
extern "C" void* GFxStyledText_GetParagraphByIndex(char* self, long long* out, unsigned long long key, unsigned long long* outOff);  // 140e41280
extern "C" GFxTextFormatRecord* GFxTextParagraph_GetTextFormat(char* text, char* out, unsigned long long begin, unsigned long long end);  // 140e41f10
// 140e77690
namespace {

struct LineLookup {
    uint64_t* arr;
    uint64_t pad08;
    int32_t idx;
    int32_t pad14;
    uint8_t found;  // +0x18: sub_140e32ce0 writes a byte here
};

struct GlyphIter_140e4f0b0 {
    uint8_t* cur;
    uint8_t* end;
    uint64_t pad10;
    char sub[0x68];
    int* p20;
    void* p28;
    uint64_t pad90;
    uint32_t delta;
    uint32_t pad9C;
};

struct RunLookup {
    Struct_140e4f0b0_arr* arr;
    int64_t idx;
};

struct FormatIter {
    long long data[3];
    int32_t* refObj;
    uint64_t pad20[3];
    uint64_t* limitObj;
    uint64_t pos;
};

struct TextFormat {
    uint64_t pad00;
    uint64_t strA;
    uint64_t pad10;
    uint64_t strB;
    uint64_t pad20;
    void* p68;
    int* p70;
    uint64_t pad38[2];
};

__forceinline void FreeHeap(void* ptr) {
    void* heap = (*(void**)&GMemory_pGlobalHeap);
    ((void(__fastcall*)(void*, void*))(*(const GMemoryHeap_vtbl**)heap)->Free)(heap, ptr);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
namespace {
// Struct_140e4faf0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4faf0_candidate {
    unsigned char _pad_0[0x10];
    int lineTop;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e4faf0_candidate) == 0x18, "Struct_140e4faf0_candidate layout");
}
namespace {
// Struct_140e4faf0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4faf0_entry {
    unsigned int flags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    int lineTop;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2];
    unsigned short shortHeight;               // 16  src: GUESS (medium)
    unsigned int height;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1];
    unsigned char shortLeading;  // 1D  src: GUESS (medium)
    unsigned char _pad_1E[0xA];
    unsigned short leading;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_140e4faf0_entry) == 0x30, "Struct_140e4faf0_entry layout");
}
namespace {
// Struct_140e4faf0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4faf0_list {
    unsigned long long items;           // 00  src: GUESS (low)
    unsigned long long count;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4faf0_list) == 0x10, "Struct_140e4faf0_list layout");
}
namespace {
// Struct_140e500c0_children: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e500c0_children {
    unsigned char _pad_0[0x18];
    char* paragraphs;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e500c0_children) == 0x28, "Struct_140e500c0_children layout");
}
namespace {
// Struct_140e500c0_child_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e500c0_child::unk18; class not known)
struct Struct_140e500c0_child_unk18 {
    unsigned char _pad_0[0x1A];
    unsigned short unk1A;  // 1A
};
static_assert(sizeof(Struct_140e500c0_child_unk18) == 0x1C, "Struct_140e500c0_child_unk18 layout");
}
namespace {
// Struct_140e500c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e500c0_child {
    unsigned char _pad_0[0x18];
    Struct_140e500c0_child_unk18* format;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e500c0_child) == 0x20, "Struct_140e500c0_child layout");
}
extern "C" int GFxTextDocView_GetMaxHScroll(void*);  // 140e4da80
extern "C" bool GFxTextDocView_SetHScrollOffset(void*, unsigned int);  // 140e4fd80

// sub_140e48710  name: Scaleform::Render::Text::DocView::AppendText  // src: FO4_PDB (Scaleform::Render::Text::DocView::AppendText, grow rv6 G1)
// sub_140e48710: looks up a range via sub_140e40800/41ca0, dispatches the text write (3c400 or 3c3e0), then vcall slot 1 with 6.
void Scaleform__Render__Text__DocView::AppendText(const char* str /* src: GUESS (medium) (text to write) */, long long len /* src: GUESS (medium) (text length) */) {
    SKD_FN(140e48710);
    Doc* self = (Doc*)this;
    Struct_140e48710_selfBytes* selfBytes = (Struct_140e48710_selfBytes*)self;  // src: GUESS (low) (byte view of self, used for raw offsets)
    long long rangeLen = StyledText_GetTextLength(selfBytes->styledText);  // src: GUESS (medium) (length from range lookup)
    long long pfmt;  // src: GUESS (low) (out-param of sub_140e41ca0, passed to 3c400)
    long long fmt;  // src: GUESS (low) (out-param of sub_140e41ca0, passed to 3c400)
    if (rangeLen && GFxStyledText_GetTextAndParagraphFormat(selfBytes->styledText, &fmt, &pfmt, rangeLen - 1)) {
        GFxStyledText_AppendString(selfBytes->styledText, str, len,
                                   (~((unsigned)selfBytes->flags >> 3)) & 1,
                                   (char*)fmt, (void*)pfmt);
    } else {
        sub_140e3c3e0(selfBytes->styledText, str, len,
                      (~((unsigned)selfBytes->flags >> 3)) & 1);
    }
    (*(void (**)(void*, int))(selfBytes->vtbl)->unk08)(selfBytes, 6);
}

// sub_140e487d0  name: Scaleform::Render::Text::DocView::AppendText  // src: FO4_PDB (Scaleform::Render::Text::DocView::AppendText, grow rv6 G1)
// sub_140e487d0: lookup via sub_140e40800/41ca0, dispatch to sub_140e3c730 or sub_140e3c710, then virtual call slot 1 with 6.
long long Scaleform__Render__Text__DocView::AppendText_140e487d0(long long text /* src: GUESS (low) */, unsigned long long textLength /* src: GUESS (low) */) {
    SKD_FN(140e487d0);
    Struct_140e487d0_self* self /* src: GUESS (medium) */ = (Struct_140e487d0_self*)this;
    long long out8, out9;  // src: GUESS (medium)
    long long count = StyledText_GetTextLength(self->document);  // src: GUESS (medium)
    if (count && ((unsigned char (*)(void* obj, long long* out9, long long* out8, long long idx))GFxStyledText_GetTextAndParagraphFormat)(self->document, &out9, &out8, count - 1)) {
        Scaleform_Render_Text_StyledText_AppendString(self->document, (void*)text, textLength, (self->rtFlags & 8) == 0, (void*)out9, (const void*)out8);
    } else {
        GFxStyledText_AppendString_DefaultFormat(self->document, text, textLength, (self->rtFlags & 8) == 0);
    }
    // Slot 1 is called with an extra int argument, so it is not the header's Run(self); keep the raw call.
    return (*(long long (**)(void*, int))(self->vtbl)->unk08)(self, 6);
}

// sub_140e48c80  name: Scaleform::Render::Text::DocView::CreateHighlighterManager  // src: FO4_PDB (?CreateHighlighterManager@DocView@Text@Render@Scaleform@@QEAAPEAVHighlighter@234@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.9 above the next one)
char* Scaleform__Render__Text__DocView::CreateHighlighterManager() {
    SKD_FN(140e48c80);
    Struct_140e503d0* self /* src: GUESS (medium) */ = (Struct_140e503d0*)this;
    char* loaded = ((char*)self->highlight);  // src: GUESS (medium) cached object at +0x28
    if (!loaded) {
        unsigned int poolSize = 0x144;  // src: GUESS (low) in/out size for the allocator
        Struct_140e48c80_allocated* allocated = (Struct_140e48c80_allocated*)((char* (*)(void*, char*, unsigned int, unsigned int*))(*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->AllocAutoHeap_E)((*(GMemoryHeap**)&GMemory_pGlobalHeap), (char*)self, 0x108, &poolSize);  // src: GUESS (low)
        loaded = (char*)allocated;
        if (allocated) {
            sub_140e75ec0(allocated);  // src: GUESS (low)
            GFxDrawingContext_ctor((GFxDrawingContext*)&allocated->drawingContext);  // src: GUESS (low)
            allocated->unkF8 = 0xbf800000;
            allocated->unk100 = 0;
            allocated->unkFC = 0xbf800000;
            (*(void**)&self->highlight) = allocated;
            return (char*)allocated;  // src: GUESS (low)
        } else {
            (self->highlight) = 0;
        }
    }
    return loaded;  // src: GUESS (low)
}

// sub_140e48ee0  name: Scaleform::Render::Text::DocView::CreateVisibleTextLayout  // src: FO4_PDB (?CreateVisibleTextLayout@DocView@Text@Render@Scaleform@@QEAAXAEAVBuilder@TextLayout@34@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.2 above the next one)
// sub_140e48ee0: updates cached layout metrics and invokes sub_140e06f20
char Scaleform__Render__Text__DocView::CreateVisibleTextLayout(Struct_140e48ee0* srcState /* src: GUESS (medium) */, Struct_140e323a0* ctx3 /* src: GUESS (low) */, void* ctx4__p, void* ctx5__p) {
    SKD_FN(140e48ee0);
    Scaleform__Render__Text__DocView* self /* src: GUESS (medium) */ = this;
    __m128i* ctx4 /* src: GUESS (low) */ = (__m128i*)ctx4__p;
    __m128i* ctx5 /* src: GUESS (low) */ = (__m128i*)ctx5__p;
    CopyBlock1D0 localCopy = *(const CopyBlock1D0*)srcState;  // snapshot of source state; src: GUESS (medium)
    _ReadWriteBarrier();
    (void)localCopy;

    GFxTextLineBuffer* entryArray = (GFxTextLineBuffer*)&srcState->unk48;  // {data, count} array (src: GUESS (low))
    float layoutWidth = srcState->unk84;  // src: GUESS (medium)
    float layoutHeight = GFxTextLineBuffer_GetVScrollOffsetInTwips(entryArray);  // src: GUESS (medium)

    if (!self->unk30) {
        Struct_140e48ee0_ownerPtr* ownerPtr = (Struct_140e48ee0_ownerPtr*)srcState->unk180;  // src: GUESS (medium)
        long long parentData = ownerPtr ? ownerPtr->unk28 : 0;  // src: GUESS (medium)
        Scaleform_Render_Text_Highlighter_UpdateGlyphIndices(self, (void*)parentData);
    }

    if (self->unk08 != 0 &&
        (!self->unk30 ||
         self->lastHScrollOffset != layoutWidth ||
         self->lastVScrollOffset != layoutHeight ||
         self->unk100 != srcState->unk1C0)) {
        self->lastHScrollOffset = layoutWidth;
        self->lastVScrollOffset = layoutHeight;
        self->unk100 = srcState->unk1C0;

        uint64_t index = srcState->unk70;  // src: GUESS (medium)
        if ((srcState->unk1C8 & 3) != 0) {
            Scaleform_Render_Text_DocView_Format(srcState);
            srcState->unk1C8 &= 0xFC;
            layoutHeight = self->lastVScrollOffset;
            layoutWidth = self->lastHScrollOffset;
        }

        uint64_t resultIndex;  // src: GUESS (low)
        if (entryArray && index < entryArray->Lines_Size && (int32_t)index >= 0) {
            uint32_t* entry = ((uint32_t**)entryArray->Lines)[index];  // src: GUESS (medium)
            uint32_t entryValue = entry[2];  // src: GUESS (medium)
            if ((uint8_t)(entry[0] >> 31)) {
                entryValue &= 0xFFFFFFu;
                if (entryValue == 0xFFFFFFu) {
                    entryValue = 0xFFFFFFFFu;
                }
            }
            resultIndex = entryValue;
        } else {
            resultIndex = ~0ULL;
        }

        sub_140e763a0(self, &self->unk38, entryArray, &srcState->unk74, resultIndex, layoutWidth, layoutHeight);  // src: GUESS (low)
    }

    Struct_140e48ee0_child* child = (Struct_140e48ee0_child*)self->lineBuffer;  // src: GUESS (medium)
    if (child && (child->unk90 || child->unkA8)) {
        return GFxDrawingContext_Display(&self->unk38, ctx3, ctx4, ctx5, 0, 0);
    }
    return (char)(uintptr_t)child;
}

namespace {
// Struct_140e49d30_findEntry_tbl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e49d30_findEntry_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e49d30_findEntry_tbl) == 0x10, "Struct_140e49d30_findEntry_tbl layout");
}

// sub_140e49d30  name: Scaleform::Render::Text::DocView::FindFont  // src: FO4_PDB (?FindFont@DocView@Text@Render@Scaleform@@IEAAPEAVFontHandle@234@PEAUFindFontInfo@1234@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 8.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e49d30 -- font-cache lookup for a request record p2 {map*, key, lastKey, cached}: reuse the cached entry when equal; else find it in the map, resolve via loader (logging "Missing font" once), cache it back in the map; sets lastKey = key and returns the cached object.
unsigned long long Scaleform__Render__Text__DocView::FindFont(void* req__p, char allowLog /* src: GUESS (low) */) {
    SKD_FN(140e49d30);
    Struct_140e49d30_req* req /* src: GUESS (medium) */ = (Struct_140e49d30_req*)req__p;
    unsigned long long* cached = (unsigned long long*)((long long*)req + 3);  // src: GUESS (medium) cached result slot
    if (!(*cached != 0 && req->lastFormat != 0 && GFxTextFormat_IsFontSame((GFxTextFormatRecord*)req->textFormat, (GFxTextFormatRecord*)req->lastFormat))) {
        if ((long long*)req->fontCache != 0) {
            long long tbl = *(long long*)req->fontCache;
            unsigned long long* ent = 0;
            if (tbl != 0) ent = findEntry(tbl, req->textFormat);
            unsigned long long* v = ent ? ent + 1 : 0;
            if (v != 0) {
                int* r = (int*)*v;
                if (r) ++*r;
                if (*cached != 0) GFxFontHandle_Release((Struct_140d4fb80*)(*cached));  // src: GUESS (low)
                *cached = *v;
                goto done;
            }
        }
        {
            GFxTextFormatRecord* rec = (GFxTextFormatRecord*)req->textFormat;
            long long* keyPtr = &req->textFormat;  // src: GUESS (medium) pointer to key field
            unsigned short fl = rec->presentMask;
            if (((fl >> 11) & 1) == 0) {
                Opaque_140e49d30_ctx* ctx = (Opaque_140e49d30_ctx*)((Struct_140e49d30*)this)->unk18;
                unsigned long long v;
                if (((unsigned char)fl >> 2 & 1) == 0) {
                    v = *cached;
                } else {
                    unsigned char contextFlags = ((Struct_140e49d30*)this)->unk1C6;
                    unsigned char formatFlags = rec->formatFlags;
                    unsigned long long* pp = (unsigned long long*)GFxTextFormat_GetFontList(rec);
                    v = GFxFontManager_CreateFontHandle(ctx, (*pp & ~3ull) + 0xc, ((formatFlags & 2) | (contextFlags & 0x20)) >> 1 | ((formatFlags & 1) * 2),
                                                        ~(unsigned char)(fl >> 0xc) & 1, 0);
                    if (*cached != 0) GFxFontHandle_Release((Struct_140d4fb80*)(*cached));  // src: GUESS (low)
                    *cached = v;
                }
                if (v == 0) {
                    if (allowLog == 0 && (((Struct_140e49d30*)this)->viewFlags & 0x10) == 0 && (long long)((Struct_140e49d30*)this)->unk1B8 != 0) {
                        struct {
                            unsigned count;
                            unsigned pad;
                            char buf[0x38];
                        } sink;  // one search-log object: count + string buffer at +8 (retail rsp+0x50/+0x58)
                        sink.count = 1;
                        GStringBuffer_ctor_fcaa0((GStringBuffer*)sink.buf, (GMemoryHeap*)GMemory_pGlobalHeap);
                        unsigned char contextFlags = ((Struct_140e49d30*)this)->unk1C6;
                        unsigned short recordFlags = ((GFxTextFormatRecord*)(*keyPtr))->presentMask;
                        unsigned char formatFlags = ((GFxTextFormatRecord*)(*keyPtr))->formatFlags;
                        unsigned long long* pp = (unsigned long long*)GFxTextFormat_GetFontList((GFxTextFormatRecord*)(*keyPtr));
                        Struct_140d4fb80* lv = (Struct_140d4fb80*)(GFxFontManager_CreateFontHandle(ctx, (*pp & ~3ull) + 0xc, ((contextFlags & 0x20) | (formatFlags & 2)) >> 1 | ((formatFlags & 1) * 2),
                                                                                                   ~(unsigned char)(recordFlags >> 0xc) & 1, &sink));
                        GVClass_141a2fcd0* nameProvider = (GVClass_141a2fcd0*)((Struct_140e49d30*)this)->unk20;  // src: GUESS (confidence: medium) (read off the code: nameProvider -> GVClass_141a2fcd0)
                        bool isNull = nameProvider == 0;
                        unsigned long long nameStorage, s90;
                        Struct_140cfe3d0* rr;
                        if (isNull)
                            rr = (Struct_140cfe3d0*)GString_ctor_fc9d0(&nameStorage);
                        else
                            rr = (Struct_140cfe3d0*)((void* (*)(void*, void*))nameProvider->vtbl->vf9)(nameProvider, &s90);
                        unsigned long long res = 0;
                        GString_ctor_fc640((GString*)&res, rr);
                        if (isNull) relStr(nameStorage);
                        if (!isNull) relStr(s90);
                        const char* msg = *(char**)sink.buf ? *(char**)sink.buf : str_Empty_19;
                        u64* fontListRef = (u64*)GFxTextFormat_GetFontList((GFxTextFormatRecord*)(*keyPtr));
                        GFxLogBase_LogError_FromSubobject((void*)((long long)((Struct_140e49d30*)this)->unk1B8 + 0x18), "Missing font \"%s\" in \"%s\". Search log:\n%s",
                                                          (char*)((*fontListRef & ~3ull) + 0xc), (char*)((res & ~3ull) + 0xc), msg);
                        ((Struct_140e49d30*)this)->viewFlags |= 0x10;
                        relStr(res);
                        if (lv != nullptr) GFxFontHandle_Release(lv);
                        sub_140cfd1d0((GStringBuffer*)sink.buf);
                    }
                    v = sub_140dfc2e0(ctx);
                    if (*cached != 0) GFxFontHandle_Release((Struct_140d4fb80*)(*cached));  // src: GUESS (low)
                    *cached = v;
                }
            } else {
                int* fontObject = (int*)rec->fontHandle;
                int* out = 0;
                if (fontObject) {
                    ++*fontObject;
                    out = (int*)rec->fontHandle;
                    if (out) {
                        GFxFontHandle_Release(out);
                        if (out) ++*out;
                    }
                }
                if (*cached != 0) GFxFontHandle_Release((Struct_140d4fb80*)(*cached));  // src: GUESS (low)
                *cached = (unsigned long long)out;
            }
            GFxHashTableRef* mo = (GFxHashTableRef*)req->fontCache;
            if (mo != 0) {
                long long tbl = (long long)mo->buckets;
                unsigned long long key = *keyPtr;
                void* arr[2];
                arr[0] = keyPtr;
                arr[1] = cached;
                if (tbl != 0) {
                    unsigned long long* ent = findEntry(tbl, key);
                    if (ent) {
                        ent[0] = key;
                        int* r = (int*)*cached;  // src: GUESS (low)
                        if (r) ++*r;
                        if (((Struct_140e49d30_ret*)ent)->fontHandle != 0) GFxFontHandle_Release((Struct_140d4fb80*)((Struct_140e49d30_ret*)ent)->fontHandle);
                        ((Struct_140e49d30_ret*)ent)->fontHandle = *cached;
                        goto done;
                    }
                }
                sub_140e470f0(mo, (void*)mo->unk08, arr, key);
            }
        }
    }
done:
    req->lastFormat = req->textFormat;
    return *cached;  // src: GUESS (low)
}

// sub_140e4b740  name: Scaleform::Render::Text::DocView::Format  // src: FO4_PDB (?Format@DocView@Text@Render@Scaleform@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 13.9)
// Brings a text field's lines up to date with its document. Unchanged paragraphs keep their lines and are only moved; changed
// ones are laid out again. Then the view is sized to the text (or the text scaled to the view), aligned, the scroll
// positions are limited to what there is to scroll, and the listener is told.
// Lengths are in twips, 1/20 of a pixel.
void Scaleform__Render__Text__DocView::Format() {
    SKD_FN(140e4b740);
    const unsigned oldMaxHScroll = Scaleform_Render_Text_DocView_GetMaxHScrollValue(((TextDocView*)this));
    const unsigned oldMaxVScroll = ((TextDocView*)this)->maxVScroll;
    if (((TextDocView*)this)->alignProps & TextDocView::kAutoFitMask)
        ((TextDocView*)this)->runtimeFlags |= TextDocView::kCompleteReformat;

    LineCursor cursor;
    cursor.buffer = &((TextDocView*)this)->lines;
    cursor.unk08 = 0;
    cursor.unk10 = 0;

    ParagraphFormatter formatter;
    formatter.view = ((TextDocView*)this);
    formatter.unk08[0] = 0;
    formatter.unk08[1] = 0;
    formatter.unk08[2] = 0;
    Scaleform_Render_Text_GFxLineCursor_ctor(formatter.textFormat);
    StyledText* document = ((TextDocView*)this)->document;
    if (document->allocator)
        formatter.heap = document->allocator->heap;
    else
        formatter.heap = (*(GMemoryHeap**)&GMemory_pGlobalHeap)->vtbl->GetAllocHeap((*(GMemoryHeap**)&GMemory_pGlobalHeap), document);
    formatter.table = &formatter.tableData;
    formatter.tableData = nullptr;
    formatter.unk150 = 0;
    formatter.unk148 = 0;
    formatter.unk158 = nullptr;
    Scaleform_Render_Text_GFxLineCursor_ctor(formatter.unk160);
    Scaleform_Render_Text_GFxLineCursor_ctor(formatter.unk270);
    Scaleform_Render_Text_GFxLineCursor_ctor(formatter.unk380);
    formatter.unk6C8 = nullptr;
    formatter.temporaryLine = nullptr;
    formatter.nextOffsetY = 0;
    formatter.paragraphOffsetY = 0;
    formatter.needsHorizontalAlign = false;
    formatter.needsVerticalCenter = false;
    formatter.log = ((TextDocView*)this)->log;

    const TextSize size = FormatParagraphs(((TextDocView*)this), formatter, cursor);
    ++((TextDocView*)this)->formatCounter;
    ((TextDocView*)this)->ClearReformat();
    ((TextDocView*)this)->textWidth = size.width;
    ((TextDocView*)this)->textHeight = size.height;

    unsigned vAlign = ((TextDocView*)this)->alignProps >> 2 & 3;  // src: GUESS (high)
    const bool isHeightAdjusted = AutoSizeView(((TextDocView*)this), size, formatter.needsVerticalCenter);
    if (((TextDocView*)this)->alignProps & TextDocView::kAutoFitMask) {
        if (!(((TextDocView*)this)->flags & TextDocView::kMultiline) && vAlign == kVAlignNone)
            vAlign = kVAlignCenter;
        ScaleTextToFit(((TextDocView*)this), size);
    }
    if (!isHeightAdjusted && vAlign != kVAlignNone && !(((TextDocView*)this)->flags & TextDocView::kAutoSizeY))
        AlignVertically(((TextDocView*)this), vAlign);
    if (formatter.needsHorizontalAlign) {
        for (unsigned i = 0; i < ((TextDocView*)this)->lines.count; ++i)
            AlignLine(((TextDocView*)this), ((TextDocView*)this)->lines.lines[i]);
    }

    const bool hasLimitChanged = LimitScrolling(((TextDocView*)this), oldMaxHScroll, oldMaxVScroll);
    if (DocumentListener* listener = ((TextDocView*)this)->listener) {
        if (hasLimitChanged && (listener->handlersMask & DocumentListener::kOnMaxScrollChanged)) {
            listener->vtbl->OnMaxScrollValuesChanged(listener, ((TextDocView*)this));
            listener = ((TextDocView*)this)->listener;
        }
        if (listener->handlersMask & DocumentListener::kOnViewChanged)
            listener->vtbl->OnViewChanged(listener, ((TextDocView*)this));
    }

    const bool fits = ((TextDocView*)this)->viewRect.right - ((TextDocView*)this)->viewRect.left >= (float)((TextDocView*)this)->textWidth &&
                      ((TextDocView*)this)->viewRect.bottom - ((TextDocView*)this)->viewRect.top >= (float)((TextDocView*)this)->textHeight && ((TextDocView*)this)->hScrollOffset == 0;
    if (fits && !((TextDocView*)this)->IsEditable())
        ((TextDocView*)this)->geometryFlags |= TextDocView::kNoClipping;
    else
        ((TextDocView*)this)->geometryFlags &= ~TextDocView::kNoClipping;

    if (((TextDocView*)this)->highlight)
        Scaleform_Render_Text_Highlighter_UpdateGlyphIndices(((TextDocView*)this)->highlight, ((TextDocView*)this)->editor ? ((TextDocView*)this)->editor->compositionString : nullptr);

    ((TextDocView*)this)->runtimeFlags &= ~TextDocView::kBitmapFontUsed;
    if (StartsWithBitmapFont(&((TextDocView*)this)->lines))
        ((TextDocView*)this)->runtimeFlags |= TextDocView::kBitmapFontUsed;

    if (formatter.temporaryLine)
        GFxTextLineBuffer_TextLineAllocator_FreeLine(formatter.view->lineAllocator, formatter.temporaryLine);
    if (formatter.unk6C8)
        GFxFontHandle_Release(formatter.unk6C8);
    GFxLineCursor_dtor(formatter.unk380);
    GFxLineCursor_dtor(formatter.unk270);
    GFxLineCursor_dtor(formatter.unk160);
    if (formatter.unk158)
        GFxFontHandle_Release(formatter.unk158);
    DestroyEntryTable(&formatter.tableData);
    GFxLineCursor_dtor(formatter.textFormat);
}

// sub_140e4c870  name: Scaleform::Render::Text::DocView::GetCharBoundaries  // src: FO4_PDB (?GetCharBoundaries@DocView@Text@Render@Scaleform@@QEAA_NPEAV?$Rect@M@34@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 18.1, gap 4.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e4c870: GFxTextLineBuffer glyph bounding rect lookup by character index
bool Scaleform__Render__Text__DocView::GetCharBoundaries(float* bounds /* src: GUESS (medium) */, uint64_t charIndex /* src: GUESS (medium) */) {
    SKD_FN(140e4c870);
    Struct_140e4b740* view = (Struct_140e4b740*)this;
    if (!bounds || charIndex >= (uint64_t)StyledText_GetTextLength(view->document))
        return false;

    if ((view->dirtyFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(view);
        view->dirtyFlags &= 0xFCu;
    }

    union {
        LineIter lineIt;
        char lineIt_room[0x20];
    };  // stackobj: retail rsp0-0xf8 next 0x20 room 0xe0; sub_140e32e40 touches 0x19 through it
    Scaleform_Render_Text_LineBuffer_FindLineByTextPos(&view->lineBuffer, &lineIt, charIndex);

    bool res = false;
    if (lineIt.arr && (uint64_t)(uint32_t)lineIt.idx < lineIt.arr[1] && lineIt.idx >= 0) {
        Struct_140e4c870_line* line = (Struct_140e4c870_line*)((char**)lineIt.arr[0])[(uint32_t)lineIt.idx];
        uint32_t startPos = line->startPos;
        if ((line->flags >> 31) != 0) {
            startPos &= 0xFFFFFFu;
            if (startPos == 0xFFFFFFu)
                startPos = 0xFFFFFFFFu;
        }
        u64 relIdx = charIndex - startPos;

        GlyphIter glyphIt;
        GFxTextLineBuffer_Line_Begin(line, &glyphIt);

        int32_t advSum = 0;
        for (uint32_t i = 0;; ++i) {
            Struct_140e4c870_pGlyph* pGlyph = (Struct_140e4c870_pGlyph*)glyphIt.cur;
            if (!pGlyph || (uint64_t)pGlyph >= glyphIt.end)
                break;

            uint16_t flags = pGlyph->flags;
            if ((uint64_t)i == relIdx) {
                if (((flags >> 8) & 1) == 0) {
                    *(uint64_t*)bounds = 0;
                    res = true;
                    ((Struct_140e4c870_a2*)bounds)->rightAndBottom = 0;

                    int32_t adv = pGlyph->adv;
                    uint8_t negFlag = (*(uint8_t*)&pGlyph->flags >> 6) & 1;
                    bounds[1] = 40.0f;
                    if (negFlag)
                        adv = -adv;

                    float fAdv = (float)adv + 0.0f;
                    bounds[2] = fAdv;

                    int32_t h;
                    if ((line->flags >> 31) != 0)
                        h = line->shortHeight;
                    else
                        h = line->height;

                    float x = (float)advSum + 40.0f;
                    float fH = h;
                    bounds[3] = fH;
                    float y = line->lineTop;
                    bounds[2] = fAdv + x;
                    bounds[0] = x + 0.0f;
                    bounds[3] = fH + y;
                    bounds[1] = y + 40.0f;
                }
                break;
            }

            int32_t step = pGlyph->adv;
            if (((uint8_t)(flags >> 6) & 1) != 0)
                step = -step;

            uint32_t cnt = glyphIt.count;
            advSum += step;
            if (!cnt) {
                cnt = pGlyph->lengthAndFlags >> 12;
                glyphIt.count = cnt;
            }

            ++pGlyph;
            glyphIt.cur = (uint64_t)pGlyph;
            if ((pGlyph->lengthAndFlags & 0xF000) != 0 && cnt && !GHighlighterPosIterator_IsFinished(glyphIt.subIter)) {
                GHighlighterPosIterator_add(glyphIt.subIter, (char*)(uintptr_t)glyphIt.count);
                glyphIt.count = 0;
            }
            GFxTextLineBuffer_GlyphIterator_UpdateDesc(&glyphIt);
        }

        if (glyphIt.obj2)
            GRefCountNTSImpl_Release(glyphIt.obj2);
        if (glyphIt.obj1)
            GFxFontHandle_Release(glyphIt.obj1);
    }

    return res;
}

// sub_140e4cb30  name: Scaleform::Render::Text::DocView::GetCharIndexAtPoint  // src: FO4_PDB (?GetCharIndexAtPoint@DocView@Text@Render@Scaleform@@QEAA_KMM@Z, matched within its source file (tools: small pool), confidence: medium: score 19.2, gap 3.8)
// Reconstructed sub_140e4cb30: Scaleform GFx text doc view character index hit-test at (x, y)
uint64_t Scaleform__Render__Text__DocView::GetCharIndexAtPoint(float px /* src: GUESS (medium) */, float py /* src: GUESS (medium) */) {
    SKD_FN(140e4cb30);
    Struct_140e4b740* view /* src: GUESS (low) */ = (Struct_140e4b740*)this;
    // low two bits flag a dirty layout; rebuild before hit-testing
    if ((view->dirtyFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(view);
        view->dirtyFlags &= 0xFCu;
    }

    float x = px - (view->textLeft - view->viewLeft);  // src: GUESS (medium)
    float y = py - (view->textTop - view->viewTop);  // src: GUESS (medium)

    unsigned int topLine = GFxTextLineBuffer_GetVScrollOffsetInTwips(&view->lineBuffer);  // src: GUESS (low)
    LineRef lineRef;  // src: GUESS (high)
    Scaleform_Render_Text_LineBuffer_FindLineAtYOffset(&view->lineBuffer, &lineRef, (float)(uint64_t)topLine + y);

    LineBuffer* buf = lineRef.buf;  // src: GUESS (high)
    if (!buf)
        return ~0ULL;

    int idx = lineRef.index;  // src: GUESS (high)
    if ((uint64_t)(uint32_t)idx >= buf->size)
        return ~0ULL;
    if (idx < 0)
        return ~0ULL;

    int* line = buf->lines[(uint32_t)idx];  // src: GUESS (medium)
    float lineX = line[3];  // src: GUESS (medium)
    if (x < lineX)
        return ~0ULL;

    int lineW = ((uint32_t)line[0] >> 31) ? (int)*((uint16_t*)line + 10) : line[5];  // src: GUESS (medium)
    if ((float)lineW + lineX < x)
        return ~0ULL;

    float relX = x - lineX;  // src: GUESS (medium)
    int curX = 0;  // src: GUESS (medium)

    GlyphIter_140e4cb30 it;  // src: GUESS (high)
    GFxTextLineBuffer_Line_Begin(line, &it);

    unsigned int charOff = 0;  // src: GUESS (medium)
    // walk glyph runs until the accumulated advance passes the hit x
    while (it.cur && it.cur < it.end) {
        int adv = it.cur->advance;  // src: GUESS (medium)
        if ((it.cur->flags6 >> 6) & 1)
            adv = -adv;
        curX += adv;
        if ((float)curX > relX)
            break;

        unsigned int len = it.cur->lenAndFlags >> 12;  // src: GUESS (medium)
        unsigned int d = it.delta;  // src: GUESS (medium)
        charOff += len;
        if (!d)
            d = len;
        it.delta = d;

        GlyphEntry* next = it.cur + 1;  // src: GUESS (medium)
        it.cur = next;
        if ((next->lenAndFlags & 0xF000) != 0 && d != 0 && !GHighlighterPosIterator_IsFinished(it.highlighter)) {
            GHighlighterPosIterator_add(it.highlighter, (char*)(uintptr_t)it.delta);
            it.delta = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
    }

    unsigned int baseIdx = line[2];  // src: GUESS (medium)
    if ((uint32_t)line[0] >> 31) {
        baseIdx &= 0xFFFFFFu;
        if (baseIdx == 0xFFFFFFu)
            baseIdx = 0xFFFFFFFFu;
    }
    u64 result = (uint32_t)(baseIdx + charOff);  // src: GUESS (medium)

    if (it.ref88)
        GRefCountNTSImpl_Release(it.ref88);
    if (it.ref80)
        GFxFontHandle_Release(it.ref80);

    return result;
}

// sub_140e4cf30  name: Scaleform::Render::Text::DocView::GetCursorPosInLineByOffset  // src: FO4_PDB (?GetCursorPosInLineByOffset@DocView@Text@Render@Scaleform@@IEAA_KIM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 17.4, 2.1 above the next one)
// sub_140e4cf30: indexed lookup with float-position scan over 8-byte records; returns accumulated offset or -1 if index out of range.
unsigned long long Scaleform__Render__Text__DocView::GetCursorPosInLineByOffset(unsigned index /* src: GUESS (medium) */, float position /* src: GUESS (medium) */) {
    SKD_FN(140e4cf30);
    Struct_140e4cd90* owner /* src: GUESS (low) */ = (Struct_140e4cd90*)this;
    if (index >= (unsigned int)owner->unk50)
        return 0xFFFFFFFFFFFFFFFFULL;
    int* record = ((int**)owner->unk48)[index];  // src: GUESS (medium)
    int accum = 0;  // src: GUESS (medium)
    float target = (position - (float)record[3]) + (float)owner->unk84;  // src: GUESS (low)
    ScanState scan;  // src: GUESS (medium)
    GFxTextLineBuffer_Line_Begin(record, &scan);
    unsigned result = 0;  // src: GUESS (medium)
    // walk the 8-byte records until the target position is crossed
    while (scan.cur && scan.cur < scan.end) {
        unsigned step = ((Struct_140e4cf30_cur*)scan.cur)->advance;  // src: GUESS (low)
        unsigned short flags = ((Struct_140e4cf30_cur*)scan.cur)->flags;  // src: GUESS (low)
        if (flags & 0x40)
            step = -((Struct_140e4cf30_cur*)scan.cur)->advance;
        if ((float)(unsigned int)(step + accum) > target) {
            if ((target - (float)accum) > (float)(step >> 1))
                result += ((Struct_140e4cf30_cur*)scan.cur)->lengthAndFlags >> 0xC;
            break;
        }
        accum += step;
        if ((flags & 0x100) == 0)
            result += ((Struct_140e4cf30_cur*)scan.cur)->lengthAndFlags >> 0xC;
        unsigned cached = scan.b4;  // src: GUESS (low)
        if (!scan.b4) {
            cached = ((Struct_140e4cf30_cur*)scan.cur)->lengthAndFlags >> 0xC;
            scan.b4 = cached;
        }
        scan.cur += 8;
        if ((((Struct_140e4cf30_cur*)scan.cur)->lengthAndFlags & 0xF000) != 0 && cached && !GHighlighterPosIterator_IsFinished(scan.v14)) {
            GHighlighterPosIterator_add(scan.v14, (char*)(size_t)scan.b4);
            scan.b4 = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(&scan);
    }
    unsigned base = record[2];  // src: GUESS (low)
    if (record[0] < 0) {
        base &= 0xFFFFFFu;
        if (base == 0xFFFFFFu)
            base = 0xFFFFFFFFu;
    }
    unsigned total = base + result;  // src: GUESS (low)
    if (scan.f1)
        GRefCountNTSImpl_Release((void*)scan.f1);
    if (scan.f0)
        GFxFontHandle_Release((int*)scan.f0);
    return total;  // src: GUESS (low)
}

// sub_140e4d140  name: Scaleform::Render::Text::DocView::GetExactCharBoundaries  // src: FO4_PDB (?GetExactCharBoundaries@DocView@Text@Render@Scaleform@@QEAA_NPEAV?$Rect@M@34@_K@Z, matched within its source file (tools: small pool), confidence: medium: score 18.1, gap 4.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns 0 when rect is null, index is past the text length (sub_140e40800 of +0x10), the line is not found or the
// glyph walk runs out. Re-formats first when +0x1c8 & 3 (sub_140e4b740). Same glyph iterator layout as
// sub_140e4cb30 (cur +0, end +8, highlighter +0x18, font handle +0x80, image +0x88, pending delta +0x94).
unsigned char Scaleform__Render__Text__DocView::GetExactCharBoundaries(float* rect /* src: GUESS (high) */, unsigned long long index /* src: GUESS (high) */) {
    SKD_FN(140e4d140);
    Struct_140e4b740* self /* src: GUESS (high) */ = (Struct_140e4b740*)this;
    unsigned long long len = StyledText_GetTextLength(self->document);  // src: GUESS (medium)
    if (rect == nullptr || index > len) return 0;
    if ((self->dirtyFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(self);
        self->dirtyFlags &= 0xfc;
    }

    LineRef_140e4d140 ref;  // src: GUESS (medium)
    Scaleform_Render_Text_LineBuffer_FindLineByTextPos(&self->lineBuffer, &ref, index);
    if (!ref.buf || (uint64_t)(uint32_t)ref.index >= ref.buf->size || ref.index < 0) return 0;

    Struct_140e4d140_line* line = (Struct_140e4d140_line*)ref.buf->lines[(uint32_t)ref.index];  // src: GUESS (medium)
    unsigned base = ((int*)line)[2];  // src: GUESS (medium)
    if ((unsigned)((int*)line)[0] >> 31) {
        base &= 0xffffff;
        if (base == 0xffffff) base = 0xffffffffu;
    }
    u64 rel = index - (unsigned long long)base;  // src: GUESS (medium)

    GlyphIter_140e4d140 it;  // src: GUESS (medium)
    GFxTextLineBuffer_Line_Begin(line, &it);
    Struct_140e4d140_font* font = nullptr;  // src: GUESS (medium)
    int x = 0;  // src: GUESS (low)
    unsigned char result;  // src: GUESS (medium)
    GlyphEntry_140e4d140* g;  // src: GUESS (medium)
    unsigned short flags;  // src: GUESS (medium)
    for (unsigned i = 0;; ++i) {
        g = it.cur;
        if (!g || g >= it.end) {
            result = 0;
            goto done;
        }
        flags = *(unsigned short*)&g->flags6;
        if ((unsigned long long)i == rel) break;
        int adv = g->advance;  // src: GUESS (medium)
        if (((unsigned char)flags >> 6) & 1) adv = -adv;
        x += adv;
        unsigned d = it.delta;  // src: GUESS (low)
        if (d == 0) {
            d = g->lenAndSize >> 12;
            it.delta = d;
        }
        it.cur = g + 1;
        if ((it.cur->lenAndSize & 0xf000) != 0 && d != 0 && !GHighlighterPosIterator_IsFinished(it.highlighter)) {
            GHighlighterPosIterator_add(it.highlighter, (void*)it.delta);
            it.delta = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
    }

    result = 1;
    if (((flags >> 11) & 1) != 0) {
        // inline image glyph
        int* img = it.ref88;  // src: GUESS (medium)
        float left = -(float)img[8];  // src: GUESS (low)
        float fx = (float)x + *(float*)kFloat_40;  // src: GUESS (low)
        rect[0] = left;
        float top = -(float)img[9];  // src: GUESS (low)
        rect[1] = top;
        float right = (float)(unsigned long long)(unsigned)img[10] + left;  // src: GUESS (low)
        left = left + fx;
        rect[2] = right;
        right = right + fx;
        float bottom = (float)(unsigned long long)(unsigned)img[11] + top;  // src: GUESS (low)
        rect[3] = bottom;
        float ly = (float)((int*)line)[4] + *(float*)kFloat_40;  // src: GUESS (low)
        rect[0] = left;
        rect[2] = right;
        rect[1] = top + ly;
        rect[3] = bottom + ly;
        if (it.ref88) GRefCountNTSImpl_Release(it.ref88);
        if (it.ref80) GFxFontHandle_Release(it.ref80);
        return result;
    }

    if (it.ref80) font = ((Struct_140e4d140_ref80*)it.ref80)->font;
    {
        float s = (float)(int)(g->lenAndSize & 0xfff);  // src: GUESS (low)
        if ((flags & 0x10) != 0) s = s * *(float*)kFloat_0p0625;
        s = s * *(float*)kFloat_20 * *(float*)kFloat_0p0009765625;
        unsigned glyph = 0xffffffffu;  // src: GUESS (medium)
        if (g->index < 0xffff) glyph = g->index;
        Struct_140e4d140_fd* fd = font->fontResource;  // src: GUESS (low)
        (*(void (**)(char*, unsigned, float*))(*(char**)fd + 0x60))((char*)fd, glyph, rect);
        float left = rect[0];  // src: GUESS (low)
        float right = rect[2];  // src: GUESS (low)
        if ((g->flags7 & 1) != 0) {
            right = (right - left) / *(float*)kFloat_3_copy2 + left;
            rect[2] = right;
        }
        fd = font->fontResource;
        left = left * s;
        right = right * s;
        float h = fd->descent + fd->ascent;  // src: GUESS (low)
        rect[0] = left;
        rect[2] = right;
        h = h * s;
        unsigned short baseline = ((unsigned)((int*)line)[0] >> 31) ? line->shortBaseline  // src: GUESS (medium)
                                                                    : line->baseline;
        fd = font->fontResource;
        float top = ((float)(int)baseline - s * fd->ascent) + *(float*)kFloat_40;  // src: GUESS (low)
        rect[1] = top;
        float bottom = top + h;  // src: GUESS (low)
        rect[3] = bottom;
        float fx = (float)x + *(float*)kFloat_40;  // src: GUESS (low)
        float ly = ((int*)line)[4];  // src: GUESS (low)
        rect[2] = right + fx;
        rect[0] = fx + left;
        rect[3] = bottom + ly;
        rect[1] = ly + top;
    }

done:
    if (it.ref88) GRefCountNTSImpl_Release(it.ref88);
    if (it.ref80) GFxFontHandle_Release(it.ref80);
    return result;
}

// sub_140e4dab0  name: Scaleform::Render::Text::DocView::GetMaxHScrollValue  // src: FO4_PDB (?GetMaxHScrollValue@DocView@Text@Render@Scaleform@@QEBAIXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 2.3 above the next one)
// sub_140e4dab0: computes remaining time/cooldown value from object state and timestamps.
uint32_t Scaleform__Render__Text__DocView::GetMaxHScrollValue() {
    SKD_FN(140e4dab0);
    Struct_140e4b740* self /* src: GUESS (medium) */ = (Struct_140e4b740*)this;
    // flag bit 3 set: nothing left to report
    if ((self->layoutFlags & 8) != 0)
        return 0;

    Struct_140e4dab0_linked* linked = (Struct_140e4dab0_linked*)self->unk180;  // src: GUESS (low)
    bool skipCooldown = !linked || ((linked->flags & 1) != 0);  // src: GUESS (low)

    int32_t cooldownBonus = skipCooldown ? 0 : 1200;  // src: GUESS (low)
    uint32_t baseValue = self->unk168;  // src: GUESS (low)

    float remaining = (float)baseValue - (self->textRight - self->textLeft) + (float)cooldownBonus;  // src: GUESS (low)
    float clamped = (0.0f > remaining) ? 0.0f : remaining;  // src: GUESS (low)
    return clamped;
}

// sub_140e4f0b0  name: Scaleform::Render::Text::DocView::IsUrlAtPoint  // src: FO4_PDB (?IsUrlAtPoint@DocView@Text@Render@Scaleform@@QEAA_NMMPEAVRange@4@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 7.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e4f0b0: hit-test a point in GFxTextDocView and resolve any URL run span at that glyph
unsigned int Scaleform__Render__Text__DocView::IsUrlAtPoint(float pointX /* src: GUESS (medium) */, float pointY /* src: GUESS (medium) */, void* outRange__p) {
    SKD_FN(140e4f0b0);
    Struct_140e4b740* self /* src: GUESS (medium) */ = (Struct_140e4b740*)this;
    Struct_140e4f0b0_lineArr* outRange /* src: GUESS (low) */ = (Struct_140e4f0b0_lineArr*)outRange__p;
    if ((self->dirtyFlags & 3) != 0) {
        ((void (*)(Struct_140e4b740* param_1))Scaleform_Render_Text_DocView_Format)(self);
        self->dirtyFlags &= 0xFCu;
    }

    float x = pointX - (self->textLeft - self->viewLeft);
    float y = pointY - (self->textTop - self->viewTop);
    uint32_t vScroll = ((int (*)(void* p1))GFxTextLineBuffer_GetVScrollOffsetInTwips)(&self->lineBuffer);

    LineLookup lineIt;
    Scaleform_Render_Text_LineBuffer_FindLineAtYOffset(&self->lineBuffer, &lineIt, (float)(unsigned int)vScroll + y);

    bool result = false;
    Struct_140e4f0b0_lineArr* lineArr = (Struct_140e4f0b0_lineArr*)lineIt.arr;
    if (!lineArr)
        return (bool)(result);

    int32_t lineIdx = lineIt.idx;
    if ((uint64_t)(uint32_t)lineIdx >= lineArr->length || lineIdx < 0)
        return (bool)(result);

    int32_t* line = *(int32_t**)(lineArr->spanStart + 8ULL * (uint32_t)lineIdx);
    float lineX = line[3];
    if (x < lineX)
        return (bool)(result);

    int32_t lineW = (line[0] < 0) ? (int32_t)*((uint16_t*)line + 10) : line[5];
    if ((float)lineW + lineX < x)
        return (bool)(result);

    int32_t curX = 0;
    float targetX = (x - lineX) + (float)(int)self->hScrollOffset;

    GlyphIter_140e4f0b0 glyphIt;
    ((long long* (*)(int* src, char* dst))GFxTextLineBuffer_Line_Begin)(line, (char*)&glyphIt);

    uint32_t charOff = 0;
    while (glyphIt.cur && glyphIt.cur < glyphIt.end) {
        int32_t adv = ((Struct_140e4f0b0_cur*)glyphIt.cur)->advance;
        uint16_t flags = ((Struct_140e4f0b0_cur*)glyphIt.cur)->glyphFlags;
        if (((uint8_t)flags >> 6) & 1)
            adv = -adv;
        curX += adv;
        if ((float)(unsigned int)curX > targetX) {
            result = (((uint8_t)flags >> 7) & 1) != 0;
            if (result && outRange) {
                outRange->spanStart = 0;
                outRange->length = 0;
                uint32_t basePos = line[2];
                if (line[0] < 0) {
                    basePos &= 0xFFFFFFu;
                    if (basePos == 0xFFFFFFu)
                        basePos = 0xFFFFFFFFu;
                }
                uint64_t localOff = 0;
                uint64_t absPos = basePos + charOff;
                RunLookup run;
                GFxStyledText_GetParagraphByIndex((char*)self->document, (long long*)&run, absPos, &localOff);
                if (run.arr && run.idx >= 0 && run.idx < (int64_t)run.arr->unk08) {
                    GParagraph* styledText = (GParagraph*)*(char**)(*(uint64_t*)run.arr + 8 * run.idx);
                    TextFormat fmt;
                    GFxTextParagraph_GetTextFormat((char*)styledText, (char*)&fmt, localOff, localOff + 1);
                    FormatIter fmtIt;
                    GParagraph_GetIterator((char*)styledText, fmtIt.data);
                    while (fmtIt.pos < fmtIt.limitObj[1]) {
                        Struct_140e4f0b0_e1* startRun = (Struct_140e4f0b0_e1*)GFxTextParagraph_FormatRunIterator_times(fmtIt.data);
                        uint64_t spanStart = (uint64_t)startRun->startIndex + styledText->startIndex;
                        Struct_140e4f0b0_e2* formatRun = (Struct_140e4f0b0_e2*)GFxTextParagraph_FormatRunIterator_times(fmtIt.data);
                        GFxTextSpanRecord* spanFmt = (GFxTextSpanRecord*)formatRun->spanFmt;
                        if ((spanFmt->spanFlags & 0x100) != 0 &&
                            GString_GetLength(&spanFmt->stringHandle) != 0) {
                            Struct_140e4f0b0_e2* urlRun = (Struct_140e4f0b0_e2*)GFxTextParagraph_FormatRunIterator_times(fmtIt.data);
                            char* formatText = (char*)((fmt.strB & ~3ULL) + 0xC);
                            char* spanText = (char*)((urlRun->spanFmt->unk18 & ~3ULL) + 0xC);
                            ptrdiff_t diff = formatText - spanText;
                            int cmp;
                            int formatChar;
                            do {
                                int spanChar = (uint8_t)*spanText;
                                formatChar = (uint8_t)spanText[diff];
                                cmp = spanChar - formatChar;
                                if (cmp != 0)
                                    break;
                                ++spanText;
                            } while (formatChar != 0);
                            if (cmp == 0) {
                                if (outRange->spanStart + outRange->length >= spanStart) {
                                    long long* lengthRun = GFxTextParagraph_FormatRunIterator_times(fmtIt.data);
                                    outRange->length += (uint64_t)lengthRun[2];
                                } else {
                                    if (spanStart > absPos)
                                        break;
                                    outRange->spanStart = spanStart;
                                    long long* lengthRun = GFxTextParagraph_FormatRunIterator_times(fmtIt.data);
                                    outRange->length = lengthRun[2];
                                }
                            } else {
                                if (spanStart > absPos)
                                    break;
                                outRange->spanStart = 0;
                                outRange->length = 0;
                            }
                        } else {
                            if (spanStart > absPos)
                                break;
                            outRange->spanStart = 0;
                            outRange->length = 0;
                        }
                        sub_140e3bc00(fmtIt.data);
                    }
                    int32_t* refObj = fmtIt.refObj;
                    if (refObj) {
                        if ((*refObj)-- == 1) {
                            GFxTextFormat_dtor((char*)refObj);
                            FreeHeap(refObj);
                        }
                    }
                    if (fmt.p70)
                        ((void (*)(int* self))GFxFontHandle_Release)(fmt.p70);
                    if (fmt.p68)
                        GRefCountNTSImpl_Release(fmt.p68);
                    char* strBNode = (char*)(fmt.strB & ~3ULL);
                    if (_InterlockedExchangeAdd((volatile long*)(strBNode + 8), -1) == 1)
                        FreeHeap(strBNode);
                    char* strANode = (char*)(fmt.strA & ~3ULL);
                    if (_InterlockedExchangeAdd((volatile long*)(strANode + 8), -1) == 1)
                        FreeHeap(strANode);
                }
            }
            break;
        }
        uint32_t len = ((Struct_140e4f0b0_cur*)glyphIt.cur)->lengthAndSize >> 12;
        uint32_t d = glyphIt.delta;
        charOff += len;
        if (!d)
            d = len;
        glyphIt.delta = d;
        glyphIt.cur += 8;
        if ((((Struct_140e4f0b0_cur*)glyphIt.cur)->lengthAndSize & 0xF000) != 0 && d != 0 && !((bool (*)(char* a))GHighlighterPosIterator_IsFinished)(glyphIt.sub)) {
            ((char* (*)(char* a, char* b))GHighlighterPosIterator_add)(glyphIt.sub, (char*)(uintptr_t)glyphIt.delta);
            glyphIt.delta = 0;
        }
        ((void (*)(char* s))GFxTextLineBuffer_GlyphIterator_UpdateDesc)((char*)&glyphIt);
    }

    if (glyphIt.p28)
        GRefCountNTSImpl_Release(glyphIt.p28);
    if (glyphIt.p20)
        ((void (*)(int* self))GFxFontHandle_Release)(glyphIt.p20);

    return (bool)(result);
}

// sub_140e4faf0  name: Scaleform::Render::Text::DocView::SetBottomVScroll  // src: FO4_PDB (?SetBottomVScroll@DocView@Text@Render@Scaleform@@QEAA_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.3)
// Computes the top visible line from a target index and updates scroll offset.
char Scaleform__Render__Text__DocView::SetBottomVScroll(unsigned int targetIndex /* src: GUESS (medium) */) {
    SKD_FN(140e4faf0);
    Struct_140e4b740* self /* src: GUESS (medium) */ = (Struct_140e4b740*)this;
    unsigned int itemCount = *(unsigned int*)&self->unk50;  // src: GUESS (medium)
    if (targetIndex >= itemCount)
        targetIndex = itemCount - 1;
    Struct_140e4faf0_list* list = (Struct_140e4faf0_list*)&self->lineBuffer;  // src: GUESS (medium)
    s64 index = targetIndex;  // src: GUESS (medium)
    if (!list)
        return 0;
    uint64_t count = list->count;
    if ((uint64_t)index >= count || (int32_t)targetIndex < 0)
        return 0;
    uint64_t* items = (uint64_t*)list->items;  // src: GUESS (medium)
    Struct_140e4faf0_entry* entry = (Struct_140e4faf0_entry*)items[index];  // src: GUESS (medium)
    unsigned int lineHeight;  // src: GUESS (low)
    int extraSpacing;  // src: GUESS (low)
    if (((entry->flags) >> 31) != 0) {
        int8_t d = entry->shortLeading;
        lineHeight = entry->shortHeight;
        extraSpacing = (d <= 0) ? 0 : (int)d;
    } else {
        int16_t d = entry->leading;
        lineHeight = entry->height;
        extraSpacing = (d <= 0) ? 0 : (int)d;
    }
    int itemBottom = entry->lineTop + extraSpacing + lineHeight;  // src: GUESS (low)
    unsigned int topIndex = targetIndex;  // src: GUESS (medium)
    float scrollThreshold = ((float)itemBottom - self->textBottom) + self->textTop;  // src: GUESS (low)
    // Walk upward from the target until an item's top sits within the viewport threshold.
    do {
        s64 prevIndex = index;  // src: GUESS (low)
        if ((uint64_t)(uint32_t)targetIndex >= count)
            break;
        if ((int32_t)targetIndex < 0)
            break;
        Struct_140e4faf0_candidate* candidate = (Struct_140e4faf0_candidate*)items[(uint32_t)targetIndex];  // src: GUESS (low)
        if (scrollThreshold > (float)(candidate->lineTop))
            break;
        topIndex = index;
        --targetIndex;
        --index;
        if (prevIndex <= 0)
            break;
    } while (true);

    char changed = 0;  // src: GUESS (medium)
    unsigned int maxIndex = ((int (*)(void* s))GFxTextDocView_GetMaxVScroll)(self);  // src: GUESS (low)
    if (topIndex > maxIndex)
        topIndex = maxIndex;
    // Only notify when the top index actually moved.
    if (self->firstVisibleLine != topIndex) {
        ((void (*)(void* a1, int a2))GFxTextLineBuffer_SetFirstVisibleLine)(list, topIndex);
        void* callback = self->unk20;  // src: GUESS (low)
        if (callback) {
            (*(void (**)(void*, char*, unsigned int))(*(char**)callback + 0x18))(callback, (char*)self, topIndex);
        }
        changed = 1;
    }
    return changed;
}

// sub_140e4fcd0  name: Scaleform::Render::Text::DocView::SetFontScaleFactor  // src: FO4_PDB (?SetFontScaleFactor@DocView@Text@Render@Scaleform@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 7.0)
// sub_140e4fcd0: sets the scaled u16 field at +0x1C2 (to 20*scale) and toggles bit 2 of +0x1C8 when scale != 1.0f.
void Scaleform__Render__Text__DocView::SetFontScaleFactor(float scale) {
    SKD_FN(140e4fcd0);
    Scaleform__Render__Text__DocView* self = this;
    if (scale == 1.0f) {
        self->rtFlags &= ~4u;
        self->fontScaleFactor = 20;
    } else {
        self->rtFlags |= 4u;
        self->fontScaleFactor = (uint16_t)(int)(scale * 20.0f);
    }
}

// sub_140e500c0  name: Scaleform::Render::Text::DocView::SetViewRect  // src: FO4_PDB (?SetViewRect@DocView@Text@Render@Scaleform@@IEAAXAEBV?$Rect@M@34@W4UseType@1234@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 5.1)
// sub_140e500c0 -- set widget rect (x0,y0,x1,y1 floats at +0x158..+0x164) from `r`; when unchanged return. Updates the
// inset hit rect at +0x74..+0x80 (rect +/- 40.0). With mode==1 and no size-lock flags it checks that a resize is
// allowed (flag bytes +0x1c4/+0x1c6/+0xd0, children flags 0x600), then relayouts (sub_140e4da80/db20/4fd80/33f20) and
// notifies the owner (vtable +0x18); otherwise sets the "resize denied" flag bit 1 at +0x1c8.
void Scaleform__Render__Text__DocView::SetViewRect(float* r /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(140e500c0);
    Struct_140e4b740* self = (Struct_140e4b740*)this;
    float newX0 = r[0];  // src: GUESS (medium)
    float curX0 = self->viewLeft;  // src: GUESS (medium)
    if (newX0 == curX0 && r[2] == self->viewRight && r[1] == self->viewTop &&
        r[3] == self->viewBottom)
        return;
    float curX1 = self->viewRight;  // src: GUESS (medium)
    float newY1 = r[3];  // src: GUESS (medium)
    float newX1 = r[2];  // src: GUESS (medium)
    float newY0 = r[1];  // src: GUESS (medium)
    float curY1 = self->viewBottom;  // src: GUESS (medium)
    float curY0 = self->viewTop;  // src: GUESS (medium)
    self->viewLeft = newX0;
    self->viewTop = newY0;
    self->viewRight = newX1;
    self->viewBottom = newY1;
    self->textLeft = newX0 + (*(float*)&kFloat_40);
    self->textRight = newX1 - (*(float*)&kFloat_40);
    self->textTop = newY0 + (*(float*)&kFloat_40);
    self->textBottom = newY1 - (*(float*)&kFloat_40);
    if (mode != 1) return;
    unsigned char sizeFlags = self->unk1C4;  // src: GUESS (medium)
    unsigned newWidth;  // src: GUESS (medium)
    unsigned oldWidth;  // src: GUESS (medium)
    unsigned newHeight;  // src: GUESS (medium)
    unsigned oldHeight;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (high)
    unsigned sz;  // src: GUESS (low)
    Struct_140e500c0_children* children;  // src: GUESS (medium)
    Struct_140e500c0_child* child;  // src: GUESS (medium)
    if ((sizeFlags & 0x30) == 0) {
        newWidth = (unsigned)(long long)(self->viewRight - self->viewLeft);
        oldWidth = (unsigned)(long long)(curX1 - curX0);
        if (newWidth != oldWidth) {
            if ((self->layoutFlags & 8) != 0 || (newWidth < oldWidth && (self->geometryFlags & 0x20) != 0) ||
                (sizeFlags & 3) != 0)
                goto bad;
            children = (Struct_140e500c0_children*)self->document;
            idx = 0;
            if (children->count != 0) {
                do {
                    if (idx < (unsigned)*(unsigned long long*)&children->count)
                        child = (Struct_140e500c0_child*)((char**)children->paragraphs)[idx];
                    else
                        child = 0;
                    if ((child->format->unk1A & 0x600) != 0) goto bad;
                    idx = idx + 1;
                } while (idx < children->count);
            }
        }
        newHeight = (unsigned)(long long)(self->viewBottom - self->viewTop);
        oldHeight = (unsigned)(long long)(curY1 - curY0);
        if (oldHeight == newHeight || ((sizeFlags & 8) == 0 && (oldHeight <= newHeight || (self->geometryFlags & 0x20) == 0))) {
            self->unk1C0 = (short)self->unk1C0 + 1;
            sz = GFxTextDocView_GetMaxHScroll(self);
            if (sz < self->hScrollOffset) GFxTextDocView_SetHScrollOffset(self, sz);
            sz = ((int (*)(void*))GFxTextDocView_GetMaxVScroll)(self);
            if (sz < self->firstVisibleLine) {
                unsigned other = ((int (*)(void*))GFxTextDocView_GetMaxVScroll)(self);  // src: GUESS (low)
                if (other < sz) sz = other;
                if (self->firstVisibleLine != sz) {
                    ((void (*)(void*, int))GFxTextLineBuffer_SetFirstVisibleLine)(&self->lineBuffer, sz);
                    void** owner = (void**)self->unk20;  // src: GUESS (medium)
                    if (owner) ((void (*)(void*, void*, unsigned int))(*(GFxTextDocListener_vtbl**)owner)->View_OnVScroll)(owner, self, sz);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
            self->geometryFlags = self->geometryFlags | 1;
            return;
        }
    }
bad:
    self->dirtyFlags = self->dirtyFlags | 2;
}
