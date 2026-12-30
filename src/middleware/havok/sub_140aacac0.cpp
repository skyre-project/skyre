// name: hkBufferedStreamWriter::flush  // src: HAVOK_SDK (vtable slot 0x5 of hkBufferedStreamWriter, declared by hkStreamWriter: void flush())
// sub_140aacac0: call sub_140aaccf0(this); if this->+0x10 non-null, tail-dispatch its vfunc[5], else return first result.
#include "types/hkBufferedStreamWriter.h"
extern "C" void* hkBufferedStreamWriter_flushBuffer(hkBufferedStreamWriter* p);  // 140aaccf0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140aacac0(hkBufferedStreamWriter* writer /* src: GUESS (high) */) {
    void* result = hkBufferedStreamWriter_flushBuffer(writer);
    hkStreamWriter* innerStream = writer->stream;
    if (innerStream)
        return ((void* (*)(void*))(*(hkStreamWriter_vtbl**)innerStream)->flush)(innerStream);
    return result;
}
