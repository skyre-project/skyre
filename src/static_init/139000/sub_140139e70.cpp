// name: std::vector::_Tidy  // src: GUESS (confidence: high) (MSVC <vector> helper, also the destructor; here for 0x58-byte records)
// Destroys a vector's records and frees its block.
#include "msvc_std.h"

struct Record {
    char unk00[0x58];  // 00  owns a buffer at +0x28
};

extern "C" void UI_MarkdownText_DestroyRecordRange(Record* first, Record* last);  // 14013c6e0: destroys the records [first, last)

extern "C" void sub_140139e70(msvc::Vector<Record>* self) {
    if (!self->first)
        return;
    UI_MarkdownText_DestroyRecordRange(self->first, self->last);
    self->Tidy();
}
