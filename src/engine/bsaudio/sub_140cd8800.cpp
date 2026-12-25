// name: `anonymous namespace'::MonitorAPO::Process  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of `anonymous namespace'::MonitorAPO; the LE vtable of the class has the same number of slots and this function there)
// sub_140cd8800: peak-meter XAPO Process (IXAPO::Process) -- when enabled and the input buffer is valid
// (BufferFlags == XAPO_BUFFER_VALID), store the largest absolute sample of channels (+0x30) x ValidFrameCount
// float samples at +0x34; otherwise store 0.
#include "types/MonitorAPO.h"
#include <math.h>
#include "skd_ints.h"

// Opaque_140cd8800_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd8800_out;

namespace {
struct ProcessBuffer {
    float* pBuffer;
    unsigned BufferFlags;
    unsigned ValidFrameCount;
};
__forceinline float MaxSS(float a, float b) { return a > b ? a : b; }  // maxss a, b
}

extern "C" void sub_140cd8800(MonitorAPO* self, unsigned inCount /* src: GUESS (medium) */,
                              ProcessBuffer* in /* src: GUESS (medium) */,
                              unsigned outCount /* src: GUESS (low) */,
                              Opaque_140cd8800_out* out /* src: GUESS (low) */,
                              int enabled /* src: GUESS (high) */) {
    float peak = 0.0f;  // src: GUESS (medium) running max of |sample|
    if (enabled && inCount && in->BufferFlags == 1) {
        const float* p = in->pBuffer;  // src: GUESS (medium) sample cursor
        unsigned n = self->numChannels * in->ValidFrameCount;  // src: GUESS (medium) total sample count
        unsigned done = 0;  // src: GUESS (medium) samples handled by the unrolled loop
        if (n >= 4) {
            u64 blocks = ((n - 4) >> 2) + 1;  // src: GUESS (medium) 4-sample block count
            done = (unsigned)blocks * 4;
            do {
                float a = MaxSS(fabsf(p[0]), peak);  // src: GUESS (low) partial max
                float b = MaxSS(fabsf(p[1]), a);  // src: GUESS (low) partial max
                b = MaxSS(b, fabsf(p[2]));
                peak = MaxSS(b, fabsf(p[3]));
                p += 4;
            } while (--blocks);
        }
        for (unsigned k = done; k < n; ++k)  // src: GUESS (medium) loop index for tail samples
            peak = MaxSS(fabsf(*p++), peak);
    }
    self->amplitude = peak;
}
