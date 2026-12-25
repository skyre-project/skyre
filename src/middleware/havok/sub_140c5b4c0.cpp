// name: hkDataClass::getAllDeclaredMemberInfo  // src: HAVOK_SDK (called from a matched function 0.788; the same name in the 2010.2.0-r1 x86 libraries; declared void hkDataClass::getAllDeclaredMemberInfo(hkArrayBase<hkDataClass::MemberInfo> &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c5b490(char* a);

// Calls sub_140c5b490 for a count, then invokes vtable slot +0x38 on *a1 for each index with (*a2 + i*0x30).
extern "C" long long sub_140c5b4c0(void** self, void** minfos /* name src: FO4_PDB */) {
    long long result = ((long long (*)(char*))sub_140c5b490)((char*)self);
    int n = result;
    unsigned int index = 0;
    long long offset = 0;
    if (n > 0) {
        do {
            result = (*(long long (**)(void*, unsigned int, char*))(*(char**)*self + 0x38))(*self, index, (char*)*minfos + offset);
            index++;
            offset += 0x30;
        } while ((int)index < n);
    }
    return result;
}
