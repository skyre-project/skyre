// name: `anonymous namespace'::OutputInfoStream::seek  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of NiBinaryStream; the name our header has for it from CommonLib; LE: Seek)
// sub_140385650: call sub_140ec0670 on this+0x220 and merge its result into the dword there (keeps bits 31,29).
#include "types/_A0xf5a7a308__OutputInfoStream.h"
#include "skd_ints.h"
struct BSResourceStreamCursor;
extern "C" int BSSystemFile_DoSeek(BSResourceStreamCursor* self, long long off, unsigned int whence, void* out);  // 140ec0670

extern "C" int sub_140385650(_A0xf5a7a308__OutputInfoStream* self /* src: GUESS (high) */, int off /* src: GUESS (medium) */) {
    unsigned int* flags = &self->systemFile;  // src: GUESS (medium)
    s64 out;  // src: GUESS (medium)
    int status = BSSystemFile_DoSeek((BSResourceStreamCursor*)&self->systemFile, off, 1, &out);  // src: GUESS (medium)
    // keep bits 31 and 29 of the stored dword, replace the rest with the call result
    *flags &= 0xA0000000;
    *flags |= status;
    return status;  // src: GUESS (low)
}
