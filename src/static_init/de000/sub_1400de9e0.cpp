// name: hkaAnimationBinding_TypeRecord_Init  // src: GUESS (confidence: medium) (static initialiser; registers the "hkaAnimationBinding" string with size 0x48 descriptor)
// Registers the hkaAnimationBinding type record (size 0x48) via sub_140ab1660; tail-call.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkClass_ctor(void* a1, const char* a2, void* a3, int a4,
                               void* a5, int a6, void* a7, int a8,
                               void* a9, int a10, void* a11, void* a12,
                               int a13, int a14);
extern "C" char DAT_14326ff10[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a0be48[];
extern "C" char DAT_141a0abd8[];
extern "C" char DAT_1420c60e0[];
extern "C" char DAT_141a0ac00[];

extern "C" void* sub_1400de9e0() {
    return hkClass_ctor(g_hkClass, "hkaAnimationBinding", hkReferencedObjectClass, 0x48,
                         0, 0, DAT_141a0abd8, 1,
                         DAT_1420c60e0, 5, DAT_141a0ac00, 0,
                         0, 1);
}
