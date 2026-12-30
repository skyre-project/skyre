// MasterFilePathingStreamWriteToBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MasterFilePathingStreamWriteToBuffer.h
#include "types/MasterFilePathingStreamWriteToBuffer.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1431ee5bc;
extern "C" char DAT_1418ddaa8[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);
// Calls sub_140eb1380 for a count, invokes vtable slot 4, copies count bytes to a1[2], advances it, returns 1.
namespace {
// Struct_1404e45b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e45b0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404e45b0_unk00) == 0x28, "Struct_1404e45b0_unk00 layout");
}
namespace {
// Struct_1404e45b0_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e45b0_writer {
    Struct_1404e45b0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e45b0_writer) == 0x18, "Struct_1404e45b0_writer layout");
}
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" long long BSFixedString_length(void* self);

// sub_1404e4130  name: MasterFilePathingStreamWriteToBuffer::GetType  // src: FO4_PDB (order: between 1404e3ef0 and 1404e4700; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 50, here 47)
unsigned int MasterFilePathingStreamWriteToBuffer::GetType() {
    SKD_FN(1404e4130);
    unsigned int value = MasterFilePathingStreamWriteToBuffer_GetClassType_icrc;  // src: GUESS (medium)
    // Global is filled on first use; later calls return the cached value.
    if (!value) {
        BSCRC32_GenerateCRC_e2240(&MasterFilePathingStreamWriteToBuffer_GetClassType_icrc, str_MasterFilePathingStreamWriteToBuffer, 0);
        return MasterFilePathingStreamWriteToBuffer_GetClassType_icrc;
    }
    return value;  // src: GUESS (low)
}

// sub_1404e45b0  name: MasterFilePathingStreamWriteToBuffer::DoWrite  // src: FO4_PDB (order: between 1404e3ef0 and 1404e4700; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 95, here 86)
// Calls sub_140eb1380 for a count, invokes vtable slot 4, copies count bytes to a1[2], advances it, returns 1.
char MasterFilePathingStreamWriteToBuffer::DoWrite(const void** stream /* src: GUESS (medium) */) {
    SKD_FN(1404e45b0);
    Struct_1404e45b0_writer* writer /* src: GUESS (medium) */ = (Struct_1404e45b0_writer*)this;
    unsigned int count = BSFixedString_length(stream);  // src: GUESS (medium)
    // vtable slot 4 (0x20) of the writer is called with the count before the copy
    (*(void (**)(void*, unsigned int))(writer->vtbl)->unk20)(writer, count);
    if (count) {
        crt_memcpy_s_0c240(writer->writeCursor, count, *stream, count);
        writer->writeCursor = (char*)writer->writeCursor + count;
    }
    return 1;
}
