// name: BufferedReader::RefillBuffer  // src: GUESS (confidence: low) (indirect fill call into embedded buffer at +0x38, resets cursors at +0xb8/+0xc0 on empty read)
// sub_14057ae50: indirect-call buffer fill at this+0x38 with cursor update at +0xc0 (size 97)
#include "types/Struct_140579830.h"
extern "C" long long sub_14057ae50(Struct_140579830* self) {
    char* buf = (char*)&self->unk38;  // src: GUESS (medium) output buffer embedded in the object
    int bytesFilled = (*(int (**)(void*, char*, unsigned int))(&self->unk10))(  // src: GUESS (medium) result of indirect fill call
        (void*)self->unk28, buf, self->unk34);
    *(char**)&self->readCursor = buf;
    if (bytesFilled) {
        *(char**)&self->readEnd = buf + (long long)bytesFilled;
        return bytesFilled;
    } else {
        // no data returned: reset the counter and terminate the buffer
        self->unk30 = 0;
        *(char**)&self->readEnd = (char*)&self->unk39;
        *buf = 0;
        return (long long)(&self->unk39);
    }
}
