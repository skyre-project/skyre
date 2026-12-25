// name: GFxStyledText::AppendString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.627, 5 matched callees agree; declared unsigned __int64 GFxStyledText::AppendString(char const *,unsigned __int64,GFxStyledText::NewLinePolicy,GFxTextFormat const *,GFxTextParagraphFormat const *))
// sub_140e3c400 -- Scaleform styled text: append a UTF-8 string (len -1 = NUL-terminated)
// with a text format. Splits on CR/LF (CRLF folded when the policy allows), fills the
// last paragraph first and opens new ones (sub_140e3c150) per line, decoding into the
// paragraph's wide buffer and normalising line breaks to the document's newline char,
// applies the format to each inserted run and marks the text as having URLs. Returns
// the number of characters appended.
#include "types/GFxTextFormat.h"
#include "types/GFxTextParagraphFormat.h"
#include <string.h>
extern "C" {
int Scaleform_UTF8Util_DecodeNextChar_Advance0(const char**);  // UTF-8 decode next
void GFxTextParagraph_RemoveTermNull(void*);
void* Scaleform_Render_Text_StyledText_AppendNewParagraph(void*, void*);  // append paragraph
unsigned short* GFxTextParagraph_TextBuffer_CreatePosition(void*, void*, long long, long long);  // make room
void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(void*, long long, long long);  // shift format runs
void TextContainer_SetFormatForRange(void*, void*, void*, long long, long long);  // apply format
void GFxTextParagraph_AppendTermNull(void*, void*, void*);
void* GString_GetLength(void*);
}

namespace {
struct Para {
    unsigned short* text;               // +0x00
    unsigned long long length;          // +0x08
    char pad10[0x10];
    char runs[0x18];                    // +0x20
    long long startPos;                 // +0x38
    char pad40[4];
    short modCount;  // +0x44
};
struct Doc;
struct DocVtbl {
    void* f0;
    void (*OnInsert)(Doc*, long long, long long, const char*);
};
struct Doc {
    DocVtbl* vtbl;
    char pad8[8];
    void* allocator;                    // +0x10
    Para** paras;                       // +0x18
    long long paraCount;                // +0x20
    char pad28[0x18];
    unsigned char flags;  // +0x40
};
__forceinline int newline(Doc* d) { return (d->flags & 2) ? 0xd : 0xa; }
}

extern "C" long long sub_140e3c400(Doc* self /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, long long len /* src: GUESS (medium) */, int keepCRLF /* src: GUESS (medium) */,
                                   GFxTextFormat* fmt /* src: GUESS (low) */, GFxTextParagraphFormat* pfmt /* src: GUESS (low) */) {
    if (len == -1) len = strlen(str);
    const char* end = str + len;  // src: GUESS (high)
    long long total = 0;  // src: GUESS (medium)
    int ch = 0;  // src: GUESS (medium)
    Para* para;  // src: GUESS (medium)
    long long pos;  // src: GUESS (medium)
    long long last = self->paraCount - 1;  // src: GUESS (high)
    if (last >= 0 && last < (int)self->paraCount && (para = self->paras[last]) != nullptr) {
        pos = para->startPos;
    } else {
        if (!(last >= 0 && last < (int)self->paraCount)) para = nullptr;
        pos = 0;
    }
    self->vtbl->OnInsert(self, pos, len, str);
    int iter = 0;  // src: GUESS (medium)
    for (;;) {
        unsigned long long at;  // src: GUESS (medium)
        if (iter++ == 0 && para) {
            GFxTextParagraph_RemoveTermNull(para);
            at = para->length;
            if (at) {
                unsigned long long l = at - 1;
                if (para->text && l < at) {
                    if (para->text[l] == 0) at = l;
                } else if (*(unsigned short*)0 == 0) {
                    at = l;
                }
            }
        } else {
            para = (Para*)Scaleform_Render_Text_StyledText_AppendNewParagraph(self, pfmt);
            at = 0;
            para->startPos = pos;
        }
        long long count = 0;  // src: GUESS (medium)
        const char* p = str;  // src: GUESS (medium)
        int prev = ch;  // src: GUESS (medium)
        ch = -1;
        if (str < end) {
            do {
                if (!ch) break;
                int c = Scaleform_UTF8Util_DecodeNextChar_Advance0(&p);  // src: GUESS (medium)
                if (!keepCRLF && prev == 0xd && !count) {
                    prev = -1;
                    if (c == 0xa) {
                        ++str;
                        continue;
                    }
                }
                ch = c;
                if (c == 0xa) goto counted;
                if (c == 0xd) break;
                ++count;
            } while (p < end);
            if (ch == 0xa || ch == 0xd) {
            counted:
                ++count;
            }
            if (count) {
                unsigned short* dst = GFxTextParagraph_TextBuffer_CreatePosition(para, self->allocator, at, count);  // src: GUESS (medium)
                GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(para->runs, at, count);
                ++para->modCount;
                ch = -1;
                p = str;
                if (str < end) {
                    do {
                        if (!ch) break;
                        ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&p);
                        if (ch == 0xd || ch == 0xa) ch = (self->flags & 2) ? 0xd : 0xa;
                        *dst++ = ch;
                        if (ch == newline(self)) break;
                    } while (p < end);
                }
                TextContainer_SetFormatForRange(para, self->allocator, fmt, at, -1);
                pos += count + at;
                str = p;
                total += count;
            }
        }
        if (str >= end || !ch) break;
    }
    if (ch == newline(self)) para = (Para*)Scaleform_Render_Text_StyledText_AppendNewParagraph(self, pfmt);
    GFxTextParagraph_AppendTermNull(para, self->allocator, fmt);
    if ((fmt->PresentMask & 0x100) && GString_GetLength(&fmt->Url_pData)) self->flags |= 1;
    return total;
}
