// name: hkBufferedStreamWriter::flush  // src: HAVOK_SDK (vtable slot 0x5 of hkBufferedStreamWriter, declared by hkStreamWriter: void flush())
// sub_140aacac0: call sub_140aaccf0(this); if this->+0x10 non-null, tail-dispatch its vfunc[5], else return first result.
#include "types/hkBufferedStreamWriter.h"
extern "C" void* hkBufferedStreamWriter_flushBuffer(hkBufferedStreamWriter* p);  // 140aaccf0

extern "C" void* sub_140aacac0(hkBufferedStreamWriter* a1) {
    void* result = hkBufferedStreamWriter_flushBuffer(a1);
    hkStreamWriter* v3 = a1->stream;
    if (v3)
        return ((void* (*)(void*))(*(hkStreamWriter_vtbl**)v3)->flush)(v3);
    return result;
}
