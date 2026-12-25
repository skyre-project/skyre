// name: hkStdioStreamWriter::close  // src: HAVOK_SDK (called from a matched function 0.885; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStdioStreamWriter::close(void))
// sub_140aad180: if (p->FILE* at +0x10 && p->flag at +0x18) fclose(FILE*); then p->FILE* = NULL; return fclose result (or stale eax).
#include "types/hkStdioStreamWriter.h"
struct _iobuf;  // CRT FILE (opaque)
extern "C" __declspec(dllimport) int fclose(_iobuf*);

extern "C" int sub_140aad180(hkStdioStreamWriter* self) {
    int result;
    _iobuf* handle = (_iobuf*)self->handle;
    if (handle && self->owned)
        result = fclose(handle);
    self->handle = 0;
    return result;
}
