// name: bnet::HttpTimings::MarkStart18  // src: GUESS (confidence: medium) (convert QPC counter to nanoseconds, store at this+0x18, return it)
// sub_14140c3b0: convert QPC counter to nanoseconds, store at this+0x18, return it.

namespace {
// Struct_14140c3b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140c3b0_a1 {
    unsigned char _pad_0[0x18];
    long long timestamp;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14140c3b0_a1) == 0x20, "Struct_14140c3b0_a1 layout");
}
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

extern "C" long long sub_14140c3b0(Struct_14140c3b0_a1* self /* src: GUESS (high) */) {
    long long freq = crt_Query_perf_frequency();
    long long counter = crt_Query_perf_counter();
    long long r = 1000000000LL * (counter / freq) + 1000000000LL * (counter % freq) / freq;
    self->timestamp = r;
    return r;
}
