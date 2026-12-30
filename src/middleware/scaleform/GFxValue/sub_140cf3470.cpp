// name: GFxMovieRoot::WideStringStorage::~WideStringStorage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692; declared GFxMovieRoot::WideStringStorage::~WideStringStorage(void))
// sub_140cf3470: scalar deleting destructor (sets vtable, frees with size 8 if flag bit0), returns this
#include <windows.h>
#include "types/GVClass_141a23578.h"
#include "global_names.h"
extern "C" char DAT_141a23578[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140cf3470(GVClass_141a23578* self /* src: EXE (the objects of vtable 141a23578 this stores) */, char deleteFlag /* src: GUESS (high) */) {
    self->__vftable = GFxLogBase_GASFnCall_vftable;
    if ((deleteFlag & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)((void**)self, 8);
    return (void**)self;
}
