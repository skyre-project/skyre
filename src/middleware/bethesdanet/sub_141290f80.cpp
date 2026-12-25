// name: bnet::GetEngineValue  // src: GUESS (confidence: low) (the engine's value when the library is started, else 0)
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool sub_1412fcaf0();
extern "C" unsigned long long sub_1412fc980(unsigned long long);

extern "C" unsigned long long sub_141290f80() {
    if (!sub_1412fcaf0())
        return 0;
    unsigned long long v = bnet_GetGlobalContext();
    return sub_1412fc980(v);
}
