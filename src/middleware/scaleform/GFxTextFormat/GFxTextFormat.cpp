// GFxTextFormat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextFormat.h
#include "types/GFxTextFormat.h"
#include "types/GFxTextFormatRecord.h"
#include <stddef.h>
#include <stdint.h>
#include "types/Struct_140dff030.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <intrin.h>
#include "gfx_text.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140cfea00.h"
#include "types/Struct_140d403b0.h"
#include "global_names.h"  // global names
#include "types/Struct_140d92310.h"
namespace {
// Struct_140d8e400_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8e400_r {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8e400_r) == 0x10, "Struct_140d8e400_r layout");
}
namespace {
// Struct_140d8e400_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxTextFormat at the same offsets
struct Struct_140d8e400_s {
    int RefCount;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long FontList_pData;           // 08
    unsigned long long FontList_pHeap;           // 10
    unsigned long long Url_pData;           // 18
    unsigned long long urlHeap;           // 20  src: GUESS (low)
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
static_assert(sizeof(Struct_140d8e400_s) == 0x48, "Struct_140d8e400_s layout");
}
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
namespace {
// Struct_140dff030_StrData_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dff030_StrData_s {
    unsigned long long stringBits;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dff030_StrData_s) == 0x8, "Struct_140dff030_StrData_s layout");
}
namespace {
// Struct_140dff030_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dff030_self {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    unsigned int unk38;                 // 38
    unsigned short unk3C;               // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short unk42;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dff030_self) == 0x48, "Struct_140dff030_self layout");
}
extern "C" unsigned long long GString_GetLength(void*);  // 140cfeb40
extern "C" int StrNICmp(const char*, const char*, long long);  // 140cfe300
extern "C" void GString_Clear(void*);  // 140cfe280
extern "C" void GString_AppendString_fdd30(void*, const char*, long long);  // 140cfdd30
extern "C" char* crt_strchr_a97e0(const char*, int);  // 1415a97e0
extern "C" void GFxTextFormat_SetEnabled(void*, unsigned char);  // 140e00240
extern "C" void GFxTextFormat_SetItalic(void*, unsigned char);  // 140e00740
namespace {
static __forceinline bool Bit16(u16 v, int n) { return (u16)(v >> n) & 1; }
static __forceinline const char* StrData(Struct_140dff030_StrData_s* s) { return (const char*)((s->stringBits & ~3ull) + 0xc); }
}
namespace {
struct Struct_140dffb60_base;
struct Struct_140dffb60_out;
}
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0
extern "C" unsigned long long GStringDH_CopyConstructHelper(unsigned long long* out, unsigned long long* in, void* p);  // 140cfe3d0
extern "C" void GFxTextFormat_SetFontList_00300(char* self, void* src);  // 140e00300
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417b16c0(void);
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1432766f8[];
extern "C" int DAT_143276700;
namespace {

struct ImageDescription {  // counted, by one thread only
    void* vtable;
    int referenceCount;
};
typedef int FontHandle;  // begins with its count

struct TextFormat_140dffb60 {  // GFxTextFormat; src: SCALEFORM_SDK (the class's name)
    // What a look says something about; the others are left open.
    enum Said : unsigned short {
        kColor = 1 << 0,
        kSpacing = 1 << 1,
        kFontNames = 1 << 2,
        kSize = 1 << 3,
        kBold = 1 << 4,
        kItalic = 1 << 5,
        kFlag2 = 1 << 6,
        kFlag3 = 1 << 7,
        kLink = 1 << 8,
        kImage = 1 << 9,
        kAlpha = 1 << 10,
        kFont = 1 << 11,
    };  // src: GUESS (medium)
    int referenceCount = 1;  // 00
    unsigned _pad_4;
    gfx::String fontNames;              // 08
    void* heap;                         // 10
    gfx::String link;                   // 18
    unsigned char _pad_20[8];
    ImageDescription* image;            // 28
    FontHandle* font;                   // 30
    unsigned color;                     // 38
    short spacing;                      // 3C
    unsigned short size;                // 3E
    unsigned char flags;                // 40  bold, italic, two others
    unsigned char _pad_41;
    unsigned short said;  // 42
    unsigned _pad_44;

