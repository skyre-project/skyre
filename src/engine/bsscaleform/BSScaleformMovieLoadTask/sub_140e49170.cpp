// name: Scaleform::Render::Text::DocView::EditCommand  // src: FO4_PDB (?EditCommand@DocView@Text@Render@Scaleform@@QEAA_KW4CommandType@1234@PEBX@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 6.8)
// sub_140e49170: Scaleform GFx text editor command/edit operation dispatcher (cases 0..8)
#include "types/GFxStyledText.h"
#include "placeholder_slots.h"
#include "types/StyledTextBuffer.h"
#include "types/Struct_140e51400.h"
#include "types/StyledTextContextRecord.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_140e49170_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e49170_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_140e49170_unk00) == 0x10, "Struct_140e49170_unk00 layout");
}

struct GFxStyledText;
struct StyledTextContextRecord;

namespace {
// Struct_140e49170_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49170_ptr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49170_ptr) == 0xC, "Struct_140e49170_ptr layout");
}

namespace {
// Struct_140e49170_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e49170_args {
    unsigned long long firstPos;           // 00  src: GUESS (low)
    unsigned long long secondPos;           // 08  src: GUESS (low)
    unsigned long long count;           // 10  src: GUESS (low)
    unsigned long long insertCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49170_args) == 0x20, "Struct_140e49170_args layout");
}

namespace {
// Struct_140e49170_fmt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e49170_fmt {
    unsigned char _pad_0[0x8];
    void* tabStops;                        // 08  src: GUESS (medium)
    unsigned short blockIndent;               // 10  src: GUESS (low)
    unsigned short indent;               // 12  src: GUESS (low)
    unsigned short leading;               // 14  src: GUESS (low)
    unsigned short leftMargin;               // 16  src: GUESS (low)
    unsigned short rightMargin;               // 18  src: GUESS (low)
    unsigned short flags;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e49170_fmt) == 0x20, "Struct_140e49170_fmt layout");
}

extern "C" void GFxTextParagraphFormat_CopyTabStops(void* self, void* payload);  // 140dfe500
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(void* self);  // 140e3e8f0
extern "C" long long StyledText_GetTextLength(void* p1);  // 140e40800
extern "C" void* GFxStyledText_GetParagraphByIndex(GFxStyledText* self, void* out, unsigned long long key, void* outOff);  // 140e41280
extern "C" long long GFxStyledText_InsertString_429a0(void* self, void* a2, unsigned long long a3, unsigned long long a4, int a5);  // fwdwidth: rdx is a UTF-16 pointer, r8/r9 u64 (retail: lea rdx,[rsi+8]; mov r8,[rsi]);  // 140e429a0 called via InsertFn
extern "C" unsigned long long GFxStyledText_InsertStyledText(void* self, GFxStyledText* source, unsigned long long pos, unsigned long long count);  // 140e43140
extern "C" unsigned long long* GFxStyledText_Remove(void* self, unsigned long long start, unsigned long long length);  // 140e44000
extern "C" void GFxTextParagraph_SetFormat_45450(StyledTextBuffer* self, void* a, void* b);  // 140e45450

