// name: CSSLexer::GetNextToken  // src: GUESS (confidence: medium) (Token-type dispatch on identifiers, numbers, strings, #hex, punctuation; writes the token to out and)
// sub_140e34e40: Scaleform GFx CSS/style lexer next-token routine
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint16_t DAT_141a24260[];
extern "C" uint16_t DAT_141a24900[];
extern "C" uint16_t DAT_141a25360[];
extern "C" uint16_t DAT_141a255e0[];

extern "C" int CSSTokenizer_wchar_t_IsDigit(void* self, uint16_t ch);  // 140e36720

namespace {

struct Token {
    uint32_t type;
    const uint16_t* p;
    uint64_t len;
};

struct Lexer {
    const uint16_t* cur;
    const uint16_t* end;
    Token tok;
    uint64_t line;
    uint64_t col;
    uint64_t nextLine;
    uint64_t nextCol;
};

__forceinline bool CheckTable(const uint16_t* table, uint16_t ch) {
    uint16_t idx = table[ch >> 8];
    if (!idx)
        return false;
    if (idx == 1)
        return true;
    uint16_t mask = table[idx + ((ch >> 4) & 0xF)];
    return (mask & (1 << (ch & 0xF))) != 0;
}

}  // namespace

// Writes the next token into out and returns out; type 10 means end of input.
extern "C" Token* sub_140e34e40(Lexer* self, Token* out) {
    if (self->tok.type == 10) {
        out->type = 10;
        out->p = 0;
        out->len = 0;
        return out;
    }

    const uint16_t* end = self->end;
    const uint16_t* p = self->cur + self->tok.len;
    self->tok.len = 1;
    self->line += self->nextLine;
    self->col += self->nextCol;
    self->cur = p;
    self->tok.p = p;
    self->nextLine = 0;
    self->nextCol = 0;

    if (p == end) {
        Token empty;
        empty.type = 10;
        empty.p = 0;
        empty.len = 0;
        self->tok = empty;
    } else {
        uint16_t c = *p;
        if (CheckTable(Table_IsUnicodeWordChar, c)) {
            while (true) {
                if (c == 0x0A) {
                    self->nextLine++;
                    self->nextCol = 0;
                }
                p++;
                self->nextCol++;
                if (p == self->end)
                    break;
                if (!CheckTable(Table_IsUnicodeWordChar, *p))
                    break;
                self->tok.len++;
                c = *p;
            }
            self->tok.type = 2;
        } else if (CheckTable(ByteTable_00010100, c) || c == '_' || c == '.') {
            p++;
            self->nextCol = 1;
            while (p != self->end) {
                uint16_t ch = *p;
                if (!CheckTable(Table_GFxTextEditorKit_IsWordCharacter, ch) && ch != '-' && ch != '_')
                    break;
                self->tok.len++;
                p++;
                self->nextCol++;
            }
            self->tok.type = 0;
        } else if (c == '"') {
            p++;
            self->nextCol = 1;
            while (p != self->end && *p != '"') {
                self->tok.len++;
                p++;
                self->nextCol++;
            }
            self->nextCol++;
            self->tok.len++;
            self->tok.type = 1;
        } else if (CSSTokenizer_wchar_t_IsDigit(self, c)) {
            p++;
            self->nextCol = 1;
            while (p != self->end) {
                uint16_t ch = *p;
                if (!CSSTokenizer_wchar_t_IsDigit(self, ch) && ch != '.')
                    break;
                self->tok.len++;
                p++;
                self->nextCol++;
            }
            self->tok.type = 3;
            if (*p == '.') {
                self->tok.len++;
                p += 2;
                self->nextCol += 2;
                while (p != self->end && CSSTokenizer_wchar_t_IsDigit(self, *p)) {
                    self->tok.len++;
                    p++;
                    self->nextCol++;
                }
            }
        } else if (c == '#') {
            p++;
            self->nextCol = 1;
            while (p != self->end && CheckTable(ByteTable_00010000, *p)) {
                self->tok.len++;
                p++;
                self->nextCol++;
            }
            self->tok.type = 4;
        } else {
            switch (c) {
            case ',':
                self->tok.type = 5;
                self->nextCol = 1;
                break;
            case ':':
                self->tok.type = 9;
                self->nextCol = 1;
                break;
            case ';':
                self->tok.type = 8;
                self->nextCol = 1;
                break;
            case '{':
                self->tok.type = 6;
                self->nextCol = 1;
                break;
            case '}':
                self->tok.type = 7;
                self->nextCol = 1;
                break;
            default:
                self->tok.type = 11;
                self->nextCol = 1;
                break;
            }
        }
    }

    *out = self->tok;
    return out;
}
