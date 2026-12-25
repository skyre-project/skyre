// name: NormalizeAndMirrorFilterTable  // src: GUESS (confidence: low) (per-column rescale to 0x4000 with rounding fixup, then mirrors half the table, suggesting a symmetri)
// sub_140e11af0: normalizes 256 columns of a 16-bit table to sum to 0x4000 and mirrors entries
#include <stdint.h>

namespace {
struct TableObj {
    uint32_t unk0;
    uint32_t count;
    uint64_t unk8;
    int16_t* data;
};
}

extern "C" void sub_140e11af0(TableObj* obj) {
    int alt = 1;  // src: GUESS (low) toggles which side of the midpoint is adjusted
    for (uint32_t column = 0; column < 0x100; ++column) {  // src: GUESS (medium) column index over 256 columns
        while (true) {
            uint32_t count = obj->count;
            int sum0 = 0;  // src: GUESS (medium) partial sum of even rows
            int sum1 = 0;  // src: GUESS (medium) partial sum of odd rows
            int sumLast = 0;  // src: GUESS (medium) trailing row when count is odd
            uint32_t row = 0;  // src: GUESS (medium) row cursor, advanced by two
            if (count >= 2) {
                int16_t* data = obj->data;
                do {
                    uint32_t idx = (row << 8) + column;
                    row += 2;
                    sum0 += data[idx];
                    sum1 += data[idx + 0x100];
                } while (row < count - 1);
            }
            if (row < count) {
                sumLast = obj->data[(row << 8) + column];
            }
            int total = sum0 + sum1 + sumLast;  // src: GUESS (medium) column total
            if (total == 0x4000)
                break;

            // rescale so the column sums to 0x4000 (1.0 in 14-bit fixed point)
            float scale = 16384.0f / (float)total;  // src: GUESS (high) rescale factor
            int newTotal = 0;  // src: GUESS (medium) total after rescaling
            for (uint32_t i = 0; i < count; ++i) {
                uint32_t idx = (i << 8) + column;
                int16_t val = (int16_t)(int)((float)obj->data[idx] * scale + 0.5f);
                obj->data[idx] = val;
                count = obj->count;
                newTotal += val;
            }

            // distribute the rounding error one unit at a time
            int diff = newTotal - 0x4000;  // src: GUESS (medium) remaining rounding error
            int step = (diff > 0) ? -1 : 1;  // src: GUESS (medium) direction of correction
            for (uint32_t i = 0; i < count && diff != 0; ++i) {
                uint32_t half = count >> 1;  // src: GUESS (low) midpoint row
                uint32_t offset = i >> 1;  // src: GUESS (low) distance from midpoint
                alt ^= 1;
                uint32_t targetRow = alt ? (half + offset) : (half - offset);  // src: GUESS (low) row to nudge
                uint32_t idx = (targetRow << 8) + column;
                int16_t value = obj->data[idx];  // src: GUESS (low) current entry
                if (value < 0x4000) {
                    obj->data[idx] = (int16_t)(value + step);
                    diff += step;
                }
                count = obj->count;
            }
        }
    }

    // mirror the first half of the table onto the second half
    uint32_t count = obj->count;
    uint32_t mid = count << 7;  // src: GUESS (medium) half of the row count times 256
    for (uint32_t k = 0; k < mid; ++k) {
        int16_t* data = obj->data;
        data[mid + k] = data[mid - k];
    }
    obj->data[0] = obj->data[(obj->count << 8) - 1];
}
