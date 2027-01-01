// name: Setting::~Setting  // src: COMMONLIB (vtable slot 0x0: virtual ~Setting())
// sub_140148010: scalar deleting destructor (base dtor, then sized delete of 0x18 bytes if flags&1); returns this.
#include "types/Setting.h"
struct Setting;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* sub_140148010(Setting* self, unsigned flags) {
    self->Destroy();
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
