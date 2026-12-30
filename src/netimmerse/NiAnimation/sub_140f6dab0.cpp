// name: LoadThreeSlotStream  // src: GUESS (confidence: low) (loops three times reading dwords from ctx+0x298 stream into self slots; flagged slots index two glob)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f6dab0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dab0_self {
    unsigned char _pad_0[0x14];
    unsigned char keyCounts[0x1C];          // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long keyArrays;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dab0_self) == 0x38, "Struct_140f6dab0_self layout");
}

namespace {
// Struct_140f6dab0_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dab0_s2 {
    unsigned char _pad_0[0x8];
    int currentPos;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dab0_s2) == 0x18, "Struct_140f6dab0_s2 layout");
}

namespace {
// Struct_140f6dab0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6dab0_ctx {
    unsigned char _pad_0[0x298];
    void* inputStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6dab0_ctx) == 0x2A0, "Struct_140f6dab0_ctx layout");
}
// sub_140f6dab0: 3-iteration stream read loop; per-slot byte table store and indirect call result store.

// Opaque_140f6dab0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f6dab0_self;
extern "C" unsigned char DAT_14331eb80[];
extern "C" void* DAT_14331de00[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140f6dab0(Struct_140f6dab0_self* self /* src: GUESS (medium) object receiving the slot data */, Struct_140f6dab0_ctx* ctxPtr /* src: GUESS (medium) stream context */) {
    Struct_140f6dab0_ctx* ctx = ctxPtr;
    long long result;
    s64 idx = 0;
    unsigned* slotField = (unsigned*)&self->keyCounts;  // src: GUESS (medium) per-slot dword at +0x14 stride 0x10
    long long* slotResult = &self->keyArrays;  // src: GUESS (medium) per-slot qword result at +0x30
    char* slotPtr = (char*)&self->keyCounts;  // src: GUESS (medium) stream destination, advances by 4
    s64 remaining = 3;  // src: GUESS (high) loop counter
    do {
        Struct_140f6dab0_s2* stream = (Struct_140f6dab0_s2*)ctx->inputStream;
        int readSize = 4;  // src: GUESS (medium) byte count passed to stream read
        result = (((long long (*)(char*, char*, unsigned int, int*, int))stream->readFn))((char*)stream, slotPtr, 4, &readSize, 1);
        stream->currentPos += (int)result;
        if (*slotField) {
            Struct_140f6dab0_s2* slotStream = (Struct_140f6dab0_s2*)ctx->inputStream;
            int slotValue;  // src: GUESS (medium) value read from stream
            readSize = 4;
            slotStream->currentPos += (int)(((long long (*)(char*, int*, unsigned int, int*, int))slotStream->readFn))((char*)slotStream, &slotValue, 4, &readSize, 1);
            long long slotIndex = slotValue;  // src: GUESS (medium) index into the two tables below
            slotField[3] = slotValue;
            ((char*)self)[idx + 0x2c] = NiAnimationKey_ms_keysizes[slotIndex];
            result = ((long long (*)(void*, unsigned))g_NiUVData_LoadBinary_data[slotIndex])(ctx, *slotField);
            *slotResult = result;
        }
        slotPtr += 4;
        ++idx;
        ++slotField;
        ++slotResult;
        --remaining;
    } while (remaining);
    return result;
}
