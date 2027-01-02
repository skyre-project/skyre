// name: RegisterHkxNodeAnnotationDataClass  // src: GUESS (confidence: medium) (single call passing the "hkxNodeAnnotationData" string literal to a registration routine, typical st)
// sub_1400e2880: returns sub_140ab1660(&unk_143272280, "hkxNodeAnnotationData", 0, 0x10, ..., &off_141A12F70, 2, ...) registration call.
#include "global_names.h"  // global names
extern "C" char* hkClass_ctor(char* self, void* a2, void* a3, int size, long long a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143272280[];
extern "C" char str_141a15540[];
extern "C" char DAT_141a12f70[];

extern "C" void* sub_1400e2880() {
    return hkClass_ctor(hkxNodeAnnotationDataClass, str_hkxNodeAnnotationData, 0, 0x10, 0, 0, 0, 0,
                         DAT_141a12f70, 2, 0, 0, 0, 0);
}
