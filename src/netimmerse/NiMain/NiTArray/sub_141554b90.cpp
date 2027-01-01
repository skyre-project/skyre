// name: NiTArray<ImageSpaceTexture * __ptr64,NiTMallocInterface<ImageSpaceTexture * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<ImageSpaceTexture * __ptr64,NiTMallocInterface<ImageSpaceTexture * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor: reset vtable, destroy member at +8, optionally free 0x18-byte object
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b487e0[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct MemberGuard {
    char* p;
    ~MemberGuard() { crt_NiFree(p); }
};
}

extern "C" void** sub_141554b90(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned deleteFlags /* src: GUESS (medium) */) noexcept {
    self->__vftable = NiTArray_ImageSpaceTexture_Ptr_NiTMallocInterface_ImageSpaceTexture_Ptr_vftable;
    {
        MemberGuard guard{(char*)self->data};  // src: GUESS (high) member at +8 destroyed before optional free
    }
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return (void**)self;  // src: GUESS (low)
}
