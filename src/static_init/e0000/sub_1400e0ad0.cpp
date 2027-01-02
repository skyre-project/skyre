// name: RegisterStaticInitializer_e0000  // src: GUESS (confidence: low) (only a single call with global data, a name string and a 0x30 size; a static registration stub)
#include "global_names.h"
// name: hkpIgnoreModifierConstraintAtom::RegisterClass  // src: GUESS (confidence: medium) (static-init thunk passing type-descriptor data and size 0x30 to a registration helper)
// Calls sub_140ab1660 with the hkpIgnoreModifierConstraintAtom registration arguments (10 zeroed stack args).
extern "C" long long hkClass_ctor(void* a, void* b, void* c, unsigned int d, void* e1, unsigned int e2, void* e3, unsigned int e4, void* e5, unsigned int e6, void* e7, void* e8, unsigned int e9, unsigned int e10);  // 140ab1660
extern "C" char DAT_143271010[];
extern "C" char DAT_143270fc0[];
extern "C" char DAT_141a0fce8[];

extern "C" long long sub_1400e0ad0(void) {
    return hkClass_ctor(DAT_143271010, str_hkpViscousSurfaceModifierConstraintAtom, DAT_143270fc0, 0x30, (void*)0, 0u, (void*)0, 0u, (void*)0, 0u, (void*)0, (void*)0, 0u, 0u);
}
