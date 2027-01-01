// name: `anonymous namespace'::OutputInfoStream::~OutputInfoStream  // src: FO4_PDB (??1OutputInfoStream@?A0x9ab36f01@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 4.5)
#include "skd_ints.h"
#include "types/BSSystemFile.h"
#include "global_names.h"  // global names

namespace {
// Struct_140383c90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383c90_self {
    unsigned char _pad_0[0x20];
    unsigned char buffer[0x200];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int file;                         // 220  src: GUESS (medium)
    unsigned char _pad_224[0xC];
    unsigned int pendingCount;  // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_140383c90_self) == 0x234, "Struct_140383c90_self layout");
}
// sub_140383c90: OutputInfoStream dtor body -- set vtable, flush pending count, release buffer, chain to base dtor
extern "C" void NiBinaryStream_dtor_ae160(void* a);  // 140eae160
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoWrite(void* f, const void* buf, unsigned long n, void* written);  // 140ec0600
extern "C" char DAT_1418403c0[];

extern "C" void sub_140383c90(Struct_140383c90_self* self /* src: GUESS (medium) */) {
    unsigned int pendingCount;  // src: GUESS (medium)
    int* fileHandle;  // src: GUESS (medium)
    int result;  // src: GUESS (low)
    u64 written;  // src: GUESS (medium)
    // Reset the vtable, then flush any pending bytes before chaining to the base dtor.
    *(void**)self = OutputInfoStream_vftable;
    pendingCount = self->pendingCount;
    fileHandle = &self->file;
    if (pendingCount) {
        written = 0;
        result = BSSystemFile_DoWrite(fileHandle, &self->buffer, pendingCount, &written);
        *fileHandle &= 0xA0000000;
        *fileHandle |= result;
        self->pendingCount = 0;
    }
    BSSystemFile_dtor(fileHandle);
    return NiBinaryStream_dtor_ae160(self);
}
