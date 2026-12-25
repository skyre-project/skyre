// name: File::Close  // src: GUESS (confidence: medium) (closes the C file at +18)
// Closes the file; a file that failed stays in that state.
#include <stdio.h>

struct File {
    enum State : int { kClosed = 1,
                       kFailed = 2 };
    State state;                        // 00
    char unk04[0x14];                   // 04
    FILE* stream;                       // 18
};
static_assert(sizeof(File) == 0x20, "File layout");

extern "C" void sub_141388cb0(File* self) {
    if (self->stream) {
        fclose(self->stream);
        self->stream = nullptr;
    }
    if (self->state != File::kFailed)
        self->state = File::kClosed;
}
