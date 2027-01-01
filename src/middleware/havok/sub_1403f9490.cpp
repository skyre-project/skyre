// name: hkConstraintCinfo::`scalar deleting destructor'  // src: LE_MAP (??_GhkConstraintCinfo@@UAEPAXI@Z, matched by vtable slot 0x0 of hkConstraintCinfo)
// hkConstraintCinfo scalar deleting destructor: set vtable, base dtor, optional sized delete (0x28).
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized() throw(...);  // 1415a743c

extern "C" void* sub_1403f9490(char* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    *(char**)self = hkConstraintCinfo_vftable;
    hkConstraintCinfo_SetData(self, nullptr);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)(self, 0x28);
    return self;
}
