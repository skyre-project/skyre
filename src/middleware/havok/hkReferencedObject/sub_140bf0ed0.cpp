// name: hkaRagdollRigidBodyController::~hkaRagdollRigidBodyController  // src: GUESS (confidence: high) (drops the ragdoll and frees the arrays its constructor makes; hkbRagdollDriver deletes the 0x70 bytes)
#include "types/Struct_140bf0bb0.h"
#include "global_names.h"  // global names
typedef void (*FreeFn)(void*, void*, unsigned);
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void* DAT_1420bce08[];
extern "C" void sub_140bf0ed0(Struct_140bf0bb0* s) {
    hkReferencedObject_RemoveReference(s->unk58);
    s->parentIndexCount = 0;
    if (-1 < (int)s->parentIndexCapacity)
        ((FreeFn)((void**)hkContainerHeapAllocator_s_alloc[0])[4])(hkContainerHeapAllocator_s_alloc, s->parentIndices, (s->parentIndexCapacity & 0x3fffffff) * 2);
    s->parentIndices = 0;
    s->parentIndexCapacity = 0x80000000;
    s->bodyStateCount = 0;
    if (-1 < s->bodyStateCapacity)
        ((FreeFn)((void**)hkContainerHeapAllocator_s_alloc[0])[4])(hkContainerHeapAllocator_s_alloc, s->bodyStates, s->bodyStateCapacity << 6);
    s->bodyStates = 0;
    s->bodyStateCapacity = 0x80000000;
    s->unk18 = 0;
    if (-1 < s->unk1C)
        ((FreeFn)((void**)hkContainerHeapAllocator_s_alloc[0])[4])(hkContainerHeapAllocator_s_alloc, (void*)s->unk10, s->unk1C << 2);
    s->unk10 = 0;
    s->unk1C = 0x80000000;
    s->gainSettingCount = 0;
    if (-1 < (int)s->gainSettingCapacity)
        ((FreeFn)((void**)hkContainerHeapAllocator_s_alloc[0])[4])(hkContainerHeapAllocator_s_alloc, s->gainSettings, (s->gainSettingCapacity & 0x3fffffff) * 0x30);
    s->gainSettingCapacity = 0x80000000;
    s->gainSettings = 0;
}
