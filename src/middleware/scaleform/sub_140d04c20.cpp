// name: GUTF8Util::DecodeString  // src: GUESS (confidence: high) (turns UTF-8 into UCS-2 with a zero at the end; the library declares this function)
// Decodes a text: all of it if the number of characters is -1, else at most that many characters. Writes a zero behind it and returns the
// number of characters without the zero.
extern "C" unsigned Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** text);  // 140d048a0: GUTF8Util::DecodeNextChar

namespace {
constexpr unsigned kInvalid = 0xFFFD;  // stands for everything that cannot be decoded

// What the first byte of a sequence says about it.
struct SequenceKind {
    unsigned char mask;  // of the bits that tell the kind
    unsigned char bits;  // their value
    int numMoreBytes;
    unsigned firstCharacter;  // characters below it would have had a shorter sequence
};
constexpr SequenceKind kSequences[] = {
    {0xE0, 0xC0, 1, 0x80},
    {0xF0, 0xE0, 2, 0x800},
    {0xF8, 0xF0, 3, 0x10000},
    {0xFC, 0xF8, 4, 0x200000},
    {0xFE, 0xFC, 5, 0x4000000},
};
}  // namespace

static __forceinline bool IsSurrogateOrNoCharacter(unsigned character) {
    return character - 0xD800 <= 0x7FF || character - 0xFFFE <= 1;
}

static __forceinline unsigned DecodeSequence(const char*& text, unsigned char firstByte, const SequenceKind& kind) {
    constexpr int kBitsPerByte = 6;
    unsigned character = firstByte & (unsigned char)~kind.mask;
    for (int i = 0; i < kind.numMoreBytes; ++i) {
        const auto byte = (unsigned char)*text;
        if (byte == 0)
            return 0;  // the text ends here
        if ((byte & 0xC0) != 0x80)
            return kInvalid;
        ++text;
        character = character << kBitsPerByte | (byte & 0x3F);
    }
    if (character < kind.firstCharacter || (kind.numMoreBytes == 2 && IsSurrogateOrNoCharacter(character)))
        return kInvalid;
    return character;
}

// Returns 0 at the end of the text.
static __forceinline unsigned DecodeNext(const char*& text) {
    const auto byte = (unsigned char)*text;
    if (byte == 0)
        return 0;
    ++text;
    if (!(byte & 0x80))
        return byte;
    for (const SequenceKind& kind : kSequences) {
        if ((byte & kind.mask) == kind.bits)
            return DecodeSequence(text, byte, kind);
    }
    return kInvalid;
}

static __forceinline wchar_t ToUcs2(unsigned character) { return (wchar_t)(character >= 0xFFFF ? kInvalid : character); }

extern "C" long long sub_140d04c20(wchar_t* buffer, const char* text, long long numCharacters) {
    constexpr long long kWholeText = -1;
    wchar_t* end = buffer;
    if (numCharacters == kWholeText) {
        while (const unsigned character = DecodeNext(text))
            *end++ = ToUcs2(character);
    } else {
        for (; numCharacters > 0; --numCharacters) {
            const unsigned character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&text);
            if (character == 0)
                break;
            *end++ = ToUcs2(character);
        }
    }
    *end = L'\0';
    return end - buffer;
}
