// name: ReadIntAndFlagFromStream  // src: GUESS (confidence: low) (reads a 4-byte int into dest, then a flag byte stored as bool at dest+4; the owning class is unclear)
// sub_140f8fcb0: stream-read a 4-byte int then a flag byte; store bool(flag) at dest+4 and return it.
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

namespace {
// Struct_140f8fcb0_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8fcb0_dest {
    unsigned char _pad_0[0x4];
    bool unk04;  // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140f8fcb0_dest) == 0x8, "Struct_140f8fcb0_dest layout");
}
extern "C" bool sub_140f8fcb0(Struct_140f8fcb0_dest* dest /* src: GUESS (low) */, NiStream* self /* src: GUESS (medium) */) {
    int size = 4;  // src: GUESS (medium) byte count passed to the read
    NiStreamLoadBinary(*self, (unsigned int*)dest, 1);  // src: GUESS (medium)
    size = 1;
    char flagByte;  // src: GUESS (medium) flag read from stream
    NiStreamLoadBinary(*self, flagByte);
    bool flag = flagByte != 0;  // src: GUESS (medium)
    dest->unk04 = flagByte != 0;
    return flag;  // src: GUESS (low)
}
