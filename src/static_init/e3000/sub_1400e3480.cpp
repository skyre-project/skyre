// name: InitTypeInfoRecord  // src: GUESS (confidence: low) (fills a six-slot type-info record with names, fn ptrs and size 0x28; no class identifiable)
// Type-info record init: calls sub_140c49980, fills 6-slot record (names, fn ptrs, size 0x28).
#include "global_names.h"  // global names
struct Opaque_1400e3480_r;
extern "C" void* GetGlobal_49980();  // 140c49980
extern "C" void hkxVertexFloatDataChannel_dtor_47600(char* a);  // 140c47600
extern "C" void sub_140c47620(char* a);
extern "C" char str_141a158f8[];
extern "C" char str_141a15918[];
extern "C" void* DAT_1432728e0;
extern "C" void* DAT_1432728c0;
extern "C" void* DAT_1432728c8;
extern "C" void* DAT_1432728d0;
extern "C" void* DAT_1432728d8;
extern "C" long long DAT_1432728e8;

extern "C" void* sub_1400e3480() {
    Opaque_1400e3480_r* r = (Opaque_1400e3480_r*)(GetGlobal_49980());
    DAT_1432728e0 = r;
    hkxVertexFloatDataChannelTypeInfo = (void*)str_hkxVertexFloatDataChannel;
    DAT_1432728c8 = (void*)str_hkxVertexFloatDataChannel_2;
    DAT_1432728d0 = (void*)hkxVertexFloatDataChannel_dtor_47600;
    DAT_1432728d8 = (void*)sub_140c47620;
    DAT_1432728e8 = 0x28;
    return r;
}
