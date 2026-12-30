// name: hkbSetNodePropertyCommand_InitTypeInfo  // src: GUESS (confidence: medium) (fills a type-info record with class name, fn ptrs, and size 0x30; a static initializer for one Havok)
// Initializes the hkbSetNodePropertyCommand type-info record (names, fn ptrs, size 0x30).
#include "global_names.h"  // global names
struct Opaque_1400eed90_result;
extern "C" void* hkbSetNodePropertyCommand_getVtable(void);  // 1410d2560
extern "C" char* hkbSetNodePropertyCommand_finishLoadedObject(char* self, unsigned a2);  // 1410d0e80
extern "C" void sub_1410d0ed0(char* a);
extern "C" char DAT_141a95c70[];
extern "C" char str_141a95c90[];
extern "C" void* DAT_1433393b0;
extern "C" void* DAT_143339390;
extern "C" void* DAT_143339398;
extern "C" void* DAT_1433393a0;
extern "C" void* DAT_1433393a8;
extern "C" long long DAT_1433393b8;

extern "C" void* sub_1400eed90(void) {
    Opaque_1400eed90_result* result = (Opaque_1400eed90_result*)(hkbSetNodePropertyCommand_getVtable());
    DAT_1433393b0 = result;
    hkbSetNodePropertyCommandTypeInfo = (void*)str_hkbSetNodePropertyCommand;
    DAT_143339398 = (void*)str_hkbSetNodePropertyCommand_2;
    DAT_1433393a0 = (void*)hkbSetNodePropertyCommand_finishLoadedObject;
    DAT_1433393a8 = (void*)sub_1410d0ed0;
    DAT_1433393b8 = 0x30;
    return result;
}
