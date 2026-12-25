// name: std::vector::_Tidy  // src: GUESS (confidence: high) (destroys the strings, frees the block and empties the vector; was: FreeArrayBuffer)
// Destroys a vector of strings.
#include "msvc_std.h"

namespace {

struct String {  // BSString
    char* text;                    // 00
    unsigned short length;         // 08
    unsigned short capacity;       // 0a
};
static_assert(sizeof(String) == 0x10, "string layout");

}  // namespace

extern "C" void ReleaseRecordBlockRange(String* first, String* last);  // 140117ce0: destroys a range of strings

extern "C" void sub_140117740(msvc::Vector<String>* vector) {
    if (!vector->first)
        return;
    ReleaseRecordBlockRange(vector->first, vector->last);
    vector->Tidy();
}
