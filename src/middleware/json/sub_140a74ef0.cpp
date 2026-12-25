// name: std::basic_filebuf::close  // src: GUESS (confidence: high) (writes what is left, closes the file and sets the buffer back to the state without a file)
// Closes the file of a stream buffer. Returns null if there was none, or if something went wrong.
#include <stddef.h>
#include <stdio.h>
#include "global_names.h"  // global names

namespace {
#pragma pack(push, 4)
struct FileBuffer {  // std::basic_filebuf<char>
    char base[0x68];                    // 00  std::basic_streambuf<char>
    const void* converter;              // 68
    char lastChar;                      // 70
    bool hasWritten;                    // 71
    char pad72[2];                      // 72
    long long state;                    // 74  mbstate_t
    bool closesFile;                    // 7c
    char pad7d[3];                      // 7d
    FILE* file;                         // 80
};
#pragma pack(pop)
static_assert(offsetof(FileBuffer, state) == 0x74 && offsetof(FileBuffer, file) == 0x80, "std::basic_filebuf layout");
}

extern "C" bool basic_filebuf_Endwrite(FileBuffer* self);  // 140a74c80: _Endwrite
extern "C" void (*const DAT_1417c8770)(FileBuffer* self);  // import: std::basic_streambuf<char>::_Init
extern "C" const long long DAT_14325a7e0;  // the first state of a conversion

extern "C" FileBuffer* sub_140a74ef0(FileBuffer* self) {
    FileBuffer* result = nullptr;
    if (self->file) {
        result = self;
        if (!basic_filebuf_Endwrite(self))
            result = nullptr;
        if (fclose(self->file) != 0)
            result = nullptr;
    }
    self->closesFile = false;
    self->hasWritten = false;
    import_Init_basic_streambuf_DU_char_traits_D_std_std_IEAAXXZ(self);
    self->file = nullptr;
    self->state = g_std_basic_ifstream_char_ctor_qword;
    self->converter = nullptr;
    return result;
}
