// name: RegisterStaticPairTable  // src: GUESS (confidence: low) (hands the object of Actor_GetStaticPairTable to Actor::RegisterEventSource; no caller found)
// sub_1406b71d0: forwards sub_1406c0cc0() result and &local byte to sub_1406bf270.
struct Opaque_1406b71d0_firstArg;
extern "C" void* AssaultCrime_GetEventSource(void);  // 1406c0cc0
extern "C" long long sub_1406bf270(void*, void*);

extern "C" long long sub_1406b71d0(void) {
    char outByte;  // src: GUESS (low) (address passed as out-param to sub_1406bf270)
    Opaque_1406b71d0_firstArg* firstArg = (Opaque_1406b71d0_firstArg*)(AssaultCrime_GetEventSource());  // src: GUESS (low) (only passed through to sub_1406bf270)
    return sub_1406bf270(firstArg, &outByte);
}
