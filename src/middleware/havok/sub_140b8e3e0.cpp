// name: hkMoppKDopGeometriesVirtualMachine_query  // src: HAVOK_SDK (matching code (stage lsh, score 0.909))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8e3e0: init 208-byte local, forward (a1,a2,a3) to sub_140b96ad0, return sub_140b96a60(local)
extern "C" void sub_140b96a20(void* p);
extern "C" void hkpMoppKDopGeometriesVirtualMachine_query(void* p, long long code, long long query, long long results);  // 140b96ad0
extern "C" long long hkpMoppKDopGeometriesVirtualMachine_dtor(void* p);  // 140b96a60

extern "C" long long sub_140b8e3e0(long long moppCode /* src: GUESS (medium) */, long long query /* src: GUESS (medium) */, long long results /* src: GUESS (medium) */) {
    char machine[0xD0];
    sub_140b96a20(machine);
    hkpMoppKDopGeometriesVirtualMachine_query(machine, moppCode, query, results);
    return hkpMoppKDopGeometriesVirtualMachine_dtor(machine);
}
