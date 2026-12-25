// name: bnet::CriticalSection::CriticalSection  // src: GUESS (confidence: high) (InitializeCriticalSectionAndSpinCount(cs, 100); return cs)
// sub_1412ed460: InitializeCriticalSectionAndSpinCount(cs, 100); return cs.
extern "C" __declspec(dllimport) int InitializeCriticalSectionAndSpinCount(void* cs, unsigned long spin);

extern "C" void* sub_1412ed460(void* cs) {
    InitializeCriticalSectionAndSpinCount(cs, 100);
    return cs;
}
