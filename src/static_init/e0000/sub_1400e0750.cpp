#include "global_names.h"
// name: `dynamic initializer for 'hkpSetLocalTransformsConstraintAtomClass''  // src: EXE (passes the class name "hkpSetLocalTransformsConstraintAtom" to the hkClass constructor sub_140ab1660)
// Registers a hkpSetLocalTransformsConstraintAtom descriptor via sub_140ab1660 (tail-style call, no EH frame).
extern "C" long long hkClass_ctor(void* a, const char* name, void* t, unsigned int sz,
                                   void* p5, void* p6, void* p7, unsigned int p8,
                                   void* p9, unsigned int p10, void* p11, void* p12,
                                   unsigned int p13, unsigned int p14);
extern "C" char DAT_143271290[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0f690[];
extern "C" char DAT_141a0e050[];

extern "C" long long sub_1400e0750() {
    return hkClass_ctor((void*)DAT_143271290, (const char*)str_hkpSetLocalTransformsConstraintAtom, (void*)DAT_143270c50, 0x90,
                         (void*)0, (void*)0, (void*)0, 0,
                         (void*)DAT_141a0e050, 2, (void*)0, (void*)0,
                         0, 0);
}
