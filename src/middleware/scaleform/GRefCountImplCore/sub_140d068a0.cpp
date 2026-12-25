// name: GFxResourceFileInfo::GFxResourceFileInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812; declared GFxResourceFileInfo::GFxResourceFileInfo(void))
// sub_140d068a0: GRefCountImplCore-style ctor; vptr stores, refcount=1, member init at +0x20, fields +0x10/+0x18.
#include "types/GFxResourceFileInfo.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a279c8[];
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0

extern "C" void* sub_140d068a0(GFxResourceFileInfo* self) {
    *(void* volatile*)self = GRefCountImplCore_vftable;
    *(void* volatile*)self = DAT_141a279c8;
    self->RefCount = 1;
    GString_ctor_fc9d0(&self->FileName);
    self->Format = 1;
    self->pExporterInfo = 0;
    return self;
}
