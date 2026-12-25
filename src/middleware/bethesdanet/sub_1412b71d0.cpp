// name: ErrorTextTable::SetText  // src: GUESS (confidence: medium) (puts a number and a text into a hash map; see the header)
// Sets the description of an error code. One of two tables; each has functions of its own.
#include "bs_error_text_table.h"

extern "C" bool ErrorTextTable_Insert(ErrorTextTable* self, ErrorText* entries, unsigned int hash, const ErrorText* entry);  // 1412b7850: adds an entry

extern "C" bool sub_1412b71d0(ErrorTextTable* self, const unsigned int* code, const char* const* text) {
    return SetText(self, code, text, ErrorTextTable_Insert);
}
