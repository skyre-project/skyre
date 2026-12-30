// name: StaticInit_RegisterGlobalSetting  // src: GUESS (confidence: low) (static initializer passing a global object, a name string, flags 0x10 and a second global to one reg)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* rcx, const char* rdx, void*, int r9, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_14326ff90[];
extern "C" char DAT_141a0aed0[];
extern "C" char str_141a0be78[];
extern "C" long long sub_1400dece0() {
    return hkClass_ctor(hkaAnnotationTrackAnnotationClass, str_hkaAnnotationTrackAnnotation, 0, 0x10, (void*)0, 0, (void*)0, 0, (void*)DAT_141a0aed0, 2, (void*)0, (void*)0, 0, 0);
}
