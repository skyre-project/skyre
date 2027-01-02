// name: bnet::Request::GetMessageOrDefault_141350410  // src: GUESS (confidence: medium) (the message text of the kept answer, or the default text when there is no answer)
// sub_141350410: returns the string at offset 0x2C0 of the sub-object stored at offset 0x23028 of the argument;
// when that pointer is null, it tail-jumps to sub_1413d67b0, which supplies the default string.

#include <cstddef>
#include "types/bnet__Request.h"

// sub_1413d67b0: returns the default string when the owner has no sub-object; src: GUESS (confidence: low) (retail jumps to it with the owner still in rcx)
extern "C" const char* bnet_Request_GetDefaultErrorMessage(void* owner);  // 1413d67b0

extern "C" const char* sub_141350410(bnet__Request* owner /* src: GUESS (high) */) {
    char* sub = (char*)owner->callback;
    if (sub)
        return sub + 0x2C0;
    return bnet_Request_GetDefaultErrorMessage(owner);
}
