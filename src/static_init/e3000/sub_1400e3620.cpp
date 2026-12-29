// name: InitTypeInfoRecord  // src: GUESS (confidence: low) (fills name, alt-name, two fn ptrs, size 0x20 into globals; returns a fresh object from sub_140c499a0)
// sub_1400e3620: init type-info record (name, !name, 2 fn ptrs, f() result, size 0x20)
#include "global_names.h"  // global names
struct Opaque_1400e3620_r;
extern "C" void* GetGlobal_499a0();  // 140c499a0
extern "C" void hkxVertexSelectionChannel_dtor_47680(char* a);  // 140c47680
extern "C" void sub_140c476a0(char* a);
extern "C" char DAT_141a159b0[];
extern "C" char DAT_141a159d0[];
extern "C" void* DAT_1432729c0;
extern "C" void* DAT_1432729c8;
extern "C" void* DAT_1432729d0;
extern "C" void* DAT_1432729d8;
extern "C" void* DAT_1432729e0;
extern "C" long long DAT_1432729e8;

extern "C" void* sub_1400e3620() {
    Opaque_1400e3620_r* r = (Opaque_1400e3620_r*)(GetGlobal_499a0());
    DAT_1432729e0 = r;
    hkxVertexSelectionChannelTypeInfo = (void*)str_hkxVertexSelectionChannel;
    DAT_1432729c8 = (void*)str_hkxVertexSelectionChannel_2;
    DAT_1432729d0 = (void*)hkxVertexSelectionChannel_dtor_47680;
    DAT_1432729d8 = (void*)sub_140c476a0;
    DAT_1432729e8 = 0x20;
    return r;
}
