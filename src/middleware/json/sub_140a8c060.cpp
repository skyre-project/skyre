// name: Json::Reader::readToken  // src: GUESS (confidence: high) (Json::Reader::readToken)
// sub_140a8c060: Json::Reader::readToken
#include <stdint.h>

extern "C" bool Json_Reader_readComment_8a2e0(void* reader);  // 140a8a2e0

namespace {

struct Reader {
    char pad[0x78];
    const char* end_;
    const char* current_;
};

struct Token {
    int type_;
    int pad_;
    const char* start_;
    const char* end_;
};

__forceinline void skipSpaces(Reader* r) {
    while (r->current_ != r->end_) {
        char c = *r->current_;
        if (c == ' ' || c == '\t' || c == '\r' || c == '\n')
            ++r->current_;
        else
            break;
    }
}

__forceinline char getNextChar(Reader* r) {
    if (r->current_ == r->end_)
        return 0;
    return *r->current_++;
}

__forceinline bool readString(Reader* r) {
    char c = 0;
    while (r->current_ != r->end_) {
        c = getNextChar(r);
        if (c == '\\')
            getNextChar(r);
        else if (c == '"')
            break;
    }
    return c == '"';
}

__forceinline void readNumber(Reader* r) {
    while (r->current_ != r->end_) {
        if (!(*r->current_ >= '0' && *r->current_ <= '9'))
            break;
        ++r->current_;
    }
    if (r->current_ != r->end_ && *r->current_ == '.') {
        ++r->current_;
        while (r->current_ != r->end_) {
            if (!(*r->current_ >= '0' && *r->current_ <= '9'))
                break;
            ++r->current_;
        }
    }
    if (r->current_ != r->end_) {
        char c = *r->current_;
        if (c == 'e' || c == 'E') {
            ++r->current_;
            if (r->current_ != r->end_) {
                c = *r->current_;
                if (c == '+' || c == '-')
                    ++r->current_;
            }
            while (r->current_ != r->end_) {
                if (!(*r->current_ >= '0' && *r->current_ <= '9'))
                    break;
                ++r->current_;
            }
        }
    }
}

__forceinline bool match(Reader* r, const char* pattern, int patternLength) {
    if (r->end_ - r->current_ < patternLength)
        return false;
    int index = patternLength;
    while (index--) {
        if (r->current_[index] != pattern[index])
            return false;
    }
    r->current_ += patternLength;
    return true;
}

}  // namespace

extern "C" bool sub_140a8c060(Reader* r, Token* token) {
    skipSpaces(r);
    token->start_ = r->current_;
    char c = getNextChar(r);
    bool ok = true;
    switch (c) {
    case '{':
        token->type_ = 1;
        break;
    case '}':
        token->type_ = 2;
        break;
    case '[':
        token->type_ = 3;
        break;
    case ']':
        token->type_ = 4;
        break;
    case '"':
        token->type_ = 5;
        ok = readString(r);
        break;
    case '/':
        token->type_ = 12;
        ok = Json_Reader_readComment_8a2e0(r);
        break;
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case '-':
        token->type_ = 6;
        readNumber(r);
        break;
    case 't':
        token->type_ = 7;
        ok = match(r, "rue", 3);
        break;
    case 'f':
        token->type_ = 8;
        ok = match(r, "alse", 4);
        break;
    case 'n':
        token->type_ = 9;
        ok = match(r, "ull", 3);
        break;
    case ',':
        token->type_ = 10;
        break;
    case ':':
        token->type_ = 11;
        break;
    case 0:
        token->type_ = 0;
        break;
    default:
        ok = false;
        break;
    }
    if (!ok)
        token->type_ = 13;
    token->end_ = r->current_;
    return true;
}
