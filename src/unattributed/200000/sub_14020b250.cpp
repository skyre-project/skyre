// name: ReleasePairSlots  // src: GUESS (confidence: low) (calls one helper on pair+1 then another on *pair; no class context or callers)
// sub_14020b250 (SkyrimSE.exe 1.7.104.0): f(p+1); g(*p) (tail)
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSModelDB_ReleaseEntry(void*);  // 14020c650
extern "C" void sub_14020b250(void** pair /* src: GUESS (low) */) {
    // second slot goes to f, first slot to g
    BSFixedString_Release(pair + 1);
    BSModelDB_ReleaseEntry(*pair);
}
