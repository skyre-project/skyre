// name: BC7::Exhaustive  // src: GUESS (confidence: high) (tries every pair of values of one channel within 5 of the ends; sub_141040bd0 calls it)
// Improves one channel of two end colours by trying all values near them.
#include "bc_block.h"
#include "global_names.h"  // global names

using namespace bc;

extern "C" float sub_1410430c0(const void* self, const uint8_t* modeIndex, const Color8* pixels, size_t pixelCount, size_t indexMode, const Ends8* ends, float bestError);
extern "C" uint8_t* sub_141044130(Color8* color, size_t channel);  // LDRColorA::operator[]

namespace {
constexpr int kReach = 5;
__forceinline int Lowest(int value) { return value - kReach > 0 ? value - kReach : 0; }
__forceinline int Highest(int value, int limit) { return value + kReach < limit ? value + kReach : limit; }
}

extern "C" void sub_141040710(const void* self, const uint8_t* modeIndex, const Color8* pixels, size_t pixelCount, size_t indexMode, size_t channel, float* error,
                              Ends8* ends) {
    const int limit = (1 << g_BC7_data[*modeIndex].fullPrecision.Get(channel)) - 1;
    float bestError = *error;
    if (bestError == 0.0f)
        return;
    Ends8 tried = *ends;
    const int lowA = Lowest(tried.a.Get(channel)), highA = Highest(tried.a.Get(channel), limit);
    const int lowB = Lowest(tried.b.Get(channel)), highB = Highest(tried.b.Get(channel), limit);
    int bestA = 0, bestB = 0;
    const auto tryPair = [&](int a, int b) {
        const float triedError = sub_1410430c0(self, modeIndex, pixels, pixelCount, indexMode, &tried, bestError);
        if (triedError < bestError) {
            bestA = a;
            bestB = b;
            bestError = triedError;
        }
    };
    // The two keep their order. The highest b is never tried.
    if (ends->a.Get(channel) <= ends->b.Get(channel)) {
        for (int a = lowA; a <= highA; ++a) {
            int b = a > lowB ? a : lowB;
            if (b >= highB)
                continue;
            uint8_t* triedA = sub_141044130(&tried.a, channel);
            uint8_t* triedB = sub_141044130(&tried.b, channel);
            for (; b < highB; ++b) {
                *triedA = (uint8_t)a;
                *triedB = (uint8_t)b;
                tryPair(a, b);
            }
        }
    } else {
        for (int b = lowB; b < highB; ++b) {
            int a = b > lowA ? b : lowA;
            if (a > highA)
                continue;
            uint8_t* triedA = sub_141044130(&tried.a, channel);
            uint8_t* triedB = sub_141044130(&tried.b, channel);
            for (; a <= highA; ++a) {
                *triedA = (uint8_t)a;
                *triedB = (uint8_t)b;
                tryPair(a, b);
            }
        }
    }
    if (bestError < *error) {
        const size_t index = channel >= 1 && channel <= 3 ? channel : 0;
        ends->a.channels[index] = (uint8_t)bestA;
        ends->b.channels[index] = (uint8_t)bestB;
        *error = bestError;
    }
}
