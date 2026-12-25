// name: File::GetSize  // src: GUESS (confidence: high) (seeks to the end and back)
// The length of the file, or -1. The position stays where it was.
#include <stdio.h>

struct File {
    char unk00[0x18];                   // 00
    FILE* stream;                       // 18
};

extern "C" int sub_141388e30(const File* self) {
    long position = ftell(self->stream);
    if (position < 0 || fseek(self->stream, 0, SEEK_END) != 0)
        return -1;
    long size = ftell(self->stream);
    if (fseek(self->stream, position, SEEK_SET) != 0)
        return -1;
    return size;
}
