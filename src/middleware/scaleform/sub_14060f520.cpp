// name: BNetLogin_StartWithoutCallback_14060f520  // src: GUESS (confidence: medium) (sub_14060f560 with an empty callback)
// sub_14060f520: zero a stack qword, call sub_14060f560(buf, 0) with a 56-byte local buffer, return its result.
extern "C" void BNetLogin_Start(void* callback, void* a2);  // 14060f560

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14060f520() {
    // splitlocal_fix: retail stack record rsp+0x20..0x60 {callback +0x0, zeroSlot +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v1[0x0 + 0x40];
    using slf_v1_t0 = char[56];
    slf_v1_t0& callback = *reinterpret_cast<slf_v1_t0*>(slf_v1 + 0x0 + 0x0);
    static_assert(sizeof(slf_v1_t0) <= 0x38, "splitlocal_fix: callback overruns its retail slot");
    using slf_v1_t1 = long long;
    slf_v1_t1& zeroSlot = *reinterpret_cast<slf_v1_t1*>(slf_v1 + 0x0 + 0x38);
    static_assert(sizeof(slf_v1_t1) <= 0x8, "splitlocal_fix: zeroSlot overruns its retail slot");
    zeroSlot = 0;
    BNetLogin_Start(callback, 0);
}
