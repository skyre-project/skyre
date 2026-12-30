// name: GFxAmpImageInfo::Read  // src: GUESS (confidence: low) (reads a record from the stream, with the fields that the version has)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e5cad0: read a versioned record from a stream object via vtable+0x50 into struct fields at a1
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e5cad0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5cad0_a1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    void* strings;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x10];
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    long long unk68;                    // 68
    unsigned int version;                 // 70  src: GUESS (low)
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_140e5cad0_a1) == 0x78, "Struct_140e5cad0_a1 layout");
}

extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" void GArray_GString_Resize(void* p, unsigned long long size);  // 140e5f9c0
extern "C" long long readString_621d0(void* file, void* text);  // 140e621d0

// locals: src: GUESS (confidence: medium) (named from their use)
#define RDV(o, b, n) ((*(void (**)(void*, void*, unsigned int))(*(char**)(o) + 0x50))((o), (b), (n)))

extern "C" __int64 sub_140e5cad0(Struct_140e5cad0_a1* self /* src: GUESS (medium) */, void** stream /* src: GUESS (medium) */, unsigned int version /* src: GUESS (medium) */) {
    __int64 unk68;
    __int64 result;
    unsigned long long remaining;
    unsigned long long charsLeft;
    char* imageInfo;
    long long offset;
    unsigned int size;

    *(unsigned int*)&unk68 = 0;
    RDV(stream, &unk68, 4);
    self->unk10 = *(unsigned int*)&unk68;

    if (version >= 0x14) {
        *(unsigned int*)&unk68 = 0;
        RDV(stream, &unk68, 4);
        self->unk74 = *(unsigned int*)&unk68;
    }
    readString_621d0(stream, &self->unk18);
    if (version >= 5)
        readString_621d0(stream, &self->unk20);
    readString_621d0(stream, &self->unk28);
    readString_621d0(stream, &self->unk30);
    readString_621d0(stream, &self->unk38);

    *(unsigned int*)&unk68 = 0;
    RDV(stream, &unk68, 4);
    size = *(unsigned int*)&unk68;
    remaining = size;
    GArray_GString_Resize(&self->strings, size);
    if (size) {
        offset = 0;
        do {
            char* unk40 = (char*)self->strings;
            *(unsigned int*)&unk68 = 0;
            imageInfo = unk40 + offset;
            RDV(stream, &unk68, 4);
            if (*(unsigned int*)&unk68) {
                charsLeft = *(unsigned int*)&unk68;
                do {
                    *(char*)&unk68 = 0;
                    RDV(stream, &unk68, 1);
                    GString_AppendChar((unsigned long long*)imageInfo, (unsigned int)(int)*(char*)&unk68);
                    --charsLeft;
                } while (charsLeft);
            }
            offset += 8;
            --remaining;
        } while (remaining);
    }

    *(unsigned int*)&unk68 = 0;
    RDV(stream, &unk68, 4);
    self->unk58 = *(unsigned int*)&unk68;
    *(unsigned int*)&unk68 = 0;
    RDV(stream, &unk68, 4);
    self->unk5C = *(unsigned int*)&unk68;
    *(unsigned int*)&unk68 = 0;
    RDV(stream, &unk68, 4);
    self->unk60 = *(unsigned int*)&unk68;

    *(unsigned int*)&unk68 = 0;
    result = (*(__int64 (**)(void*, void*, unsigned int))((char*)*stream + 0x50))(stream, &unk68, 4);
    self->unk64 = *(unsigned int*)&unk68;

    if (version >= 0xA) {
        unk68 = 0;
        RDV(stream, &unk68, 8);
        self->unk68 = unk68;
        version = 0;
        RDV(stream, &version, 4);
        result = version;
        self->version = version;
    }
    return result;
}
