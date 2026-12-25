// name: GetPerformanceCounterLow  // src: GUESS (confidence: medium) (calls QueryPerformanceCounter and returns only the LowPart of the result)
// sub_140eacf50: returns the low dword of QueryPerformanceCounter's result.
struct LargeIntegerLocal {
    unsigned LowPart;
    long HighPart;
};
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(LargeIntegerLocal* lpPerformanceCount);

extern "C" unsigned int sub_140eacf50(void) {
    LargeIntegerLocal pc;
    QueryPerformanceCounter(&pc);
    return pc.LowPart;
}
