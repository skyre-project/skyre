// name: bnet::RetryDelay::Start  // src: GUESS (confidence: low) (when retrying is on for the network and this request, works out the next random delay)

namespace {
// Struct_14143c6e0_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143c6e0_g {
    unsigned char _pad_0[0xB659];
    unsigned char unkB659[0x7];  // B659  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14143c6e0_g) == 0xB660, "Struct_14143c6e0_g layout");
}

namespace {
// Struct_14143c6e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14143c6e0_a1 {
    unsigned char _pad_0[0x8];
    long long deadline;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14143c6e0_a1) == 0x10, "Struct_14143c6e0_a1 layout");
}
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" long long crt_Query_perf_frequency();  // 1415a6eea
extern "C" long long crt_Query_perf_counter();  // 1415a6ee4

// Checks whether the perf-counter time in nanoseconds is below the stored deadline at deadline+8, gated by config flags.
extern "C" bool sub_14143c6e0(Struct_14143c6e0_a1* deadline /* src: GUESS (medium) */) {
    Struct_14143c6e0_g* g = (Struct_14143c6e0_g*)*(char**)((char*)bnet_GetGlobalContext() + 0x1a70);
    if (!*(char*)&g->unkB659 || !((char*)deadline)[1])
        return 0;
    long long freq = crt_Query_perf_frequency();
    long long cnt = crt_Query_perf_counter();
    long long r = 0x3B9ACA00LL * (cnt / freq) + 0x3B9ACA00LL * (cnt % freq) / freq;
    return r < deadline->deadline;
}
