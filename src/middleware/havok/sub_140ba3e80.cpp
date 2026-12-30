// name: hkpTriggerVolume::collisionAddedCallback  // src: HAVOK_SDK (slot of the vtable at +16 of hkpTriggerVolume; the class has there hkpTriggerVolume::collisionAddedCallback there (same slot count); `this` is the subobject at that offset)
// sub_140ba3e80: vcall +0x80 on a2->+0x18, call sub_140b87470 on result, tail-call sub_140ba4900(a1-0x10, a2[1-*a2], 0)
#include "types/hkpConstraintInstance.h"

namespace {
// Struct_140ba3e80_event_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba3e80_event_h {
    unsigned char _pad_0[0x8];
    unsigned char bodies[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ba3e80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba3e80_a2 {
    int bodyIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    void* contactMgr;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba3e80_a2) == 0x20, "Struct_140ba3e80_a2 layout");
}
extern "C" void hkpResponseModifier_disableConstraint(void* ctx, void** obj);  // 140b87470
extern "C" long long hkpTriggerVolume_addEvent(void* a, void* b, int c);  // 140ba4900

extern "C" long long sub_140ba3e80(char* self, Struct_140ba3e80_a2* event) {
    char* o = (char*)event->contactMgr;
    hkpConstraintInstance* instance = (hkpConstraintInstance*)(*(void* (**)(void*))(*(char**)o + 0x80))(o);
    hkpResponseModifier_disableConstraint(instance, (void**)instance->owner);
    return hkpTriggerVolume_addEvent(self - 0x10, ((void**)((Struct_140ba3e80_event_h*)event)->bodies)[(long long)(1 - event->bodyIndex)], 0);
}
