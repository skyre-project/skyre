// name: hkpEntity::hkpEntity  // src: LE_MAP (??0hkpEntity@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by the vtables it references: hkpEntity,hkpMaxSizeMotion,hkpMotion)
// sub_140b4b930: hkpEntity-style ctor (base ctor, vtables, motion init, type-byte dispatch on a2)
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4b930_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4b930_m {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x12A];
    short unk132;  // 132
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_140b4b930_m) == 0x138, "Struct_140b4b930_m layout");
}

extern "C" void hkpWorldObject_ctor_5dc00(hkpWorldObject* self, int);  // 140b5dc00
extern "C" void hkpBoxMotion_ctor_4c020(void* m, int flag);  // 140b4c020
extern "C" void hkpCharacterMotion_ctor(void* m, int check);  // 140b4c060
extern "C" void hkpFixedRigidMotion_ctor_4c0a0(void* m, int finish);  // 140b4c0a0
extern "C" void hkpKeyframedRigidMotion_ctor_4c0e0(void* m, int a2);  // 140b4c0e0
extern "C" void hkpSphereMotion_ctor(void* m, int flag);  // 140b4c120
extern "C" void hkpThinBoxMotion_ctor_4c160(void* m, int finishing);  // 140b4c160
extern "C" char DAT_1419eb6f8[];
extern "C" char DAT_1419eb450[];
extern "C" char DAT_1419eb610[];
extern "C" float DAT_141b5be28;

extern "C" hkpEntity* sub_140b4b930(hkpEntity* self, int flag /* src: GUESS (medium) */) {
    hkpWorldObject_ctor_5dc00(self, flag);
    *(void**)self = hkpEntity_vftable;
    *(unsigned int*)&self->constraintsMaster.size = 0x80000000;
    self->constraintsMaster.data = 0;
    self->constraintsSlave.data = 0;
    self->constraintsSlave.size = 0;
    *(unsigned int*)&self->constraintsSlave.capacityAndFlags = 0x80000000;
    self->constraintRuntime.data = 0;
    self->constraintRuntime.size = 0;
    *(unsigned int*)&self->constraintRuntime.capacityAndFlags = 0x80000000;
    Struct_140b4b930_m* m = (Struct_140b4b930_m*)&self->motion;
    m->vtbl = hkpMotion_vftable;
    if (flag) {
        float f = kFloat_1_copy10;
        m->unk132 = *(int*)&f >> 16;
    }
    m->vtbl = hkpMaxSizeMotion_vftable;
    self->contactListeners.data = 0;
    *(unsigned int*)&self->contactListeners.size = 0x80000000;
    self->actions.data = 0;
    *(unsigned int*)&self->actions.size = 0x80000000;
    if (!flag)
        return self;
    switch (self->motion.type) {
    case 2:
        if (m) hkpSphereMotion_ctor(m, flag);  // retail: edx = flag (reloaded at +0x11)
        return self;
    case 3:
        if (m) hkpBoxMotion_ctor_4c020(m, flag);  // retail: edx = flag (reloaded at +0x11)
        return self;
    case 4:
        if (m) hkpKeyframedRigidMotion_ctor_4c0e0(m, flag);  // retail: edx = flag (reloaded at +0x11)
        return self;
    case 5:
        if (m) hkpFixedRigidMotion_ctor_4c0a0(m, flag);  // retail: edx = flag (reloaded at +0x11)
        return self;
    case 6:
        if (m) hkpThinBoxMotion_ctor_4c160(m, flag);  // retail: edx = flag (reloaded at +0x11)
        return self;
    case 7:
        if (m) hkpCharacterMotion_ctor(m, flag);  // retail: edx = flag (reloaded at +0x11)
        return self;
    default:
        return self;
    }
}
