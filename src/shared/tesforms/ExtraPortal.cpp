// ExtraPortal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPortal.h
#include "types/NiRefObject.h"
#include "types/ExtraPortal.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];
struct RcObj {
    char** vt;
    volatile long rc;
};
extern "C" char vtbl_1417ed490[];

// sub_14018f770  name: ExtraPortal::~ExtraPortal  // src: COMMONLIB (vtable slot 0x0: ~ExtraPortal() override)
ExtraPortal* ExtraPortal::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f770);
    try {
        // Field at +0x10 is a ref-counted object; drop our reference and release it at zero.
        RcObj* refObj = (RcObj*)this->portal;  // src: GUESS (medium)
        if (refObj && _InterlockedExchangeAdd(&refObj->rc, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
        *(char**)this = BSExtraData_vftable;
        // Bit 0 of flags: also free the object itself.
        if (flags & 1)
            ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x18);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140184e40  name: ExtraPortal::ExtraPortal  // src: FO4_PDB (ExtraPortal::ExtraPortal, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.78; callees same 0, other 0)
// ExtraPortal default constructor
ExtraPortal* ExtraPortal::Construct_140184e40() {
    SKD_FN(140184e40);
    void** self = (void**)this;
    self[0] = vtbl_1417ed490;
    self[1] = 0;
    self[2] = 0;
    return (ExtraPortal*)self;
}
