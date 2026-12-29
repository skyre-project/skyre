// name: BSTypeInfo::InitStaticRecord  // src: GUESS (confidence: low) (fills a 0x20-byte type-info record with name strings, two function pointers, and a sub_140b9ca70 res)
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400dc130_r;

extern "C" void* GetGlobal_9ca70();  // 140b9ca70
extern "C" void hkpSerializedDisplayRbTransforms_dtor_9b7e0(char* a);  // 140b9b7e0
extern "C" void sub_140b9b800(char* a);
extern "C" char DAT_1419faaa0[];
extern "C" char str_1419faac8[];
extern "C" void* DAT_143265d90;
extern "C" void* DAT_143265d70;
extern "C" void* DAT_143265d78;
extern "C" void* DAT_143265d80;
extern "C" void* DAT_143265d88;
extern "C" long long DAT_143265d98;

// Type-info record init: names, two vfn ptrs, result of sub_140b9ca70, size 0x20.
extern "C" void* sub_1400dc130() {
    Opaque_1400dc130_r* r = (Opaque_1400dc130_r*)(GetGlobal_9ca70());
    DAT_143265d90 = r;
    hkpSerializedDisplayRbTransformsTypeInfo = (void*)str_hkpSerializedDisplayRbTransforms;
    DAT_143265d78 = (void*)str_hkpSerializedDisplayRbTransforms_2;
    DAT_143265d80 = (void*)hkpSerializedDisplayRbTransforms_dtor_9b7e0;
    DAT_143265d88 = (void*)sub_140b9b800;
    DAT_143265d98 = 0x20;
    return r;
}
