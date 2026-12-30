// name: ScriptStream_WriteU32  // src: GUESS (confidence: low) (conditional byteswap then u32 write via buffer append or virtual slot 5 fallback)
#include <intrin.h>

namespace {
// Struct_1409ebe60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ebe60_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ebe60_unk00) == 0x30, "Struct_1409ebe60_unk00 layout");
}

namespace {
// Struct_1409ebe60_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebe60_buf {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ebe60_buf) == 0x18, "Struct_1409ebe60_buf layout");
}

namespace {
// Struct_1409ebe60_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ebe60_hdr {
    Struct_1409ebe60_unk00* _refCount;  // 00  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_8[0x4];
    char swapBytes;  // 0C  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_D[0x3];
    Struct_1409ebe60_buf* buffer;        // 10  src: GUESS (low)
    char useStreamBuffer;                         // 18  src: GUESS (low) (field of BSStorage)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409ebe60_hdr) == 0x20, "Struct_1409ebe60_hdr layout");
}
// sub_1409ebe60: conditional byteswap + write u32 to stream (vtable fallback or direct buffer append)
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00

extern "C" int sub_1409ebe60(Stream* s, unsigned int value /* src: GUESS (medium) */) {
    Struct_1409ebe60_hdr* hdr = (Struct_1409ebe60_hdr*)s;  // raw stream layout; no header type matches this object (src: GUESS (low))
    if (hdr->swapBytes)
        value = _byteswap_ulong(value);
    // No direct buffer (flag clear or buffer ptr null): fall back to the stream's virtual write at slot 5
    if (!hdr->useStreamBuffer || !hdr->buffer)
        return (*(int (**)(Stream*, unsigned long long, unsigned int*))(hdr->_refCount)->unk28)(s, 4, &value);
    int ensureSpaceResult = BSStorage_PrepareStreamBuffer(s, 4);  // src: GUESS (medium)
    if (!ensureSpaceResult) {
        Struct_1409ebe60_buf* buf = hdr->buffer;  // src: GUESS (medium)
        *(unsigned int*)buf->writeCursor = value;
        *(char**)&buf->writeCursor += 4;
    }
    return ensureSpaceResult;  // src: GUESS (low)
}
