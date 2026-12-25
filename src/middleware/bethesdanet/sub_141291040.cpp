// name: bnet::Pump  // src: GUESS (confidence: medium) (if sub_1412fcaf0() then tail-call bnet::Engine::Pump(sub_1412fc5f0()), else return the predicate result)
// sub_141291040: if sub_1412fcaf0() then tail-call sub_1412fd460(sub_1412fc5f0()), else return the predicate result.
extern "C" bool sub_1412fcaf0();
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" bool bnet_Engine_Pump(unsigned long long);  // 1412fd460

extern "C" bool sub_141291040() {
    bool r = sub_1412fcaf0();
    if (r)
        return bnet_Engine_Pump(bnet_GetGlobalContext());
    return r;
}
