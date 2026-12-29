// name: InitStaticHeapDescriptor  // src: GUESS (confidence: low) (calls one getter, stores result plus two name strings, two function pointers and size 0x60 into glob)
#include "global_names.h"  // global names
extern "C" long long hkpPoweredChainData_getVtable();  // 140c2e2c0
extern "C" void hkpPoweredChainData_hkpPoweredChainData_IfNotNull(char* a);  // 140c2e2a0
extern "C" void sub_140c2e2b0(char* a);
extern "C" char DAT_141a11b68[];
extern "C" char DAT_141a11b80[];
extern "C" long long DAT_143271aa0;
extern "C" long long DAT_143271a80;
extern "C" long long DAT_143271a88;
extern "C" long long DAT_143271a90;
extern "C" long long DAT_143271a98;
extern "C" long long DAT_143271aa8;

extern "C" long long sub_1400e1550() {
    long long result = hkpPoweredChainData_getVtable();
    DAT_143271aa0 = result;
    hkpPoweredChainDataTypeInfo = (long long)str_hkpPoweredChainData;
    DAT_143271a88 = (long long)str_hkpPoweredChainData_2;
    DAT_143271a90 = (long long)hkpPoweredChainData_hkpPoweredChainData_IfNotNull;
    DAT_143271a98 = (long long)sub_140c2e2b0;
    DAT_143271aa8 = 0x60;
    return result;
}
