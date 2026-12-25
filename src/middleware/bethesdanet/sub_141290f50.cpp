// name: bnet::GetEnginePart760  // src: GUESS (confidence: low) (if sub_1412fcaf0() then tail-call FK11_ForwardToSubobject760(sub_1412fc5f0()), else return 0)
// sub_141290f50: if sub_1412fcaf0() then tail-call sub_1412fca70(sub_1412fc5f0()), else return 0
extern "C" bool sub_1412fcaf0();
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" long long sub_1412fca70(unsigned long long);

extern "C" long long sub_141290f50() {
    if (!sub_1412fcaf0())
        return 0;
    unsigned long long v = bnet_GetGlobalContext();
    return sub_1412fca70(v);
}
