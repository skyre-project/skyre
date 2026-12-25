// name: SaveElementCount  // src: GUESS (confidence: low) (writes a u32 difference of two fields likely end-begin count to stream, honoring a byte-swap flag, t)
#include <intrin.h>

namespace {
// Struct_1409c8e10_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c8e10_stream {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c8e10_stream) == 0x20, "Struct_1409c8e10_stream layout");
}

namespace {
// Struct_1409c8e10_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8e10_buf {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409c8e10_buf) == 0x18, "Struct_1409c8e10_buf layout");
}

namespace {
// Struct_1409c8e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c8e10_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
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
    unsigned int value = self->unk14 - self->unk18;  // src: GUESS (medium)
    if (*((char*)((Struct_1409c8e10_stream*)stream)->unk0C) != 0)
        value = _byteswap_ulong(value);  // stream flag at +0xC selects big-endian
    int status;  // src: GUESS (medium)
    if (*((char*)((Struct_1409c8e10_stream*)stream)->unk18) && ((Struct_1409c8e10_stream*)stream)->unk10) {
        status = BSStorage_PrepareStreamBuffer(stream, 4);
        if (status == 0) {
            Struct_1409c8e10_buf* buf = (Struct_1409c8e10_buf*)((Struct_1409c8e10_stream*)stream)->unk10;  // src: GUESS (low)
            *(unsigned int*)buf->unk10 = value;
            *(char**)&buf->unk10 += 4;
        }
    } else {
        status = (*(int (**)(Stream*, unsigned long long, unsigned int*))(*(char**)stream + 0x28))(stream, 4, &value);
    }
    if (status != 0)
        return 0;
    Tag t;  // src: GUESS (low) (scratch result slot passed to the notify call)
    t.result = 1;
    t.owner = stream;
    ScatterTable_Serialize(&self->unk10, &t.result);
    return t.result;
}
