// name: Scaleform::GFx::GFx_DebugIDLoader  // src: FO4_PDB (Scaleform::GFx::GFx_DebugIDLoader, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.796), agrees with candidate rank 1)
// Reconstruct sub_140e0b780: read 16 bytes as hex into a temporary GFxString and release it.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e0b780_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b780_node {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b780_node) == 0xC, "Struct_140e0b780_node layout");
}

namespace {
// Struct_140e0b780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b780_self {
    unsigned char _pad_0[0x48];
    unsigned char defaultStream[0x3A0];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* stream;                       // 3E8  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0b780_self) == 0x3F0, "Struct_140e0b780_self layout");
}

namespace {
// Struct_140e0b780_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b780_stream {
    unsigned char _pad_0[0x29];
    unsigned char unusedBits;  // 29  src: GUESS (low)
    unsigned char _pad_2A[0x22];
    unsigned int bufferPos;                 // 4C  src: GUESS (medium)
    int dataSize;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    void* buffer;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0b780_stream) == 0x68, "Struct_140e0b780_stream layout");
}

extern "C" void* GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GFxStream_PopulateBuffer1(void* a);  // 140d78530
extern "C" int crt_itoa_s(int val, char* buf, size_t size, int radix);  // 1415a9b10
extern "C" void GString_AppendString_fdd30(void* self, const char* s, long long n);  // 140cfdd30

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e0b780(Struct_140e0b780_self* self /* src: GUESS (low) */) {
    char buf[8];  // src: GUESS (medium) scratch for one hex byte
    unsigned long long strSwdId /* name src: FO4_PDB */;  // name was: str (GUESS medium) temporary GFxString
    GString_ctor_fc9d0(&strSwdId);

    u64 count = 16;  // src: GUESS (high) 16 bytes read
    do {
        // Use the secondary input stream if one is attached, else the inline one.
        Struct_140e0b780_stream* stream = (Struct_140e0b780_stream*)self->stream;  // src: GUESS (medium) input stream
        if (!stream) {
            stream = (Struct_140e0b780_stream*)&self->defaultStream;
        }
        uint32_t pos = stream->bufferPos;  // src: GUESS (medium) read cursor
        int avail = stream->dataSize - (int)pos;  // src: GUESS (medium) bytes left
        stream->unusedBits = 0;
        if (avail < 1) {
            GFxStream_PopulateBuffer1(stream);  // refill the buffer
            pos = stream->bufferPos;
        }
        uint8_t byteVal = ((uint8_t*)stream->buffer)[pos];  // src: GUESS (medium) next byte
        stream->bufferPos = pos + 1;
        crt_itoa_s(byteVal, buf, 3, 16);  // format byte as hex
        GString_AppendString_fdd30(&strSwdId, buf, -1);  // append the hex digits
        --count;
    } while (count);

    // Low two bits of the string handle are tag bits; mask them to get the node.
    Struct_140e0b780_node* node = (Struct_140e0b780_node*)(strSwdId & ~3ULL);  // src: GUESS (medium) refcounted string node
    if (_InterlockedExchangeAdd((volatile long*)&node->refCount, -1) == 1) {
        // Last reference dropped: hand the node back to the allocator.
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, node);
    }
}
