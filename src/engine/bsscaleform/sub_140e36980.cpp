// name: GFxCSSParser::Parse<wchar_t>  // src: GUESS (confidence: medium) (walks the tokens of a style sheet and hands selectors and properties on; GFxTextStyleManager::ParseCSSImpl calls it)
// sub_140e36980: reads a style sheet ("a, b:hover { color: #ff0000; }") token by token and tells the handler about every selector,
// every property with its values and the end of every block. False if the text has an error.
#include "gfx_array.h"

namespace {
enum TokenType {  // src: GUESS (confidence: medium) (read off sub_140e34e40)
    kIdentifier = 0,
    kSpace = 2,
    kComma = 5,
    kOpenBrace = 6,
    kCloseBrace = 7,
    kSemicolon = 8,
    kColon = 9,
    kEndOfText = 10,
    kNoToken = 11,
};

struct Token {
    int type;                           // 00  // src: GUESS (high)
    const wchar_t* text;                // 08  // src: GUESS (high)
    unsigned long long length;          // 10  // src: GUESS (high)
};
static_assert(sizeof(Token) == 0x18, "Token layout");

struct Lexer {
    const wchar_t* position;            // 00  // src: GUESS (high)
    const wchar_t* end;                 // 08  // src: GUESS (high)
    Token token;                        // 10  // src: GUESS (high)
    unsigned long long line;            // 28  // src: GUESS (high)
    unsigned long long column;          // 30  // src: GUESS (high)
    unsigned long long nextLine;        // 38  // src: GUESS (high)
    unsigned long long nextColumn;      // 40  // src: GUESS (high)
};
static_assert(sizeof(Lexer) == 0x48, "Lexer layout");

struct Handler {
    virtual void Delete(int flags);
    virtual void OnSelector(const Token* selector, void* style);  // 08  // src: GUESS (medium)
    virtual void OnBlockEnd(void* style);                         // 10  // src: GUESS (medium)
    virtual void OnProperty(const Token* name, const gfx::ArrayData* values, void* style);  // 18  // src: GUESS (medium)
};

struct Parser {
    Token selector;                     // 00  // src: GUESS (high)
    Token property;                     // 18  // src: GUESS (high)
    gfx::ArrayData values;              // 30  // src: GUESS (high)
    bool hasPseudoClass;                // 48  // src: GUESS (medium) (a ':' was read; its name comes next)
    bool hasValues;                     // 49  // src: GUESS (high)
    unsigned char _pad_4A[0x6];
    unsigned long long valuesLine;      // 50  // src: GUESS (high)
    unsigned long long valuesColumn;    // 58  // src: GUESS (high)
};
static_assert(sizeof(Parser) == 0x60, "Parser layout");

enum State { kSelectors,
             kPropertyName,
             kValues,
             kFinished,
             kError };  // src: GUESS (high)
}  // namespace

extern "C" Token* CSSTokenizer_GetNextToken(Lexer* self, Token* token);  // 140e34e40: GetNextToken
extern "C" void sub_140e37800(gfx::ArrayData* array, void* heapOwner, unsigned long long capacity);  // Reserve

namespace {
__forceinline Token NextToken(Lexer& lexer) {
    Token token;  // src: GUESS (high)
    return *CSSTokenizer_GetNextToken(&lexer, &token);
}

// The next token that is not a space; only one space is skipped.
__forceinline int SkipSpace(Lexer& lexer, int type) { return type == kSpace ? NextToken(lexer).type : type; }

__forceinline void Clear(gfx::ArrayData& array) {
    if (array.size != 0) {
        if (array.capacity / 2 != 0) {
            if (array.items) {
                gfx::Free(array.items);
                array.items = nullptr;
            }
            array.capacity = 0;
        }
    } else if (array.capacity == 0) {
        sub_140e37800(&array, &array, 0);
    }
    array.size = 0;
}

__forceinline State ReadSelector(Parser* parser, Lexer& lexer, const Token& token, Handler* handler, void* style) {
    if (token.type == kSpace) return parser->hasPseudoClass ? kError : kSelectors;
    if (token.type != kIdentifier) return kError;

    int type;  // src: GUESS (high)
    if (parser->hasPseudoClass) {
        parser->selector.length += token.length;
        handler->OnSelector(&parser->selector, style);
        type = NextToken(lexer).type;
    } else {
        parser->selector = token;
        const Token next = NextToken(lexer);  // src: GUESS (high)
        if (next.type == kColon) {
            parser->selector.length += next.length;
            parser->hasPseudoClass = true;
            return kSelectors;
        }
        handler->OnSelector(&parser->selector, style);
        type = next.type;
    }
    type = SkipSpace(lexer, type);
    if (type != kComma && type != kOpenBrace) return kError;
    parser->hasPseudoClass = false;
    return type == kComma ? kSelectors : kPropertyName;
}

__forceinline State ReadPropertyName(Parser* parser, Lexer& lexer, const Token& token, Handler* handler, void* style) {
    if (token.type == kSpace) return kPropertyName;
    if (token.type == kCloseBrace) {
        handler->OnBlockEnd(style);
        return kSelectors;
    }
    if (token.type != kIdentifier) return kError;
    parser->property = token;
    return SkipSpace(lexer, NextToken(lexer).type) == kColon ? kValues : kError;
}

__forceinline State ReadValue(Parser* parser, Lexer& lexer, Token token, Handler* handler, void* style) {
    if (token.type == kCloseBrace || token.type == kSemicolon) {
        handler->OnProperty(&parser->property, &parser->values, style);
        if (token.type == kCloseBrace) handler->OnBlockEnd(style);
        parser->hasValues = false;
        return token.type == kCloseBrace ? kSelectors : kPropertyName;
    }
    if (!parser->hasValues) {
        Clear(parser->values);
        parser->hasValues = true;
        if (token.type == kSpace) token = NextToken(lexer);
        parser->valuesLine = lexer.line;
        parser->valuesColumn = lexer.column;
    }
    gfx::AppendItem(&parser->values, token, sub_140e37800);
    return kValues;
}
}  // namespace

extern "C" bool sub_140e36980(Parser* self /* src: GUESS (high) */, const wchar_t* text /* src: GUESS (high) */, unsigned long long length /* src: GUESS (high) */,
                              Handler* handler /* src: GUESS (high) */, void* style /* src: GUESS (low) */) {
    Lexer lexer = {text, text + length, {kNoToken, nullptr, 0}, 1, 1, 0, 0};  // src: GUESS (high)
    State state = kSelectors;  // src: GUESS (high)
    while (state != kError) {
        const Token token = NextToken(lexer);  // src: GUESS (high)
        if (token.type == kEndOfText) return true;
        switch (state) {
        case kSelectors: state = ReadSelector(self, lexer, token, handler, style); break;
        case kPropertyName: state = ReadPropertyName(self, lexer, token, handler, style); break;
        default: state = ReadValue(self, lexer, token, handler, style); break;
        }
    }
    return false;
}
