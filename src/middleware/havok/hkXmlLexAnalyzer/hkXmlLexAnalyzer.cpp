// hkXmlLexAnalyzer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkXmlLexAnalyzer.h
#include "types/hkStreamReader.h"
#include "types/hkXmlLexAnalyzer.h"
#include <stdint.h>
#include "global_names.h"
extern "C" char DAT_141a1f1d0[];
struct hkStreamReader;
extern "C" hkParserBuffer* hkParserBuffer_ctor(hkParserBuffer* a1, hkStreamReader* a2);  // 140cc07f0
extern "C" int hkParserBuffer_read(void* self, int a2);
extern "C" void hkParserBuffer_lexemeCommit(void* self);
extern "C" unsigned int hkXmlLexAnalyzer_lexQuotedString(void* self);
extern "C" unsigned int hkXmlLexAnalyzer_handleError(void* self, const char* msg);
extern "C" __int64 hkXmlLexAnalyzer_lexIdentifier(__int64 a1);
extern "C" __int64 hkXmlLexAnalyzer_lexWhiteSpace(__int64 a1);
// 140cc80e0
namespace {

struct LexerStream {
    char pad00[0x14];
    int minOffset;
    char* cur;
    char* base;
    int endOffset;

    __forceinline char GetChar() {
        if (cur < base + endOffset || (hkParserBuffer_read(this, 0x100), cur < base + endOffset)) {
            char c = *cur;
            cur = cur + 1;
            return c;
        }
        return 0;
    }

    __forceinline void PutBack() {
        if (cur > base + minOffset) {
            cur = cur - 1;
        }
    }
};

struct Lexer {
    char pad00[0x10];
    LexerStream stream;  // +0x10 .. +0x40 (8-aligned: ends at +0x40, not +0x3C)
    char pad40[0x10];
    unsigned int flags;  // +0x50 (retail: test byte [rdi+0x50],2)
};
static_assert(__builtin_offsetof(Lexer, flags) == 0x50, "Lexer layout");

}
namespace {
// Struct_140cc7e20_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkXmlLexAnalyzer, field names from there)
struct Struct_140cc7e20_a1 {
    unsigned char _pad_0[0x10];
    unsigned char buffer[0x40];          // 10  src: SHAPE (embedded object: address only)
    unsigned int state;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140cc7e20_a1) == 0x58, "Struct_140cc7e20_a1 layout");
}
extern "C" bool* hkParserBuffer_matchAndConsume(void* a1, void* a2, const char* a3);
extern "C" unsigned int hkXmlLexAnalyzer_lexComment(void* a1);
extern "C" int hkXmlLexAnalyzer_lexText(void* a1);
// 140cc80e0
namespace {

struct Stream {
    uint8_t* cur;                       // +0x18 (a1 + 0x28)
    uint8_t* start;                     // +0x20 (a1 + 0x30)
    int32_t len;                        // +0x28 (a1 + 0x38)
};

__forceinline uint8_t GetChar_140cc7e20(char* s) {
    Stream* st = (Stream*)(s + 0x18);
    if (st->cur >= st->start + st->len) {
        hkParserBuffer_read(s, 0x100);
        if (st->cur >= st->start + st->len)
            return 0;
    }
    return *st->cur++;
}

__forceinline uint8_t PeekChar(char* s) {
    Stream* st = (Stream*)(s + 0x18);
    uint8_t c = *st->cur;
    if (!c) {
        hkParserBuffer_read(s, 0x100);
        c = *st->cur;
    }
    return c;
}

}

// sub_140cc79d0  name: hkXmlLexAnalyzer::hkXmlLexAnalyzer  // src: EXE (RTTI hkXmlLexAnalyzer; stores its vtable into this last (constructor), in no vtable slot)
// sub_140cc79d0: hkXmlLexAnalyzer ctor (vptr, +8 = 0x1ffff, base init at +0x10, +0x50 = 0)
char* hkXmlLexAnalyzer::ctor(hkStreamReader* reader /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(140cc79d0);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = hkXmlLexAnalyzer_vftable;
    hkParserBuffer_ctor(&this->buffer, reader);
    this->state = 0;
    return (char*)this;
}

// sub_140cc7b00  name: hkXmlLexAnalyzer::_matchInBrackets  // src: LE_MAP (?_matchInBrackets@hkXmlLexAnalyzer@@IAE?AW4Token@1@XZ, matched by unique string "Expecting ?> to close <? section")
// sub_140cc7b00: XML lexer tag-interior token reader
unsigned int hkXmlLexAnalyzer::_matchInBrackets() {
    SKD_FN(140cc7b00);
    Lexer* self = (Lexer*)this;
    for (;;) {
        char c = self->stream.GetChar();
        switch (c) {
        case 0:
            return 5;
        case '\t':
        case '\n':
        case '\r':
        case ' ':
            hkXmlLexAnalyzer_lexWhiteSpace((__int64)self);
            hkParserBuffer_lexemeCommit(&self->stream);
            break;
        case '"':
            return hkXmlLexAnalyzer_lexQuotedString(self);
        case '/':
            return 11;
        case '=':
            return 9;
        case '>':
            if ((self->flags & 2) != 0) {
                return hkXmlLexAnalyzer_handleError(self, "Expecting ?> to close <? section");
            }
            self->flags &= ~1u;
            return 6;
        case '?':
            if ((self->flags & 2) != 0) {
                if (self->stream.GetChar() == '>') {
                    self->flags &= ~3u;
                    return 7;
                }
                self->stream.PutBack();
            }
            break;
        default:
            if ((uint8_t)(c - 'a') <= 0x19u || (uint8_t)(c - 'A') <= 0x19u || c == '_') {
                return (unsigned int)hkXmlLexAnalyzer_lexIdentifier((__int64)self);
            }
            return hkXmlLexAnalyzer_handleError(self, "Unexpected token");
        }
    }
}

// sub_140cc7e20  name: hkXmlLexAnalyzer::_matchOutsideBrackets  // src: FO4_PDB (hkXmlLexAnalyzer::_matchOutsideBrackets, tufill sim 0.86)
// sub_140cc7e20: XML/HTML lexer state handler (dispatches '<', whitespace, text, or EOF)
unsigned int hkXmlLexAnalyzer::_matchOutsideBrackets() {
    SKD_FN(140cc7e20);
    Struct_140cc7e20_a1* a1 = (Struct_140cc7e20_a1*)this;
    char* s = (char*)&a1->buffer;
    uint8_t c = GetChar_140cc7e20(s);
    switch (c) {
    case 0:
        return 5;
    case ' ':
    case '\t':
    case '\n':
    case '\r':
        return hkXmlLexAnalyzer_lexWhiteSpace((__int64)a1);
    case '<':
        if (PeekChar(s) == '?') {
            GetChar_140cc7e20(s);
            a1->state |= 3;
            return 1;
        } else {
            char res;
            if (*hkParserBuffer_matchAndConsume(s, &res, "!--"))
                return hkXmlLexAnalyzer_lexComment(a1);
            a1->state |= 1;
            return 0;
        }
    default:
        return hkXmlLexAnalyzer_lexText(a1);
    }
}