    __forceinline TextFormat_140dffb60(const TextFormat_140dffb60& other) { CopyFrom(other, other.heap); }
    __forceinline void CopyFrom(const TextFormat_140dffb60& other, void* itsHeap) {
        referenceCount = 1;
        GStringDH_CopyConstructHelper((unsigned long long*)&fontNames, (unsigned long long*)&other.fontNames, itsHeap);
        GStringDH_CopyConstructHelper((unsigned long long*)&link, (unsigned long long*)&other.link, itsHeap);
        if (other.image) ++other.image->referenceCount;
        image = other.image;
        if (other.font) ++*other.font;
        font = other.font;
        color = other.color;
        spacing = other.spacing;
        size = other.size;
        flags = other.flags;
        said = other.said;
    }
    __forceinline ~TextFormat_140dffb60() {
        if (font) GFxFontHandle_Release((gfx::FontHandle*)font);
        if (image) GRefCountNTSImpl_Release((gfx::ImageDesc*)image);
        link.Release();
        fontNames.Release();
    }

    __forceinline bool Says(unsigned short what) const { return (said & what) != 0; }
    __forceinline void DropFont() {
        if (font) GFxFontHandle_Release((gfx::FontHandle*)font);
        font = nullptr;
        said &= ~kFont;
    }
    __forceinline void SetFlag(unsigned char flag, bool isOn, Said what) {
        flags = isOn ? flags | flag : flags & ~flag;
        said |= what;
    }
    // Another font is needed then.
    __forceinline void SetStyle(unsigned char flag, bool isOn, Said what) {
        if (Says(kFont) && ((flags & flag) != 0) != isOn) DropFont();
        SetFlag(flag, isOn, what);
    }
    // A counted pointer that is given to a function and kept there: once more for the way, once for good.
    template <class T, class Add, class Drop>
    static __forceinline void Pass(T* object, Add add, Drop drop) {
        if (!object) return;
        add(object);
        drop(object);
        add(object);
    }
    __forceinline void SetFont(FontHandle* other) {
        Pass(other, [](FontHandle* it) { ++*it; }, [](FontHandle* it) { GFxFontHandle_Release((gfx::FontHandle*)it); });
        if (font) GFxFontHandle_Release((gfx::FontHandle*)font);
        said |= kFont;
        font = other;
    }
    __forceinline void SetImage(ImageDescription* other) {
        Pass(other, [](ImageDescription* it) { ++it->referenceCount; }, [](ImageDescription* it) { GRefCountNTSImpl_Release((gfx::ImageDesc*)it); });
        if (image) GRefCountNTSImpl_Release((gfx::ImageDesc*)image);
        said |= kImage;
        image = other;
    }
    __forceinline void SetLink(const gfx::String& other) {
        if (((unsigned long long (*)(unsigned long long* p))GString_GetLength)((unsigned long long*)&other) == 0) {
            ((void (*)(unsigned long long* s))GString_Clear)((unsigned long long*)&link);
            said &= ~kLink;
        } else {
            ((void (*)(unsigned long long* self, unsigned long long* src))GString_assign_fd1f0)((unsigned long long*)&link, (unsigned long long*)&other);
            said |= kLink;
        }
    }
};
static_assert(sizeof(TextFormat_140dffb60) == 0x48, "text format layout");

__forceinline void* EmptyText() {
    if (_Init_thread_epoch < GFxTextFormat_Merge_guard) {
        crt_Init_thread_header(&GFxTextFormat_Merge_guard);
        if (GFxTextFormat_Merge_guard == -1) {
            GString_ctor_fc9d0(&g_GString);
            crt_atexit(&dtor_1417b16c0);
            crt_Init_thread_footer(&GFxTextFormat_Merge_guard);
        }
    }
    return g_GString;
}

}
namespace {
// Struct_140e00300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxTextFormat at the same offsets
struct Struct_140e00300_self {
    unsigned char _pad_0[0x8];
    unsigned long long FontList_pData;  // 08
    unsigned char _pad_10[0x20];
    void* pFontHandle;  // 30
    unsigned char _pad_38[0xA];
    unsigned short PresentMask;  // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e00300_self) == 0x48, "Struct_140e00300_self layout");
}
extern "C" int GString_CompareNoCase(const void* a, const void* b);  // 140cfe2f0
extern "C" char* GFxTextFormat_SetFontList_003e0(char* dest /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */);  // 140e003e0

// sub_140d8e400  name: GFxTextFormat::operator=  // src: LE_MAP (??4GFxTextFormat@@QAEAAV0@ABV0@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 4.9 above the next one)
// Scaleform GFx record copy-assign (operator=): two sub-object assigns, ref-counted members at +0x28/+0x30, POD tail.
char* GFxTextFormat::sub_140d8e400(GFxTextFormatRecord* src /* src: GUESS (high) */) {
    SKD_FN(140d8e400);
    Struct_140d8e400_s* self /* src: GUESS (high) */ = (Struct_140d8e400_s*)this;
    GFxTextFormatRecord* s = src;  // src: GUESS (medium)
    self->RefCount = s->unk00;
    GString_assign_fd1f0(&self->FontList_pData, &s->fontList);
    self->FontList_pHeap = (unsigned long long)s->fontListHeap;
    GString_assign_fd1f0(&self->Url_pData, &s->url);
    self->urlHeap = s->urlHeap;
    // take a reference on the source's +0x28 object before releasing the destination's
    if (char* r = (char*)s->imageDesc) {  // src: GUESS (medium)
        int rc = *(volatile int*)((Struct_140d8e400_r*)r)->refCount;  // src: GUESS (medium)
        rc++;
        *(volatile int*)((Struct_140d8e400_r*)r)->refCount = rc;
    }
    if ((self->pImageDesc))
        ((void (*)(void* p))GRefCountNTSImpl_Release)((self->pImageDesc));
    self->pImageDesc = s->imageDesc;
    if (s->fontHandle)
        ++*(int*)s->fontHandle;
    if (self->pFontHandle)
        ((void (*)(void* self))GFxFontHandle_Release)(self->pFontHandle);
    self->pFontHandle = s->fontHandle;
    self->Color = s->color;
    self->LetterSpacing = s->letterSpacing;
    self->FontSize = s->fontSize;
    self->FormatFlags = s->formatFlags;
    self->PresentMask = s->presentMask;
    return (char*)self;  // src: GUESS (low)
}

// sub_140dff030  name: GFxTextFormat::InitByDefaultValues  // src: LE_MAP (?InitByDefaultValues@GFxTextFormat@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.8 above the next one)
// sub_140dff030 -- Scaleform GFx TextFormat: reset to the default format.
// Flags word at +0x42, colour +0x38, font name StringLH at +8 (data = (ptr & ~3) + 0xc), font handle
// +0x30, url string +0x18.  If a font name was set and it is not already "Times New Roman", the cached
// font handle is released (sub_140d4fb80) and its flag (0x800) cleared; the name is then set to
// "Times New Roman" (flag 4), the "font list" flag 0x1000 tracks whether the name contains a comma,
// size = 240 twips (+0x3e) with flag 8; bold/italic are cleared (sub_140e00240 / sub_140e00740),
// underline/kerning bits of +0x40 cleared, colour alpha forced to 0xff, letter spacing (+0x3c) = 0,
// flag bits updated (0xc0 set, 0x402 cleared), url cleared and flag 0x100 dropped.
void GFxTextFormat::InitByDefaultValues() {
    SKD_FN(140dff030);
    Struct_140dff030* self = (Struct_140dff030*)this;
    self->presentFlags |= 1;
    self->color &= 0xff000000;
    if (Bit16(self->presentFlags, 0xb)) {
        u64 len = GString_GetLength(&self->fontName);  // src: GUESS (medium) (length of the current font name)
        if (len != 0xf || StrNICmp(StrData((Struct_140dff030_StrData_s*)&self->fontName), "Times New Roman", len) != 0) {
            if (self->fontHandle) ((void (*)(void*))GFxFontHandle_Release)(self->fontHandle);
            self->fontHandle = 0;
            self->presentFlags &= 0xf7ff;
        }
    }
    GString_Clear(&self->fontName);
    GString_AppendString_fdd30(&self->fontName, "Times New Roman", 0xf);
    self->presentFlags |= 4;
    char* comma = crt_strchr_a97e0(StrData((Struct_140dff030_StrData_s*)&self->fontName), ',');  // src: GUESS (high) (strchr result for ',')
    u16 f = self->presentFlags;  // src: GUESS (medium) (working copy of the flags word)
    u16 withList = f | 0x1000;  // src: GUESS (medium) (flags with the font-list bit set)
    f &= 0xefff;
    self->unk3E = 0xf0;
    if (!comma) f = withList;
    self->presentFlags = f | 8;
    GFxTextFormat_SetEnabled(self, 0);
    GFxTextFormat_SetItalic(self, 0);
    u16 g = self->presentFlags;  // src: GUESS (medium) (working copy of the flags word)
    self->styleFlags &= 0xf3;
    g &= 0xfbfd;
    self->color |= 0xff000000;
    g |= 0xc0;
    self->unk3C = 0;
    self->presentFlags = g;
    GString_Clear(&self->unk18[0]);
    self->presentFlags &= 0xfeff;
}

// sub_140dffb60  name: GFxTextFormat::Merge  // src: LE_MAP (?Merge@GFxTextFormat@@QBE?AV1@ABV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 7.5)
// sub_140dffb60: the look of a piece of text where two looks are put together: everything that `added` says, and for the rest what `base` says.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int* GFxTextFormat::Merge(void* result__p, Struct_140d403b0* addedFormat /* src: GUESS (high) */) {
    SKD_FN(140dffb60);
    Struct_140dffb60_base* baseFormat /* src: GUESS (high) */ = (Struct_140dffb60_base*)this;
    Struct_140dffb60_out* result /* src: GUESS (high) */ = (Struct_140dffb60_out*)result__p;
    const unsigned char kBoldFlag = 1 << 0, kItalicFlag = 1 << 1, kUnk2 = 1 << 2, kUnk3 = 1 << 3;
    const TextFormat_140dffb60& added = *(const TextFormat_140dffb60*)addedFormat;
    TextFormat_140dffb60 merged(*(const TextFormat_140dffb60*)baseFormat);
    if (added.Says(TextFormat_140dffb60::kBold)) merged.SetStyle(kBoldFlag, (added.flags & kBoldFlag) != 0, TextFormat_140dffb60::kBold);
    if (added.Says(TextFormat_140dffb60::kItalic)) merged.SetStyle(kItalicFlag, (added.flags & kItalicFlag) != 0, TextFormat_140dffb60::kItalic);
    if (added.Says(TextFormat_140dffb60::kFlag2)) merged.SetFlag(kUnk2, (added.flags & kUnk2) != 0, TextFormat_140dffb60::kFlag2);
    if (added.Says(TextFormat_140dffb60::kFlag3)) merged.SetFlag(kUnk3, (added.flags & kUnk3) != 0, TextFormat_140dffb60::kFlag3);
    if (added.Says(TextFormat_140dffb60::kColor)) {
        merged.color = added.color;
        merged.said |= TextFormat_140dffb60::kColor;
    }
    if (added.Says(TextFormat_140dffb60::kAlpha)) {
        merged.color = (added.color & 0xFF000000) | (merged.color & 0xFFFFFF);
        merged.said |= TextFormat_140dffb60::kAlpha;
    }
    if (added.Says(TextFormat_140dffb60::kSpacing)) {
        merged.spacing = added.spacing;
        merged.said |= TextFormat_140dffb60::kSpacing;
    }
    if (added.Says(TextFormat_140dffb60::kSize)) {
        merged.size = added.size;
        merged.said |= TextFormat_140dffb60::kSize;
    }
    if (added.Says(TextFormat_140dffb60::kFontNames)) {
        void* const empty = EmptyText();
        GFxTextFormat_SetFontList_00300((char*)&merged, added.Says(TextFormat_140dffb60::kFontNames) ? (void*)&added.fontNames : empty);  // sets the names; src: GUESS (medium)
    }
    if (added.Says(TextFormat_140dffb60::kFont)) merged.SetFont(added.font);
    if (added.Says(TextFormat_140dffb60::kLink)) merged.SetLink(added.link);
    if (added.Says(TextFormat_140dffb60::kImage)) merged.SetImage(added.image);
    ((TextFormat_140dffb60*)result)->CopyFrom(merged, merged.heap);
    return (unsigned int*)result;
}

