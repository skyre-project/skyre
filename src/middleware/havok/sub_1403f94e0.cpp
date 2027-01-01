// name: hkPrismaticConstraintCinfo::`scalar deleting destructor'  // src: LE_MAP (??_GhkPrismaticConstraintCinfo@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1403f94e0: hkConstraintCinfo scalar deleting destructor (vtable set, base dtor, sized delete if a2&1)
#include "types/hkPrismaticConstraintCinfo.h"
#include "global_names.h"
extern "C" char DAT_141864f48[];
extern "C" void hkConstraintCinfo_SetData(char* a, char* b);  // 141091250
extern "C" void operator_delete_sized() throw(...);  // 1415a743c

extern "C" void* sub_1403f94e0(hkPrismaticConstraintCinfo* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    *(char**)self = hkConstraintCinfo_vftable;
    hkConstraintCinfo_SetData((char*)self, nullptr);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x28);
    return self;
}
