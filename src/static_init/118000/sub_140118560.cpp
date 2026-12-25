// name: std::uninitialized_copy<const StringTableEntry*, BSString*>  // src: GUESS (confidence: medium) (builds a BSString from the text of each table entry)
// Builds engine strings from the entries [first, last) of a string table and returns the end of the new array.
#include "bs_string_range.h"

extern "C" clib::BSString* sub_140118560(const StringTableEntry* first, const StringTableEntry* last, clib::BSString* target) {
    return ConstructStrings(first, last, target);
}
