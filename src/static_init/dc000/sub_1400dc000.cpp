// name: InitHkpSerializedDisplayMarkerClassInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with class name strings, two thunks, and size 0x50, then returns the)
// sub_1400dc000: init hkpSerializedDisplayMarker type-info record (6 slots) and return slot-4 value
#include "global_names.h"  // global names
struct Opaque_1400dc000_r;
extern "C" void* GetGlobal_9ca50();  // 140b9ca50
extern "C" void hkpSerializedDisplayMarker_dtor_9b740(char* a);  // 140b9b740
extern "C" void sub_140b9b760(char* a);
extern "C" void* DAT_143265780;
extern "C" void* DAT_143265760;
extern "C" void* DAT_143265768;
extern "C" void* DAT_143265770;
extern "C" void* DAT_143265778;
extern "C" long long DAT_143265788;

extern "C" void* sub_1400dc000() {
    Opaque_1400dc000_r* r = (Opaque_1400dc000_r*)(GetGlobal_9ca50());
    DAT_143265780 = r;
    hkpSerializedDisplayMarkerTypeInfo = (void*)"hkpSerializedDisplayMarker";
    DAT_143265768 = (void*)"!hkpSerializedDisplayMarker";
    DAT_143265770 = (void*)hkpSerializedDisplayMarker_dtor_9b740;
    DAT_143265778 = (void*)sub_140b9b760;
    DAT_143265788 = 0x50;
    return r;
}
