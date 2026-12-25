// name: LZ4_compress_fast  // src: GUESS (confidence: medium) (allocates 0x40048-byte stack state, forwards src/dst/accel to core compressor sub_1415b82a0)
// LZ4_compress_fast wrapper: allocates a 0x40048-byte stack state and forwards to the core compressor.
#pragma strict_gs_check(on)
extern "C" long long LZ4_compress_fast_extState_b82a0(void* state, const char* src, char* dst, int srcSize, int maxDst, int accel);  // 1415b82a0
extern "C" void AllocaProbe();  // 1415a7f70
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" long long sub_1415b81d0(const char* src, char* dst, int srcSize, int maxDst, int accel) {
    char buf[0x40048];  // src: GUESS (medium) (LZ4 stream state buffer, passed as the state argument)
    return LZ4_compress_fast_extState_b82a0(buf, src, dst, srcSize, maxDst, accel);
}
