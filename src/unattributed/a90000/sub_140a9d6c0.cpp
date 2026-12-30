// name: send_tree  // src: GUESS (confidence: high) (zlib deflate send_tree mirrors named scan_tree; same run-length state machine and bl_tree emits)
// Writes the code lengths of a Huffman tree to the compressed data, itself coded with the tree of the code lengths.
// Runs of the same length are written as one repeat code with the number of repeats (sub_140a9d340 counts the same runs).
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/Struct_140a97980.h"

namespace deflate {
struct TreeEntry {
    unsigned short code;                // 00
    unsigned short length;              // 02  in bits
};

enum LengthCode {
    kRepeatPrevious = 16,               // 3 to 6 times, 2 bits
    kRepeatZero = 17,                   // 3 to 10 times, 3 bits
    kRepeatZeroLong = 18,               // 11 to 138 times, 7 bits
};

__forceinline const TreeEntry* LengthTree(const Struct_140a97980* state) { return (const TreeEntry*)((const char*)state + 0xAA4); }

__forceinline void PutByte(Struct_140a97980* state, unsigned char value) { ((unsigned char*)state->pendingBuffer)[state->pendingCount++] = value; }

// Adds bits to the 16-bit buffer, the lowest first; a full buffer goes to the output.
__forceinline void SendBits(Struct_140a97980* state, unsigned value, int length) {
    const int kBufferBits = 16;
    const int used = (int)state->bitCount;
    const unsigned short bits = (unsigned short)value;
    state->bitBuffer |= (unsigned short)(bits << used);
    if (used > kBufferBits - length) {
        PutByte(state, (unsigned char)state->bitBuffer);
        PutByte(state, (unsigned char)(state->bitBuffer >> 8));
        state->bitBuffer = (unsigned short)(bits >> (kBufferBits - used));
        state->bitCount = used + length - kBufferBits;
    } else {
        state->bitCount = used + length;
    }
}

__forceinline void SendLength(Struct_140a97980* state, int length) {
    const TreeEntry& entry = LengthTree(state)[length];
    SendBits(state, entry.code, entry.length);
}

// How long a run may get and how long it must be to be written as a repeat.
struct RunLimits {
    int max;
    int min;
};

__forceinline RunLimits LimitsAfter(int current, int next) {
    if (next == 0) return {138, 3};
    if (current == next) return {6, 3};
    return {7, 4};
}
}

extern "C" void sub_140a9d6c0(Struct_140a97980* state, deflate::TreeEntry* tree, int maxCode) {
    using namespace deflate;
    int previous = -1;
    int next = tree[0].length;
    int count = 0;
    RunLimits limits = LimitsAfter(previous, next);
    for (int i = 0; i <= maxCode; ++i) {
        const int current = next;
        next = tree[i + 1].length;
        if (++count < limits.max && current == next) continue;
        if (count < limits.min) {
            do SendLength(state, current);
            while (--count != 0);
        } else if (current != 0) {
            if (current != previous) {
                SendLength(state, current);
                --count;
            }
            SendLength(state, kRepeatPrevious);
            SendBits(state, count - 3, 2);
        } else if (count <= 10) {
            SendLength(state, kRepeatZero);
            SendBits(state, count - 3, 3);
        } else {
            SendLength(state, kRepeatZeroLong);
            SendBits(state, count - 11, 7);
        }
        count = 0;
        previous = current;
        limits = LimitsAfter(current, next);
    }
}
