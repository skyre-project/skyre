// name: RegisterHkaFootstepAnalysisInfoType  // src: GUESS (confidence: low) (static initializer forwarding a fixed name string, size 0xD0 and a flag to sub_140ab1660; comment sa)
// sub_1400defa0: forwards a 14-argument hkaFootstepAnalysisInfo registration to sub_140ab1660.
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a1, const char* a2, void* a3, unsigned a4,
                                   void* a5, unsigned a6, void* a7, unsigned a8,
                                   void* a9, unsigned a10, void* a11, void* a12,
                                   unsigned a13, int a14);
extern "C" char DAT_143270340[];
extern "C" char DAT_14325acd0[];
extern "C" char off_141a0aca0[];
extern "C" char str_141a0c108[];

extern "C" long long sub_1400defa0(void) {
    return hkClass_ctor(DAT_143270340, str_hkaFootstepAnalysisInfo, hkReferencedObjectClass, 0xD0,
                         0, 0, 0, 0,
                         off_141a0aca0, 0xE, 0, 0, 0, 1);
}
