// bnet_set_message.h -- a request keeps the message text of the server's answer in its callback; the first message stays.
// src: GUESS (confidence: medium) (from the functions that do it)
#pragma once
#include "bnet_request.h"

namespace bnet {

// A fixed string in the callback, as far as this needs it.
struct MessageText {
    char* heap;     // 00
    size_t length;  // 08
    char first;     // 10
};

// kTextOffset: where the text lies in the callback; it differs with the kind of answer.
template <size_t kTextOffset>
__forceinline void SetMessageIfEmpty(Request* self, const char* message, void (*append)(MessageText* text, const char* message)) {
    char* callback = (char*)self->callback.object;
    if (*(size_t*)(callback + kTextOffset + offsetof(MessageText, length)))
        return;
    MessageText* text = (MessageText*)(callback + kTextOffset);
    text->length = 0;
    text->first = 0;
    append(text, message);
}

}  // namespace bnet
