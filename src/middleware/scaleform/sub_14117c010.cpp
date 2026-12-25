// name: GHeapRoot::~GHeapRoot  // src: SCALEFORM_SDK (identical code 1.000; declared GHeapRoot::~GHeapRoot(void))
// sub_14117c010: GSysAllocBase dtor-body helper: DeleteCriticalSection(this+0x888), reset vptr at +0 and +8, return vftable.
#include "types/GHeapRoot.h"
#include "global_names.h"  // global names

extern "C" void GLock_dtor();  // 140d6eb90
extern "C" char DAT_141a9a8b0[];

extern "C" void** sub_14117c010(GHeapRoot* a1) {
    ((void (*)(void*))GLock_dtor)(&a1->RootLock_mLock);
    void* vt = GSysAllocBase_vftable;
    a1->SysAllocWrapper_Granulator___vftable = vt;
    a1->SysAllocWrapper = vt;
    return (void**)vt;
}
