// name: GFxLoadUpdateSync::~GFxLoadUpdateSync  // src: COMMUNITY (CrashLogger; the code agrees: destroys wait condition, mutex and refcount base)
// sub_140d7d060: init this (+0x38, +0x10, base), then flag-dependent vtable dispatch or sub_141177a80(this,0x48); returns this.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadUpdateSync.h"
#include "global_names.h"  // global names

extern "C" void GWaitConditionImpl_dtor(void* a);  // 140e13af0
extern "C" void GMutex_dtor(void* a);  // 140e13a00
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d7d060(GFxLoadUpdateSync* self, unsigned flags) {
    GWaitConditionImpl_dtor(&self->WC);
    GMutex_dtor(&self->Mutex);
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x48);
    return self;
}
