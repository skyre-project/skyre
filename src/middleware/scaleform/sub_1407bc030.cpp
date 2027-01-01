// name: GuardActorPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GGuardActorPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of GuardActorPackageData)
// GuardActorPackageData scalar deleting dtor (sub_1407bc030): owned-ptr release, base dtor, optional delete(this, 0x38).
#include "types/GuardActorPackageData.h"
#include "global_names.h"  // global names
// Opaque_1407bc030_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407bc030_v2;
extern "C" char DAT_141936408[];
extern "C" void PackageTarget_dtor();  // 1404a5a20
extern "C" void ActorPackageData_dtor(void** a);  // 1406e0fe0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1407bc030(GuardActorPackageData* self, unsigned flags) {
    Opaque_1407bc030_v2* unk28 = (Opaque_1407bc030_v2*)(self->suspiciousOf);
    *(void**)self = GuardActorPackageData_vftable;
    if (unk28) {
        ((void (*)(void*))PackageTarget_dtor)(unk28);
        ((void (*)(void*, int))operator_delete_sized)(unk28, 0x18);
    }
    self->suspiciousOf = 0;
    ActorPackageData_dtor((void**)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x38);
    return self;
}
