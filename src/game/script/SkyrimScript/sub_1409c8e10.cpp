// name: SaveElementCount  // src: GUESS (confidence: low) (writes a u32 difference of two fields likely end-begin count to stream, honoring a byte-swap flag, t)
#include <intrin.h>
#include "types/BSStorage.h"

namespace {
// Struct_1409c8e10_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8e10_buf {
    unsigned char _pad_0[0x10];
    void* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c8e10_buf) == 0x18, "Struct_1409c8e10_buf layout");
}

namespace {
// Struct_1409c8e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8e10_self {
    unsigned char _pad_0[0x10];
    unsigned char table[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int capacity;                 // 14  src: GUESS (medium)
    unsigned int freeCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409c8e10_self) == 0x20, "Struct_1409c8e10_self layout");
}
// sub_1409c8e10: write a big-endian-optional u32 (lo-hi diff of a1) to stream a2, then notify a1+0x10 on success.
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int ScatterTable_Serialize(void* obj, void* arg);  // 1409c9940

extern "C" unsigned char sub_1409c8e10(Struct_1409c8e10_self* self /* src: GUESS (medium) */, Stream* stream /* src: GUESS (medium) */) {
    struct Tag {
        unsigned short result;
        char pad[6];
        Stream* owner;
    };
    unsigned int value = self->capacity - self->freeCount;  // src: GUESS (medium)
    if (*((char*)&((BSStorage*)stream)->swapBytes) != 0)
        value = _byteswap_ulong(value);  // stream flag at +0xC selects big-endian
    int status;  // src: GUESS (medium)
    if (*((char*)&((BSStorage*)stream)->useStreamBuffer) && (*(char**)&((BSStorage*)stream)->streamBuffer)) {
        status = BSStorage_PrepareStreamBuffer(stream, 4);
        if (status == 0) {
            Struct_1409c8e10_buf* buf = (Struct_1409c8e10_buf*)((BSStorage*)stream)->streamBuffer;  // src: GUESS (low)
            *(unsigned int*)buf->writeCursor = value;
            *(char**)&buf->writeCursor += 4;
        }
    } else {
        status = (*(int (**)(Stream*, unsigned long long, unsigned int*))(*(char**)stream + 0x28))(stream, 4, &value);
    }
    if (status != 0)
        return 0;
    Tag t;  // src: GUESS (low) (scratch result slot passed to the notify call)
    t.result = 1;
    t.owner = stream;
    ScatterTable_Serialize(&self->table, &t.result);
    return t.result;
}
