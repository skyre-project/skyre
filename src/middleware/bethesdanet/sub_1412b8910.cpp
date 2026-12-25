// name: SearchTimer::Update  // src: GUESS (confidence: low) (forgets the operation every ten seconds)
// Ten seconds after the last time, forgets the current operation, so that it starts again.
extern "C" long long crt_Xtime_get_ticks();  // 1415a6ede: _Xtime_get_ticks, in units of 100 ns

struct RepeatedOperation {
    void* unk00;                        // 00
    unsigned long long operation;       // 08
    char unk10[0x78];                   // 10
    long long nextTime;                 // 88
};
static_assert(sizeof(RepeatedOperation) == 0x90, "RepeatedOperation layout");

extern "C" void sub_1412b8910(RepeatedOperation* self) {
    constexpr long long kInterval = 10 * 10'000'000;
    long long now = crt_Xtime_get_ticks();
    if (now <= self->nextTime)
        return;
    self->operation = ~0ull;
    self->nextTime = now + kInterval;
}
