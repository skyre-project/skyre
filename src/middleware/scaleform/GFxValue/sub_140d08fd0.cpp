// name: GASString::operator+=  // src: GUESS (confidence: high) (replaces the string by a new one of both texts)
// Appends another string.
#include "gfx_action_object.h"

extern "C" gfx::ActionStringNode* GASStringManager_CreateStringNode_09ef0(void* manager, const char* first, size_t firstLength, const char* second,
                                                                          size_t secondLength);  // finds or makes the text's node
extern "C" void GASStringNode_Release(gfx::ActionStringNode* node);  // 140d0a680: drops a reference

extern "C" void sub_140d08fd0(gfx::ActionStringNode** self, gfx::ActionStringNode* const* other) {
    const gfx::ActionStringNode* node = *self;
    const gfx::ActionStringNode* added = *other;
    gfx::ActionStringNode* joined = GASStringManager_CreateStringNode_09ef0(gfx::StringManagerOf(node), node->text, node->size, added->text, added->size);
    ++joined->refCount;
    GASStringNode_Release(*self);
    *self = joined;
}
