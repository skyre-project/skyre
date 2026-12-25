// name: hkxEnum_InitTypeInfo  // src: GUESS (confidence: medium) (fills a static type-info record name, "!name", two fn ptrs, size 0x20 and returns the parent-type po)
// sub_1400e1e70: init hkxEnum type-info record (name, "!name", 2 fn ptrs, f(), size 0x20)
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1400e1e70_r;

extern "C" void* GetGlobal_49640();  // 140c49640
extern "C" void hkxEnum_dtor_47040(char* a);  // 140c47040
extern "C" void sub_140c47060(char* a);
extern "C" char str_141a153c8[];
extern "C" char str_141a153d0[];
extern "C" void* DAT_143271f80;
extern "C" void* DAT_143271f88;
extern "C" void* DAT_143271f90;
extern "C" void* DAT_143271f98;
extern "C" void* DAT_143271fa0;
extern "C" long long DAT_143271fa8;

extern "C" void* sub_1400e1e70() {
    Opaque_1400e1e70_r* r = (Opaque_1400e1e70_r*)(GetGlobal_49640());
    DAT_143271fa0 = r;
    hkxEnumTypeInfo = (void*)str_141a153c8;
    DAT_143271f88 = (void*)str_141a153d0;
    DAT_143271f90 = (void*)hkxEnum_dtor_47040;
    DAT_143271f98 = (void*)sub_140c47060;
    DAT_143271fa8 = 0x20;
    return r;
}
