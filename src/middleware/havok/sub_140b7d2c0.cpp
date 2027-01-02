// name: hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr  // src: HAVOK_SDK (between matched neighbours of the same object 0.940, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr(void))
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "global_names.h"  // global names

namespace {
// Struct_140b7d2c0_xD: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7d2c0_xD {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
}
extern "C" char DAT_1419f6168[];
extern "C" char DAT_141820b98[];
extern "C" void hkpConstraintInstance_dtor_63740(void* p);  // 140b63740
extern "C" void hkpSimpleContactConstraintData_dtor_7ded0(void* p);  // 140b7ded0
extern "C" void hkpWorldOperationUtil_removeConstraintImmediately(char* self, char* a, int c);  // 140b5ea10

// hkpSimpleConstraintContactMgr teardown: vtable set, conditional detach, member cleanup, base vtable
extern "C" void** sub_140b7d2c0(void** self /* src: GUESS (high) */) {
    *self = hkpSimpleConstraintContactMgr_vftable;
    if (((Struct_140b7d2c0_xD*)self[0xD])->unk04) {
        hkpWorldOperationUtil_removeConstraintImmediately((char*)self[3], (char*)(self + 0xF), 1);
    }
    self[0x14] = 0;
    self[0x15] = 0;
    self[0x12] = 0;
    hkpConstraintInstance_dtor_63740(self + 0xF);
    hkpSimpleContactConstraintData_dtor_7ded0(self + 5);
    *self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
