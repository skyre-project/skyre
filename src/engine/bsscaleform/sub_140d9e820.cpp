// name: GFxEditTextCharacter::TextDocumentListener::OnLineFormat  // src: GUESS (confidence: high) (slot 1 of the listener at GFxEditTextCharacter+0x180; passes GFxTranslator::OnWordWrapping the same LineFormatDesc that the line formatter fills)
// sub_140d9e820: the text layout asks where a line may break. If the program gave the movie a translator, it decides: the
// layout counts in twips, the translator in pixels. Returns true if the translator has set the break.
#include <stddef.h>
#include <xmmintrin.h>
#include "gfx_object.h"
#include "gfx_state.h"
#include "types/GFxEditTextCharacter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
constexpr float kTwipsPerPixel = 20.0f;  // src: GUESS (confidence: high)

struct LineFormatDesc {  // GFxTranslator::LineFormatDesc  src: SCALEFORM_SDK (GFxLoader.h)
    const wchar_t* paragraphText;       // 00
    size_t paragraphTextLength;         // 08
    float* widths;                      // 10  the width of the line before each character
    size_t lineStart;                   // 18
    size_t numCharsInLine;              // 20
    float lineWidths[4];                // 28  visible width, width, width before the word wrap, width of a dash
    unsigned char alignment;            // 38
    size_t wordWrapPoint;               // 40  in and out
    bool usesHyphenation;               // 48  out
};
static_assert(sizeof(LineFormatDesc) == 0x50, "LineFormatDesc layout");

struct Translator {  // GFxTranslator  src: SCALEFORM_SDK (GFxLoader.h)
    virtual void Destroy(int flags);
    virtual unsigned int GetCaps();
    virtual void Translate(void* translateInfo);
    virtual bool OnWordWrapping(LineFormatDesc* line);  // 18
};

struct MovieRoot {  // GFxMovieRoot
    char unk00[0x10];
    gfx::StateBag states;  // 10
};

struct TextDocumentListener;  // the part of GFxEditTextCharacter at 180

__forceinline Translator* GetTranslator(TextDocumentListener* listener) {
    auto* character = (GFxEditTextCharacter*)((char*)listener - offsetof(GFxEditTextCharacter, documentListener));
    using GetMovieRootFunction = MovieRoot* (*)(GFxEditTextCharacter*);
    auto* root = ((GetMovieRootFunction)(*(void***)character)[0x15])(character);
    return (Translator*)root->states.GetStateAddRef(gfx::kStateTranslator);
}
}

extern "C" bool sub_140d9e820(TextDocumentListener* self, void* view /* src: GUESS (high) */, LineFormatDesc* line /* src: GUESS (high) */) {
    Translator* translator = GetTranslator(self);  // src: GUESS (high)
    if (!translator)
        return false;

    LineFormatDesc inPixels = *line;  // src: GUESS (high)
    _mm_storeu_ps(inPixels.lineWidths, _mm_div_ps(_mm_loadu_ps(line->lineWidths), _mm_set1_ps(kTwipsPerPixel)));
    for (size_t i = 0; i < inPixels.numCharsInLine; ++i)
        line->widths[i] /= kTwipsPerPixel;  // in place: the caller makes the widths anew for every line

    const bool isHandled = translator->OnWordWrapping(&inPixels);  // src: GUESS (high)
    if (isHandled) {
        line->wordWrapPoint = inPixels.wordWrapPoint;
        line->usesHyphenation = inPixels.usesHyphenation;
    }
    RefCountImpl_Release(translator);
    return isHandled;
}
