#include "global_names.h"
// name: hkgpJobQueue::IJob::~IJob  // src: EXE (RTTI hkgpJobQueue::IJob; scalar deleting destructor slot 0 of vtbl_141a98ee8)
// hkgpJobQueue::IJob scalar deleting dtor: set vptr, conditionally free (size 8).
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a98ee8[];

namespace {
struct Obj_sub_1411515f0 {
    void* __vftable;
};
}
extern "C" void* sub_1411515f0(Obj_sub_1411515f0* job /* src: GUESS (medium) */, char dtorFlags /* src: GUESS (medium) */) {
    job->__vftable = hkgpJobQueue_IJob_vftable;
    if ((dtorFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(job, 8);
    return job;
}
