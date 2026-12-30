// name: GMemoryFile::GMemoryFile  // src: LE_MAP (??0GMemoryFile@@QAE@PBDPBEH@Z, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// GMemoryFile ctor: vtable chain, refcount=1, base sub-object at +0x10, stores +0x18/+0x20, valid flag at +0x28.
#include <stdint.h>
#include "types/GMemoryFile.h"

namespace {
// Struct_140120fb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140120fb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char filePath[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* buffer;                        // 18  src: GUESS (low)
    unsigned int buffSize;                 // 20  src: GUESS (low)
    unsigned int position;                 // 24  src: GUESS (low)
    unsigned char isValid;                // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140120fb0_a1) == 0x30, "Struct_140120fb0_a1 layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a9aed0[];
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860

extern "C" void* sub_140120fb0(GMemoryFile* self, const char* str /* src: GUESS (medium) */, void* buffer, int buffSize) {
    Struct_140120fb0_a1* file = (Struct_140120fb0_a1*)self;
    *(void* volatile*)file = (void*)vtbl_1418ef390;
    file->refCount = 1;
    *(void* volatile*)file = (void*)vtbl_141a9aed0;
    GString_ctor_fc860((void**)&file->filePath, str);
    file->buffer = buffer;
    file->buffSize = (unsigned)buffSize;
    file->position = 0;
    bool v = (str != 0) && (buffer != 0) && (buffSize > 0);
    file->isValid = (unsigned char)v;
    return file;
}
