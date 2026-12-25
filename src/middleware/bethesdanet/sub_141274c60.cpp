// name: CopyTrimmedText  // src: GUESS (confidence: medium) (copies the text to the scrap heap, trims it there and stores it in the string)
// Stores a text without the white space around it in `result`; nothing or an empty text gives an empty string.
#include <string.h>
#include "bs_game_types.h"
#include "global_names.h"  // global names

extern "C" char* TrimWhitespace(char* text);  // 140ce77a0: cuts off white space at both ends, in place

extern "C" void sub_141274c60(const char* text, BSString* result) {
    BSString_Set_0d710(result, str_Empty_19, 0);
    if (!text)
        return;
    unsigned length = strlen(text);
    if (length == 0)
        return;
    unsigned room = length + 1;
    char* copy = (char*)ScrapHeap_Allocate(ScrapHeap(), room, 8);
    strcpy_s(copy, room, text);
    copy[length] = 0;
    BSString_Set_0d710(result, TrimWhitespace(copy), 0);
    ScrapHeap_Deallocate(ScrapHeap(), copy);
}
