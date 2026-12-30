// name: FixedStringW::FixedStringW_Utf8_141482050  // src: GUESS (confidence: medium) (converts a UTF-8 text, its length taken with strlen, to UTF-16, stores it and returns the string)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>

extern "C" uint64_t wcslen16(void* p);  // 14128ebf0
extern "C" void FixedString_127_Assign_Wide(void* dst, void* src, uint64_t n);  // 14146c680

// Copies/initialises text into a1 with length (sub_14128ebf0(text)+1); returns a1.
extern "C" void* sub_141482050(void* self, void* text /* src: GUESS (medium) */) {
    uint64_t textLength = wcslen16(text);
    FixedString_127_Assign_Wide(self, text, textLength + 1);
    return self;
}
