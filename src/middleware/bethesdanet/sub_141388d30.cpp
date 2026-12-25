// name: bnet::FileReader::Read  // src: GUESS (confidence: medium) (calls fread and closes the file at the end)
// Reads the next bytes of a file. At the end, or after an error, the file is closed. Returns how many bytes it has read.
#include <stddef.h>
#include <stdio.h>

enum ReaderState : int { kOpen = 0,
                         kClosed = 1,
                         kFailed = 2 };
struct FileReader {
    volatile ReaderState state;         // 00
    int pad04;                          // 04
    size_t size;                        // 08
    size_t position;                    // 10
    FILE* file;                         // 18
};
static_assert(offsetof(FileReader, file) == 0x18, "FileReader layout");

static __forceinline void Close(FileReader* self) {
    if (self->file) {
        fclose(self->file);
        self->file = nullptr;
    }
    if (self->state != kFailed)
        self->state = kClosed;
}

static __forceinline void Fail(FileReader* self) {
    self->state = kFailed;
    Close(self);
}

extern "C" size_t sub_141388d30(FileReader* self, void* buffer, size_t bytes) {
    if (self->state != kOpen)
        return 0;
    size_t readBytes = fread(buffer, 1, bytes, self->file);
    self->position += readBytes;
    if (readBytes < bytes && !feof(self->file))
        Fail(self);
    if (self->position > self->size)
        Fail(self);
    if (self->position == self->size)
        Close(self);
    return readBytes;
}
