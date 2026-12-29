// name: RegisterhkbSetBehaviorCommandClass  // src: GUESS (confidence: medium) (static-init thunk passing the "hkbSetBehaviorCommand" name and 0x48 size to a registration routine)
// sub_1400eeb80: tail-style thunk calling sub_140ab1660 with the "hkbSetBehaviorCommand" record descriptor.
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* a, const char* name, void* b, int size, void* c, int d, void* e, int f, void* g, int h, void* i, void* j, int k, int l);  // 140ab1660
extern "C" char DAT_1433392c0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a94cd0[];
extern "C" char DAT_141a95c40[];

extern "C" void* sub_1400eeb80() {
    return hkClass_ctor(DAT_1433392c0, (const char*)str_hkbSetBehaviorCommand, hkReferencedObjectClass, 0x48,
                         (void*)0, 0, (void*)0, 0, DAT_141a94cd0, 7, (void*)0, (void*)0, 0, 1);
}
