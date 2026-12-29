// name: std::vector<bool>::clear  // src: GUESS (confidence: medium) (vector<bool>-style begin/end pair: build the (word ptr, bit offset) iterators from the buffer pointer a1[0] and bit count a1[3], then forward to sub_14142bac0(this))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14142b9a0: vector<bool>-style begin/end pair: build the (word ptr, bit offset) iterators from the
// buffer pointer a1[0] and bit count a1[3], then forward to sub_14142bac0(this, out, &begin, &end).
#include <intrin.h>
#include <emmintrin.h>

extern "C" long long std_vector_bool_erase(void* self, void* out, void* a, void* b);  // 14142bac0

struct __declspec(align(16)) BitIter {
    unsigned long long w[2];
};

extern "C" long long sub_14142b9a0(unsigned long long* flags /* src: GUESS (low) */) {
    try {
        unsigned long long words = flags[0];
        long long bitCount = flags[3];
        unsigned long long out[3];
        BitIter end;
        BitIter begin;
        if (bitCount < 0 && (0ULL - (unsigned long long)bitCount) != 0)
            end.w[0] = words - (4 * ((~(unsigned long long)bitCount) >> 5) + 4);
        else
            end.w[0] = words + 4 * ((unsigned long long)bitCount >> 5);
        end.w[1] = (unsigned long long)bitCount & 0x1F;
        begin.w[0] = words;
        begin.w[1] = 0;
        _ReadWriteBarrier();
        _mm_store_si128((__m128i*)&end, _mm_castps_si128(_mm_load_ps((float*)&end)));
        _mm_store_si128((__m128i*)&begin, _mm_castps_si128(_mm_load_ps((float*)&begin)));
        return std_vector_bool_erase(flags, out, &begin, &end);
    } catch (...) {
        throw;
    }
}
