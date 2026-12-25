// name: SkipIDTagPrefix  // src: GUESS (confidence: medium) (checks for "<ID=" prefix in *text and returns str+13 to skip it, else str unchanged)
// sub_14020d100 -- skip a leading "<ID=....>" style 13-char prefix if the string starts with "<ID=".
#include "types/Struct_14020d100.h"
#include "mem_tag_scope_field64.h"
#include <string.h>

extern "C" char* sub_14020d100(Struct_14020d100* text /* src: GUESS (medium) */) {
    char* str = (char*)text->unk00;  // src: GUESS (medium)
    bool hasIdPrefix = false;  // src: GUESS (high)
    if (str) hasIdPrefix = strncmp(str, "<ID=", 4) == 0;
    return hasIdPrefix ? str + 0xd : str;
}
