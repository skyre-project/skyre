// name: ParseCommandBufferSizes  // src: GUESS (confidence: low) (walks an opcode bytecode buffer, accumulating allocation sizes and element counts into an output str)
// sub_140b70080: parses a command/bytecode buffer to compute required allocation sizes and element counts.
#include <stdint.h>

namespace {
// Struct_140b70080_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b70080_a0 {
    unsigned char _pad_0[0x3];
    unsigned char itemCount;                // 03  src: GUESS (low)
    unsigned char entryCount;                // 04  src: GUESS (low)
    unsigned char _pad_5[0xA];
    unsigned char unk0F[0x8];  // 0F
};
}

namespace {
struct OutCounts {
    int32_t field_0;
    int32_t field_4;
    int32_t field_8;
    int32_t field_C;
    const uint16_t* ptr;
    int32_t size;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b70080(const uint16_t* opStream /* src: GUESS (low) */, int32_t byteCount /* src: GUESS (low) */, OutCounts* tally /* src: GUESS (low) */) {
    tally->ptr = opStream;
    *(uint64_t*)&tally->field_0 = 0;
    const uint16_t* cur = opStream;
    *(uint64_t*)&tally->field_8 = 0;
    tally->size = byteCount;

    if (*opStream == 0x19) {
        int32_t groupCount = opStream[2];
        int32_t rowCount = (groupCount & 1) + 3;
        int32_t c_val = groupCount + 3;
        tally->field_C = c_val;
        int32_t trackStride = ((groupCount >> 1) * 0x70) + (rowCount * 0x30);
        int32_t trackOffset = trackStride + 0x30;
        int32_t slotIndexBase = groupCount + 2;
        tally->field_4 = trackStride;
        tally->field_0 = trackOffset;
        tally->field_8 = slotIndexBase;
        if (groupCount >= 2) {
            tally->field_4 = trackOffset;
            tally->field_8 = slotIndexBase + 1;
            tally->field_C = c_val + 1;
        }
        union {
            int32_t i;
            float f;
        } u;
        u.i = ((int32_t)(int16_t)cur[12]) << 16;
        if (u.f != 0.0f) {
            tally->field_4 += 0x60;
            tally->field_8 += 2;
            tally->field_C += 3;
            tally->field_0 = trackOffset + 0x60;
        }
        return;
    }

    const uint16_t* end = (const uint16_t*)((const char*)opStream + byteCount);
    tally->field_4 = 0x20;
    while (cur < end) {
        uint16_t op = *cur;
    dispatch:
        switch (op) {
        case 0:
            cur = (const uint16_t*)(((unsigned long long)&((Struct_140b70080_a0*)cur)->unk0F[0]) & ~(uintptr_t)0xF);
            op = *cur;
            if (op <= 0x1E)
                goto dispatch;
            break;
        case 1:
        case 0x1A:
        case 0x1B:
        case 0x1C:
        case 0x1D:
        case 0x1E:
            return;
        case 2:
            cur += 0x48;
            break;
        case 3:
            cur += 0x18;
            break;
        case 4:
            cur += 0x38;
            break;
        case 5:
            tally->field_4 += 0x90;
            tally->field_8 += 3;
            tally->field_C += 3;
            cur += 8;
            break;
        case 6:
            tally->field_4 += 0x30;
            tally->field_8 += 1;
            tally->field_C += 1;
            cur += 4;
            break;
        case 7:
            tally->field_4 += 0x30;
            tally->field_8 += 1;
            tally->field_C += 1;
            cur += 2;
            break;
        case 8:
        case 9:
        case 0x15:
            tally->field_4 += 0x40;
            tally->field_8 += 1;
            tally->field_C += 1;
            cur += 6;
            break;
        case 0xA:
            tally->field_4 += 0x40;
            tally->field_8 += 1;
            tally->field_C += 2;
            cur += 4;
            break;
        case 0xB:
            tally->field_4 += 0x50;
            tally->field_8 += 1;
            tally->field_C += 3;
            cur += 12;
            break;
        case 0xC:
            tally->field_4 += 0x40;
            tally->field_8 += 2;
            tally->field_C += 2;
            cur += 2;
            break;
        case 0xD: {
            int32_t n = ((Struct_140b70080_a0*)cur)->itemCount;
            tally->field_8 += n;
            tally->field_C += n;
            tally->field_4 += n << 5;
            cur += 2;
            break;
        }
        case 0xE:
            tally->field_4 += 0x30;
            tally->field_8 += 1;
            tally->field_C += 1;
            cur += 8;
            break;
        case 0xF:
        case 0x10:
            tally->field_4 += 0x30;
            tally->field_8 += 1;
            tally->field_C += 1;
            cur += 10;
            break;
        case 0x11: {
            int32_t n = ((Struct_140b70080_a0*)cur)->entryCount;
            tally->field_8 += n;
            tally->field_4 += n * 0x30;
            tally->field_C += n * 2;
            cur += 6;
            break;
        }
        case 0x12:
            tally->field_4 += 0x40;
            tally->field_8 += 1;
            tally->field_C += 3;
            cur += 12;
            break;
        case 0x13:
            tally->field_4 += 0xC0;
            tally->field_8 += 3;
            tally->field_C += 9;
            cur += 0x30;
            break;
        case 0x14:
            tally->field_4 += 0x40;
            tally->field_8 += 1;
            tally->field_C += 1;
            cur += 0x20;
            break;
        case 0x16:
            tally->field_4 += 0x40;
            tally->field_8 += 1;
            tally->field_C += 1;
            cur += 8;
            break;
        case 0x17:
            cur += 8;
            break;
        default:
            break;
        }
    }
}
