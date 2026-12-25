// name: GASString::operator+  // src: GUESS (confidence: high) (a new string of this text and a C string, from the manager of this one)
// A new string: this text with the other one behind it.
#include "gfx_action_object.h"

extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_09ef0(void* manager, const char* first, size_t firstLength, const char* second,
                                                                          size_t secondLength);  // finds or makes the text's node

extern "C" gfx::ActionStringNode** sub_140d08f80(gfx::ActionStringNode* const* self, gfx::ActionStringNode** result, const char* text) {
    const gfx::ActionStringNode* node = *self;
    size_t length = 0;
    while (text[length])
        ++length;
    gfx::ActionStringNode* joined = GASStringManager_CreateStringNode_09ef0(gfx::StringManagerOf(node), node->text, node->size, text, length);
    *result = joined;
    ++joined->refCount;
    return result;
}