// sub_140e00300  name: GFxTextFormat::SetFontList  // src: LE_MAP (?SetFontList@GFxTextFormat@@QAEXABVGString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 3.2 above the next one)
// sub_140e00300 -- assign a name/path string into the object at +8 (refcounted string, low 2 bits tagged):
// if the existing flagged (bit 11) name differs (string-compare after the pointer-tagged compare), release
// the cached handle at +0x30 and clear the flag; then store the new name via sub_140cfd1f0, set bit 2 and
// set/clear bit 12 depending on whether the name contains a ','.
void GFxTextFormat::SetFontList(Struct_140cfea00* src /* src: GUESS (high) */) {
    SKD_FN(140e00300);
    Struct_140e00300_self* self = (Struct_140e00300_self*)this;
    unsigned short* flags = &self->PresentMask;  // src: GUESS (medium) (flag word at +0x42)
    if ((*flags >> 11) & 1) {
        void* nameKeyA = ((void* (*)(Struct_140cfea00* p))GString_GetLength)((Struct_140cfea00*)&self->FontList_pData);  // src: GUESS (medium) (cached key of current name)
        void* nameKeyB = ((void* (*)(Struct_140cfea00* p))GString_GetLength)(src);  // src: GUESS (medium) (cached key of incoming name)
        if (nameKeyA != nameKeyB ||
            GString_CompareNoCase((const char*)((self->FontList_pData & ~3ull) + 0xc),
                                  (const char*)((src->taggedText & ~3ull) + 0xc)) != 0) {
            if (self->pFontHandle != 0) ((void (*)(void* p))GFxFontHandle_Release)(self->pFontHandle);
            self->pFontHandle = 0;
            *flags = *flags & 0xf7ff;
        }
    }
    GString_assign_fd1f0(&self->FontList_pData, src);
    *flags = *flags | 4;
    char* commaPos = crt_strchr_a97e0((const char*)((self->FontList_pData & ~3ull) + 0xc), 0x2c);  // src: GUESS (medium) (search for ',')
    unsigned short newFlags = *flags & 0xefff;  // src: GUESS (medium) (bit 12 = name has comma)
    if (commaPos == 0) newFlags = *flags | 0x1000;
    *flags = newFlags;
}

