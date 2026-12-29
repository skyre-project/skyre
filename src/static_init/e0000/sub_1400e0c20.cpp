// name: hkpMeshShape_RegisterType  // src: GUESS (confidence: low) (static init thunk tail-calling a 14-arg registration helper with a class-name string; the hkpMeshSha)
// sub_1400e0c20: tail-call thunk invoking sub_140ab1660 with 14 args (hkpMeshShape registration)
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143271520[];
extern "C" char DAT_143261aa0[];
extern "C" char DAT_141a10950[];
extern "C" char DAT_1420c6f90[];
extern "C" char DAT_141a109e0[];
extern "C" char str_141a10ed0[];

extern "C" void* sub_1400e0c20() {
    return hkClass_ctor(hkpMeshShapeClass, str_hkpMeshShape, hkpShapeCollectionClass, 0x80, nullptr, 0,
                         DAT_141a10950, 2, DAT_1420c6f90, 7, DAT_141a109e0, nullptr, 0, 0);
}
