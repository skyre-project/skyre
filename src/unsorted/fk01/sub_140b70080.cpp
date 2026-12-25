// name: ParseCommandBufferSizes  // src: GUESS (confidence: low) (walks an opcode bytecode buffer, accumulating allocation sizes and element counts into an output str)
// sub_140b70080: parses a command/bytecode buffer to compute required allocation sizes and element counts.
#include <stdint.h>

namespace {
// Struct_140b70080_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b70080_a0 {
    unsigned char _pad_0[0x3];
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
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

extern "C" void sub_140b70080(const uint16_t* a1, int32_t a2, OutCounts* a3) {
    a3->ptr = a1;
    *(uint64_t*)&a3->field_0 = 0;
    const uint16_t* cur = a1;
    *(uint64_t*)&a3->field_8 = 0;
    a3->size = a2;

    if (*a1 == 0x19) {
        int32_t v5 = a1[2];
        int32_t v6 = (v5 & 1) + 3;
        int32_t c_val = v5 + 3;
        a3->field_C = c_val;
        int32_t v7 = ((v5 >> 1) * 0x70) + (v6 * 0x30);
        int32_t v8 = v7 + 0x30;
        int32_t f8 = v5 + 2;
        a3->field_4 = v7;
        a3->field_0 = v8;
        a3->field_8 = f8;
        if (v5 >= 2) {
            a3->field_4 = v8;
            a3->field_8 = f8 + 1;
            a3->field_C = c_val + 1;
        }
        union {
            int32_t i;
            float f;
        } u;
        u.i = ((int32_t)(int16_t)cur[12]) << 16;
        if (u.f != 0.0f) {
            a3->field_4 += 0x60;
            a3->field_8 += 2;
            a3->field_C += 3;
            a3->field_0 = v8 + 0x60;
        }
        return;
    }

    const uint16_t* end = (const uint16_t*)((const char*)a1 + a2);
    a3->field_4 = 0x20;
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
            a3->field_4 += 0x90;
            a3->field_8 += 3;
            a3->field_C += 3;
            cur += 8;
            break;
        case 6:
            a3->field_4 += 0x30;
            a3->field_8 += 1;
            a3->field_C += 1;
            cur += 4;
            break;
        case 7:
            a3->field_4 += 0x30;
            a3->field_8 += 1;
            a3->field_C += 1;
            cur += 2;
            break;
        case 8:
        case 9:
        case 0x15:
            a3->field_4 += 0x40;
            a3->field_8 += 1;
            a3->field_C += 1;
            cur += 6;
            break;
        case 0xA:
            a3->field_4 += 0x40;
            a3->field_8 += 1;
            a3->field_C += 2;
            cur += 4;
            break;
        case 0xB:
            a3->field_4 += 0x50;
            a3->field_8 += 1;
            a3->field_C += 3;
            cur += 12;
            break;
        case 0xC:
            a3->field_4 += 0x40;
            a3->field_8 += 2;
            a3->field_C += 2;
            cur += 2;
            break;
        case 0xD: {
            int32_t n = ((Struct_140b70080_a0*)cur)->unk03;
            a3->field_8 += n;
            a3->field_C += n;
            a3->field_4 += n << 5;
            cur += 2;
            break;
        }
        case 0xE:
            a3->field_4 += 0x30;
            a3->field_8 += 1;
            a3->field_C += 1;
            cur += 8;
            break;
        case 0xF:
        case 0x10:
            a3->field_4 += 0x30;
            a3->field_8 += 1;
            a3->field_C += 1;
            cur += 10;
            break;
        case 0x11: {
            int32_t n = ((Struct_140b70080_a0*)cur)->unk04;
            a3->field_8 += n;
            a3->field_4 += n * 0x30;
            a3->field_C += n * 2;
            cur += 6;
            break;
        }
        case 0x12:
            a3->field_4 += 0x40;
            a3->field_8 += 1;
            a3->field_C += 3;
            cur += 12;
            break;
        case 0x13:
            a3->field_4 += 0xC0;
            a3->field_8 += 3;
            a3->field_C += 9;
            cur += 0x30;
            break;
        case 0x14:
            a3->field_4 += 0x40;
            a3->field_8 += 1;
            a3->field_C += 1;
            cur += 0x20;
            break;
        case 0x16:
            a3->field_4 += 0x40;
            a3->field_8 += 1;
            a3->field_C += 1;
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