namespace {

struct OutPair {
    long long ptr;
    long long idx;
};

struct StyleObj {
    int f0;
    int pad4;
    long long f8;
    uint16_t f10;
    uint16_t f12;
    uint16_t f14;
    uint16_t f16;
    uint16_t f18;
    uint16_t f1a;
    uint32_t pad1c;
};

using InsertFn = uint64_t(__fastcall*)(void*, const void*, uint64_t, uint64_t, int);

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_140e49170(Struct_140e51400* self /* src: GUESS (medium) */, int op /* src: GUESS (medium) */, Struct_140e49170_args* args /* src: GUESS (medium) */) {
    u64 zero = 0;  // src: GUESS (low)
    uint64_t result = 0;  // src: GUESS (medium)
    uint64_t delPos;  // src: GUESS (medium)
    uint64_t delLen;  // src: GUESS (medium)
    bool underflow;  // src: GUESS (medium) (set when range end < start)
    OutPair lookup;  // src: GUESS (medium)
    StyleObj style;  // src: GUESS (medium)
    unsigned long long outOff;  // src: GUESS (medium)

    InsertFn insertText = reinterpret_cast<InsertFn>(&GFxStyledText_InsertString_429a0);

    switch (op) {
    case 0: {
        uint32_t maxChars = (self->maxLength);
        if (maxChars != 0) {
            uint64_t curLen = StyledText_GetTextLength(self->styledText);
            if (curLen + 1 > (uint64_t)(self->maxLength))
                return result;
        }
        result = insertText(self->styledText, &args->secondPos, args->firstPos, 1, 1);
        return result;
    }
    case 1: {
        uint64_t count = args->count;
        uint64_t curLen = StyledText_GetTextLength(self->styledText);
        uint32_t maxChars = (self->maxLength);
        if (maxChars != 0 && curLen + count > (uint64_t)maxChars)
            count = (uint64_t)maxChars - curLen;
        result = insertText(self->styledText, (const void*)args->secondPos, args->firstPos, count, 0);
        return result;
    }
    case 2: {
        uint64_t maxIns = ~0ULL;
        if ((self->maxLength) != 0) {
            uint64_t curLen = StyledText_GetTextLength(self->styledText);
            uint64_t addLen = StyledText_GetTextLength((void*)args->secondPos);
            uint64_t maxChars = (self->maxLength);
            if (curLen + addLen > maxChars)
                maxIns = maxChars - curLen;
        }
        result = GFxStyledText_InsertStyledText(self->styledText, (GFxStyledText*)args->secondPos, args->firstPos, maxIns);
        return result;
    }
    case 3: {
        uint64_t pos = args->firstPos;
        u64 len = (pos + 1 >= pos) ? 1ULL : 0ULL;
        GFxStyledText_Remove(self->styledText, pos, len);
        return 1;
    }
    case 4: {
        uint64_t firstPos = args->firstPos;
        uint64_t secondPos = args->secondPos;
        uint64_t hi = firstPos;
        uint64_t lo = secondPos;
        if (firstPos <= secondPos) {
            hi = secondPos;
            lo = firstPos;
        }
        result = hi - lo;
        delPos = lo;
        delLen = result;
        underflow = (hi < lo);
        goto do_delete;
    }
    case 5: {
        uint64_t firstPos = args->firstPos;
        uint64_t lo = args->secondPos;
        uint64_t hi = firstPos;
        if (firstPos <= lo) {
            hi = lo;
            lo = firstPos;
        }
        if ((self->maxLength) != 0) {
            uint64_t curLen = StyledText_GetTextLength(self->styledText);
            uint64_t cLo = (lo < curLen) ? lo : curLen;
            uint64_t cHi = (hi < curLen) ? hi : curLen;
            if ((curLen + 1) + (cLo - cHi) > (uint64_t)(self->maxLength))
                return result;
        }
        result = insertText(self->styledText, &args->count, lo, 1, 0);
        delPos = lo + 1;
        uint64_t endPos = hi + 1;
        delLen = endPos - delPos;
        underflow = (endPos < delPos);
        goto do_delete;
    }
    case 6: {
        uint64_t firstPos = args->firstPos;
        uint64_t lo = args->secondPos;
        uint64_t hi = firstPos;
        uint64_t count = args->insertCount;
        if (firstPos <= lo) {
            hi = lo;
            lo = firstPos;
        }
        if ((self->maxLength) != 0) {
            uint64_t curLen = StyledText_GetTextLength(self->styledText);
            uint64_t maxChars = (self->maxLength);
            uint64_t cLo = (lo < curLen) ? lo : curLen;
            uint64_t cHi = (hi < curLen) ? hi : curLen;
            uint64_t remLen = curLen + (cLo - cHi);
            if (remLen + args->insertCount > maxChars)
                count = maxChars - remLen;
        }
        result = insertText(self->styledText, (const void*)args->count, lo, count, 0);
        uint64_t endPos = hi + result;
        delPos = lo + result;
        delLen = endPos - delPos;
        underflow = (endPos < delPos);
        goto do_delete;
    }
    case 7: {
        uint64_t firstPos = args->firstPos;
        uint64_t maxIns = ~0ULL;
        uint64_t lo = args->secondPos;
        uint64_t hi = firstPos;
        if (firstPos <= lo) {
            hi = lo;
            lo = firstPos;
        }
        outOff = hi;
        if ((self->maxLength) != 0) {
            uint64_t curLen = StyledText_GetTextLength(self->styledText);
            uint64_t cHi = (hi < curLen) ? hi : curLen;
            uint64_t cLo = (lo < curLen) ? lo : curLen;
            uint64_t maxChars = (self->maxLength);
            uint64_t remLen = curLen + (cLo - cHi);
            uint64_t addLen = StyledText_GetTextLength((void*)args->count);
            if (remLen + addLen > maxChars)
                maxIns = (uint64_t)(self->maxLength) - remLen;
        }
        result = GFxStyledText_InsertStyledText(self->styledText, (GFxStyledText*)args->count, lo, maxIns);
        uint64_t endPos = outOff + result;
        delPos = lo + result;
        delLen = endPos - delPos;
        underflow = (endPos < delPos);
        goto do_delete;
    }
    case 8: {
        uint64_t key = args->firstPos;
        GFxStyledText* doc = (GFxStyledText*)self->styledText;
        result = 1;
        outOff = 0;
        GFxStyledText_GetParagraphByIndex(doc, &lookup.ptr, key, &outOff);
        if (lookup.ptr != 0 && lookup.idx >= 0 && lookup.idx < ((Struct_140e49170_ptr*)lookup.ptr)->count && outOff == 0) {
            StyledTextBuffer* elem = (StyledTextBuffer*)((char**)(*(char**)lookup.ptr))[lookup.idx];
            Struct_140e49170_fmt* fmt = (Struct_140e49170_fmt*)*(char**)&(elem->textData);
            if (fmt != 0) {
                uint16_t flags = fmt->flags;
                if ((flags & 0x8080) == 0x8080) {
                    style.f10 = fmt->blockIndent;
                    style.f12 = fmt->indent;
                    style.f14 = fmt->leading;
                    style.f16 = fmt->leftMargin;
                    style.f18 = fmt->rightMargin;
                    unsigned int* srcPtr = (unsigned int*)fmt->tabStops;
                    style.f0 = 1;
                    style.f8 = 0;
                    style.f1a = flags;
                    GFxTextParagraphFormat_CopyTabStops(&style, srcPtr);
                    style.f1a = (style.f1a & 0x7f7f) | 0x80;
                } else {
                    uint16_t fmtW12 = fmt->indent;  // src: GUESS (low)
                    if (fmtW12 == 0 && fmt->blockIndent == 0)
                        goto fallback_del;
                    style.f10 = fmt->blockIndent;
                    style.f14 = fmt->leading;
                    style.f16 = fmt->leftMargin;
                    style.f18 = fmt->rightMargin;
                    unsigned int* srcPtr = (unsigned int*)fmt->tabStops;
                    style.f12 = fmtW12;
                    style.f0 = 1;
                    style.f8 = 0;
                    style.f1a = flags;
                    GFxTextParagraphFormat_CopyTabStops(&style, srcPtr);
                    style.f1a |= 6;
                    *(uint32_t*)&style.f10 = 0;
                }
                StyledTextContextRecord* ctx = GFxStyledText_GetAllocator(self->styledText);
                GFxTextParagraph_SetFormat_45450(elem, ctx, &style);
                ((void (*)(char*, unsigned long long))(*(const TextView_vtbl**)((char*)self))->TextChanged)((char*)self, 2);  // class: GUESS (confidence: low) (placeholder: class not known)
                GFxTextParagraphFormat_FreeTabStops(&style);
                return 0;
            }
        }
    fallback_del:
        uint64_t pos = args->firstPos;
        if (pos == 0)
            return 0;
        delPos = pos - 1;
        delLen = pos - delPos;
        underflow = (pos < delPos);
    do_delete:
        if (underflow)
            delLen = zero;
        GFxStyledText_Remove(self->styledText, delPos, delLen);
        return result;
    }
    default:
        return result;
    }
}
