// name: GASBitmapFilterObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692, 1 matched callees agree; declared void * GASBitmapFilterObject::`scalar deleting destructor'(unsigned int))
#include "gfx_delete.h"
#include "gfx_filter_object.h"

extern "C" GASBitmapFilterObject* sub_140ddd8c0(GASBitmapFilterObject* self, unsigned flags) {
    self->__vftable = vtbl_141a399a8;
    self->objectInterfaceVtable = vtbl_141a399f0;
    GASObject_dtor(self);
    gfx::FinishDelete(self, flags, sizeof(GASBitmapFilterObject));
    return self;
}
