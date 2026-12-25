// name: ErrorTextTable::SetText  // src: GUESS (confidence: medium) (puts a number and a text into a hash map; see the header)
// Sets the description of an error code, in the other one of the two tables.
#include "bs_error_text_table.h"

extern "C" bool BSTScatterTable_InsertEntry(ErrorTextTable* self, ErrorText* entries, unsigned int hash, const ErrorText* entry);  // 1412b7a60: adds an entry

extern "C" bool sub_1412b73f0(ErrorTextTable* self, const unsigned int* code, const char* const* text) {
    return SetText(self, code, text, BSTScatterTable_InsertEntry);
}
