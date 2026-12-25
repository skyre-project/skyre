// name: GASStringManager::CreateStringNode_140d09ca0  // src: GUESS (confidence: high) (the overload for three texts, see GFxString.h)
// Finds or makes the string that consists of three texts, one after the other.
#include "gfx_string_manager.h"

extern "C" gfx::ActionStringNode* sub_140d09ca0(gfx::StringManager* self, const char* first, size_t firstLength, const char* second,
                                                size_t secondLength, const char* third, size_t thirdLength) {
    const size_t length = firstLength + secondLength + thirdLength;
    char* text = gfx::AllocateText(self, length);
    if (!text)
        return self->emptyNode;
    char* end = gfx::AppendText(text, first, firstLength);
    end = gfx::AppendText(end, second, secondLength);
    gfx::AppendText(end, third, thirdLength);
    text[length] = '\0';
    return gfx::NodeOfText(self, text, length);
}
