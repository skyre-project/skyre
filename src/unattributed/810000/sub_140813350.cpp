// name: SaveCompressedRecordHeader  // src: GUESS (confidence: low) (writes 4 raw bytes then fields via vtable writer slots 0x58/0x30/0x28, then fixed blocks through Sav)
// sub_140813350: serializes header fields and sub-blocks into a2 via a vtable-driven writer
#include "types/BGSSaveGameBuffer.h"
struct PathingStreamSaveGame;

namespace {
// Struct_140813350_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140813350_src_2 {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x1];           // 01  src: SHAPE (embedded object: address only)
    unsigned char unk02[0x1];           // 02  src: SHAPE (embedded object: address only)
    unsigned char unk03[0x1D];          // 03  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x18];          // 24  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0xC];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk48[0xC];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x4];           // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140813350_src_2) == 0x58, "Struct_140813350_src_2 layout");
}

namespace {
// Struct_140813350_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140813350_src {
    unsigned char _pad_0[0x8];
    void* countPtr;                        // 08  src: GUESS (low)
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140813350_src) == 0x20, "Struct_140813350_src layout");
}
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0

namespace {
struct Ctx {
    void* d[4];
    Ctx(char* buf) { PathingStreamSaveGame_ctor(this, buf); }
    ~Ctx() { PathingStreamSaveGame_dtor(this); }
};
}

extern "C" void sub_140813350(Struct_140813350_src* src /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    buf->SaveDataEndian(src, 1u);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk01, 1u);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk02, 1u);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk03, 1u);
    Ctx writer((char*)buf);  // src: GUESS (medium) - vtable writer over buf
    unsigned* countPtr = (unsigned int*)src->countPtr;  // src: GUESS (medium) - optional count source
    unsigned count = 0;  // src: GUESS (medium)
    if (countPtr)
        count = *countPtr;
    // writer slots: 0x58 = count, 0x30 = 16-bit field, 0x28 = 32-bit field
    (*(void (**)(void*, unsigned))(*(char**)&writer + 0x58))(&writer, count);
    (*(void (**)(void*, unsigned short))(*(char**)&writer + 0x30))(&writer, src->unk10);
    (*(void (**)(void*, unsigned))(*(char**)&writer + 0x28))(&writer, src->unk18);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk20, 4u);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk24, 0x18u);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk3C, 0xCu);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk48, 0xCu);
    buf->SaveDataEndian(((Struct_140813350_src_2*)src)->unk54, 4u);
}
