// name: MakeAgentString  // src: GUESS (confidence: medium) (called by the Bethesda.net request code with a temporary agent string; the text joins the game, platform and storefront names)
// sub_14141c5b0: writes a user agent text into the wide string object it is given, as ';'-separated fields with an optional "-<storefront>" part, and returns that object.
#include "global_names.h"  // global names

extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" char* sub_1412fc9e0(void* settings);
extern "C" char* sub_1412fc9f0(void* settings);
extern "C" int bnet_LibrarySettings_GetPlatform(void* settings);  // 1412fc9a0
extern "C" int sub_1412fc960(void* settings);
extern "C" const char* GetGlobal_90e90(void);  // 141290e90
extern "C" const char* GetGlobal_90ea0(void);  // 141290ea0
extern "C" const char* bnet_GetPlatformNameOrUnknown(int platform);  // 141382270
extern "C" const char* GetPlatformName_f75d0(int storefront);  // 1412f75d0
extern "C" const char16_t* GetGlobal_90ff0(void);  // 141290ff0
extern "C" unsigned long long bnet_StringLength(const char* text);  // 14128eb90
extern "C" unsigned long long wcslen16(const char16_t* text);  // 14128ebf0
extern "C" void FixedString_Assign_4ab00(void* scratch, const char* text, long long count);  // 14134ab00
extern "C" void* FixedString_Append_1d960(void* text, const char16_t* append);  // 14141d960
extern "C" void FixedString_Append_1de40(void* text, const char16_t* append, unsigned long long length);  // 14141de40

// the literals the function appends; src: SHAPE (wide literals in the data section, passed by address)
extern "C" const char16_t DAT_141af2164[];  // L";"
extern "C" const char16_t DAT_141af2168[];  // L"-"

// the free hook for the scratch text: a non-null allocator-side global and the free function; src: GUESS (low) (checked before the scratch heap text is released)
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void* memory);

namespace {

// Struct_14141c5b0_text: the wide string object the caller passes in; src: SHAPE (wide text with an inline buffer at 20; the messages name it FixedString)
struct Struct_14141c5b0_text {
    char16_t* begin;                    // 00
    char16_t* end;                      // 08
    char16_t* capacity;                 // 10
    void* unk18;                        // 18
    char16_t inlineText;                // 20  // src: SHAPE (empty inline text, its terminator)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14141c5b0_text) == 0x28, "Struct_14141c5b0_text layout");

// Struct_14141c5b0_scratch: the wide copy a narrow text is converted into, a local of the function; src: SHAPE (begin/end as a vector with a 152-char inline buffer, Hex-Rays size)
struct Struct_14141c5b0_scratch {
    char16_t* begin;                    // 00
    unsigned long long unk08;           // 08  // src: SHAPE (stored as zero, never read)
    char16_t* end;                      // 10
    char16_t* capacity;                 // 18
    char16_t inlineText[152];           // 20
};
static_assert(sizeof(Struct_14141c5b0_scratch) == 0x150, "Struct_14141c5b0_scratch layout");

// The text in the scratch copy: the heap text when there is one, otherwise the inline buffer.
__forceinline const char16_t* ScratchText(Struct_14141c5b0_scratch* scratch) {
    return scratch->end != scratch->begin ? scratch->begin : scratch->inlineText;
}

// Appends a narrow text, converted through the scratch copy. src: GUESS (confidence: medium) (the narrow text is converted with its terminator, then appended)
__forceinline void AppendNarrow(Struct_14141c5b0_text* text, Struct_14141c5b0_scratch* scratch, const char* narrow) {
    unsigned long long length = bnet_StringLength(narrow);
    FixedString_Assign_4ab00(scratch, narrow, length + 1);
    FixedString_Append_1d960(text, ScratchText(scratch));
}

// Appends a wide literal of known text, using its length. src: GUESS (confidence: medium) (the separators of the fields)
__forceinline void AppendLiteral(Struct_14141c5b0_text* text, const char16_t* literal) {
    unsigned long long length = wcslen16(literal);
    FixedString_Append_1de40(text, literal, length);
}

}  // namespace

extern "C" void* sub_14141c5b0(void* outText /* src: GUESS (high) (the text object the caller passes in and gets back) */) {
    Struct_14141c5b0_text* text = static_cast<Struct_14141c5b0_text*>(outText);
    text->begin = nullptr;
    text->end = nullptr;
    text->capacity = nullptr;
    text->unk18 = nullptr;
    text->inlineText = 0;
    text->end = text->begin;

    Struct_14141c5b0_scratch scratch;
    scratch.begin = nullptr;
    scratch.unk08 = 0;
    scratch.end = nullptr;
    scratch.capacity = nullptr;
    scratch.inlineText[0] = 0;

    AppendNarrow(text, &scratch, sub_1412fc9e0(bnet_GetLibrarySettings()));
    AppendLiteral(text, str_wSemicolon);
    AppendNarrow(text, &scratch, sub_1412fc9f0(bnet_GetLibrarySettings()));
    AppendLiteral(text, str_wSemicolon);
    AppendNarrow(text, &scratch, GetGlobal_90e90());
    AppendLiteral(text, str_wSemicolon);
    AppendNarrow(text, &scratch, GetGlobal_90ea0());
    AppendLiteral(text, str_wSemicolon);

    int platform = bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings());
    AppendNarrow(text, &scratch, bnet_GetPlatformNameOrUnknown(platform));

    int storefront = sub_1412fc960(bnet_GetLibrarySettings());
    if (storefront) {
        AppendLiteral(text, DAT_141af2168);
        AppendNarrow(text, &scratch, GetPlatformName_f75d0(storefront));
    }
    AppendLiteral(text, str_wSemicolon);

    FixedString_Append_1d960(text, GetGlobal_90ff0());

    if (scratch.begin && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(scratch.begin);
    return outText;
}