// sub_140e005f0  name: GFxTextFormat::SetFontName  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextFormat::SetFontName: computes the length of the name if none is given and stores it as font list; the text fields set the font with it)
// sub_140e005f0: resolves default length (-1 -> strlen) and forwards to sub_140e003e0
char* GFxTextFormat::SetFontName(const char* src /* src: GUESS (medium) */, unsigned long long length /* src: GUESS (medium) */) {
    SKD_FN(140e005f0);
    Struct_140d92310* dest /* src: GUESS (medium) */ = (Struct_140d92310*)this;
    // ~0 is the "use strlen" sentinel
    if (length == ~0ULL) {
        do {
            ++length;
        } while (src[length] != 0);
    }
    return GFxTextFormat_SetFontList_003e0((char*)dest, src, length);
}

// sub_140e00970  name: GFxTextFormat::SetUnderline  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextFormat::SetUnderline: sets bit 2 of the format's flags and marks it as present; the member "underline" of the TextFormat objects is set by it)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140e00970: updates flag bit 0x4 at +0x40 and sets dirty bit 0x40 at +0x42
void GFxTextFormat::SetUnderline(bool enable /* src: GUESS (low) */) {
    SKD_FN(140e00970);
    Struct_140d403b0* self = (Struct_140d403b0*)this;
    uint8_t v = (uint8_t)(char)self->unk40;
    uint8_t next = enable ? (uint8_t)(v | 4) : (uint8_t)(v & 0xFB);
    self->presentMask |= 0x40;
    self->unk40 = (char)next;
}
