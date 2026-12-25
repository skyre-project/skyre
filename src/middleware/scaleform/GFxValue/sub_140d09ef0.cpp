// name: GASStringManager::CreateStringNode_140d09ef0  // src: GUESS (confidence: high) (the overload for two texts, see GFxString.h)
// Finds or makes the string that consists of two texts, one after the other.
#include "gfx_string_manager.h"

extern "C" gfx::ActionStringNode* sub_140d09ef0(gfx::StringManager* self, const char* first, size_t firstLength, const char* second,
                                                size_t secondLength) {
    const size_t length = firstLength + secondLength;
    char* text = gfx::AllocateText(self, length);
    if (!text)
        return self->emptyNode;
    gfx::AppendText(gfx::AppendText(text, first, firstLength), second, secondLength);
    text[length] = '\0';
    return gfx::NodeOfText(self, text, length);
}
