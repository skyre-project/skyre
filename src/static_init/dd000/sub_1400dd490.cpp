// name: RegisterBSModifyOnceModifier  // src: GUESS (confidence: medium) (static-init thunk passing the "BSModifyOnceModifier" name string to a registration routine sub_140ab)
// sub_1400dd490: tail-less wrapper calling sub_140ab1660 with the "BSModifyOnceModifier" registration record (14 args).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* name, void* c, unsigned r9,
                                   void* s5, int s6, void* s7, int s8, void* s9, int s10,
                                   void* s11, void* s12, int s13, int s14);
extern "C" char DAT_143266f00[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fc730[];
extern "C" char DAT_1419fc948[];
extern "C" char str_141a009e8[];

extern "C" long long sub_1400dd490(void) {
    return hkClass_ctor(DAT_143266f00, str_BSModifyOnceModifier, hkbModifierClass, 0x70,
                         (void*)0, 0, (void*)0, 0, DAT_1419fc730, 2,
                         DAT_1419fc948, (void*)0, 0, 1);
}
