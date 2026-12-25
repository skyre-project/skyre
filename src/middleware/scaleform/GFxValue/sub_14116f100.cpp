// name: GFxMovieView::CreateString_14116f100  // src: GUESS (confidence: medium) (slot 58 of the movie view gets the value and the text; every byte of a text that is no UTF-8 becomes a character)
// Makes a string value for a movie. If the text is not UTF-8, its bytes are taken as characters and converted.
#include "types/GFxMovieView.h"
#include <string.h>

struct GFxMovieView;
struct GFxValue;

extern "C" unsigned Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** position);  // 140d048a0: GUTF8Util::DecodeNextChar
extern "C" void GUTF8Util_EncodeChar(char* buffer, size_t* index, unsigned character);  // 140d05040: EncodeChar
extern "C" int Scaleform_UTF8Util_GetEncodeCharSize(unsigned character);  // 140d05a60: GetEncodeCharSize
extern "C" char** MemoryManager_AutoScrapBuffer_ctor(char** buffer, size_t size, size_t alignment);  // 140cddf40: AutoScrapBuffer's constructor
extern "C" void MemoryManager_AutoScrapBuffer_dtor(char** buffer);  // 140cddfd0: and destructor

namespace {
struct ScrapBuffer {  // AutoScrapBuffer
    char* data;

    __forceinline explicit ScrapBuffer(size_t size) {
        constexpr size_t kAlignment = 8;
        MemoryManager_AutoScrapBuffer_ctor(&data, size, kAlignment);
    }
    __forceinline ~ScrapBuffer() { MemoryManager_AutoScrapBuffer_dtor(&data); }
};
}  // namespace

static __forceinline void CreateString(GFxMovieView* view, GFxValue* value, const char* text) {
    view->vtbl->CreateString(view, value, text);
}

static __forceinline bool IsValidUtf8(const char* text) {
    constexpr unsigned kReplacementCharacter = 0xFFFD;  // what the decoder gives for wrong bytes
    bool isValid = true;
    for (const char* position = text;;) {
        const char next = *position;
        const unsigned character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&position);
        if (character == 0 && next != '\0')
            return false;
        if (character == 0 || !isValid)
            return isValid;
        if (character == kReplacementCharacter)
            isValid = false;
    }
}

extern "C" void sub_14116f100(GFxMovieView* view, GFxValue* value, const char* text) {
    const size_t length = strlen(text);
    if (IsValidUtf8(text)) {
        CreateString(view, value, text);
        return;
    }
    int size = 0;
    for (unsigned i = 0; i < length; ++i)
        size += Scaleform_UTF8Util_GetEncodeCharSize((unsigned char)text[i]);
    const ScrapBuffer buffer(size + 1);
    size_t index = 0;
    for (unsigned i = 0; i < length; ++i)
        GUTF8Util_EncodeChar(buffer.data, &index, (unsigned char)text[i]);
    buffer.data[size] = '\0';
    CreateString(view, value, buffer.data);
}
