// name: InitBSModifyOnceModifierTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with name strings, two function pointers and size 0x70, returns the )
// sub_1400dd500: init BSModifyOnceModifier type-info record (6 slots, stride 8)
#include "global_names.h"  // global names
struct Opaque_1400dd500_r;
extern "C" void* BSModifyOnceModifier_getVtable(void);  // 140bb03d0
extern "C" void BSModifyOnceModifier_BSModifyOnceModifier_IfNotNull(char* a);  // 140bb0000
extern "C" void sub_140bb0010(char* a);
extern "C" char str_141a009e8[];
extern "C" char str_141a00d90[];
extern "C" void* DAT_143266f50;
extern "C" void* DAT_143266f58;
extern "C" void* DAT_143266f60;
extern "C" void* DAT_143266f68;
extern "C" void* DAT_143266f70;
extern "C" long long DAT_143266f78;

extern "C" void* sub_1400dd500(void) {
    Opaque_1400dd500_r* r = (Opaque_1400dd500_r*)(BSModifyOnceModifier_getVtable());
    DAT_143266f70 = r;
    BSModifyOnceModifierTypeInfo = (void*)str_BSModifyOnceModifier;
    DAT_143266f58 = (void*)str_BSModifyOnceModifier_2;
    DAT_143266f60 = (void*)BSModifyOnceModifier_BSModifyOnceModifier_IfNotNull;
    DAT_143266f68 = (void*)sub_140bb0010;
    DAT_143266f78 = 0x70;
    return r;
}
