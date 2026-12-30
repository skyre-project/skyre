// name: GPrimitiveBufferD3D1x::Initialize  // src: GUESS (confidence: medium) (creates the vertex and the index buffer, halving the size until the device agrees)
// locals: src: GUESS (confidence: medium) (named from their use)
// Retry-loop init of a 2-object record at a1 (halving access-mode retries), then field reset; stack-cookie epilogue.
#include "global_names.h"  // global names

namespace {
// Struct_141189850_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141189850_a1_2 {
    unsigned char _pad_0[0x6C];
    unsigned char unk6C[0x4];  // 6C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141189850_a1_2) == 0x70, "Struct_141189850_a1_2 layout");
}

namespace {
// Struct_141189850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141189850_a1 {
    long long device;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char unk10;  // 10
    unsigned char _pad_11[0x2F];
    long long vertexBuffer;                    // 40  src: GUESS (medium)
    long long indexBuffer;                    // 48  src: GUESS (medium)
    int bufferBytes;                          // 50  src: GUESS (low)
    unsigned int indexCount;                 // 54  src: GUESS (low)
    long long unk58;                    // 58
    short unk60;                        // 60
    unsigned char _pad_62[0x2];
    int unk64;  // 64
    unsigned char _pad_68[0x20];
    long long unk88;  // 88
};
static_assert(sizeof(Struct_141189850_a1) == 0x90, "Struct_141189850_a1 layout");
}

extern "C" unsigned long long DAT_1420da488;
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" char sub_141189850(Struct_141189850_a1* self /* src: GUESS (medium) */) {
    // D3D11_BUFFER_DESC {ByteWidth, Usage, BindFlags, CPUAccessFlags, MiscFlags, StructureByteStride} as ONE record (retail
    // rsp+0x20..0x37). (fix: it was five separate locals v10..v14; the compiler split them and CreateBuffer read garbage
    // usage/misc/stride -> E_INVALIDARG -> Scaleform got no vertex/index buffers.)
    int desc[6];
    volatile unsigned long long ck = security_cookie ^ (unsigned long long)&desc[4];
    char r = 0;
    unsigned bufferBytes = 0xC0000;

    self->indexCount = 0x30000;
    self->bufferBytes = 0xC0000;
    if (!self->vertexBuffer) {
        desc[4] = 0;
        desc[5] = 0;
        desc[1] = 2;
        desc[2] = 1;
        desc[3] = 0x10000;
        for (;;) {
            long long unk00 = self->device;
            desc[0] = bufferBytes;
            if ((*(int (**)(long long, int*, unsigned long long, long long*))(*(char**)unk00 + 0x18))(unk00, desc, 0, &self->vertexBuffer) >= 0)
                break;
            unsigned unk50 = self->bufferBytes;
            if (unk50 <= 0x18000) {
                self->bufferBytes = 0;
                goto done;
            }
            bufferBytes = unk50 >> 1;
            self->bufferBytes = bufferBytes;
        }
    }
    if (!self->indexBuffer) {
        unsigned unk54 = self->indexCount;
        desc[4] = 0;
        desc[5] = 0;
        desc[1] = 2;
        desc[2] = 2;
        desc[3] = 0x10000;
        for (;;) {
            long long unk00 = self->device;
            desc[0] = unk54;
            if ((*(int (**)(long long, int*, unsigned long long, long long*))(*(char**)unk00 + 0x18))(unk00, desc, 0, &self->indexBuffer) >= 0)
                break;
            unsigned indexCount = self->indexCount;
            if (indexCount <= 0xC000) {
                long long unk40 = self->vertexBuffer;
                if (unk40)
                    (*(void (**)(long long))(*(char**)unk40 + 0x10))(unk40);
                self->vertexBuffer = 0;
                ((long long*)self)[10] = 0;
                goto done;
            }
            unk54 = indexCount >> 1;
            self->indexCount = unk54;
        }
    }
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk64 = 0;
    *(long long*)((Struct_141189850_a1_2*)self)->unk6C = 0;
    self->unk88 = 0;
    self->unk10 = 0;
    r = 1;
done:
    crt_security_check_cookie(ck ^ (unsigned long long)&desc[4]);
    return r;
}
