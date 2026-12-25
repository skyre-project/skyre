// name: hkTrackerSnapshot::findExactAllocation  // src: LE_MAP (?findExactAllocation@hkTrackerSnapshot@@QBEPBUAllocation@1@PBX@Z, grow rv6 G1)
extern "C" void hkMemoryTracker_FindRange_AtOffset_0x10(char* a);  // 140abce20
extern "C" long long* sub_140abce30(char* self, long long ptrIn) {
    long long* r = ((long long* (*)(char*, long long))hkMemoryTracker_FindRange_AtOffset_0x10)(self, ptrIn);
    if (!r || *r != ptrIn)
        return nullptr;
    return r;
}
