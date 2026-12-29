// name: hkaMeshBinding::InitTypeInfo  // src: GUESS (confidence: medium) (writes name and !name strings, two fn ptrs, size 0x48 into globals; returns factory result)
// sub_1400df2e0: init hkaMeshBinding type-info record (name, !name, fn ptrs, factory result, size 0x48)
#include "global_names.h"  // global names
struct Opaque_1400df2e0_result;
extern "C" void* hkaMeshBinding_getVtable();  // 140bfbc10
extern "C" void hkaMeshBinding_hkaMeshBinding_IfNotNull(char* a);  // 140bfae20
extern "C" void sub_140bfae30(char* a);
extern "C" char DAT_141a0bf20[];
extern "C" char str_141a0bf30[];
extern "C" void* DAT_1432700d0;
extern "C" void* DAT_1432700d8;
extern "C" void* DAT_1432700e0;
extern "C" void* DAT_1432700e8;
extern "C" void* DAT_1432700f0;
extern "C" long long DAT_1432700f8;

extern "C" void* sub_1400df2e0() {
    Opaque_1400df2e0_result* result = (Opaque_1400df2e0_result*)(hkaMeshBinding_getVtable());
    DAT_1432700f0 = result;
    hkaMeshBindingTypeInfo = (void*)str_hkaMeshBinding;
    DAT_1432700d8 = (void*)str_hkaMeshBinding_2;
    DAT_1432700e0 = (void*)hkaMeshBinding_hkaMeshBinding_IfNotNull;
    DAT_1432700e8 = (void*)sub_140bfae30;
    DAT_1432700f8 = 0x48;
    return result;
}
