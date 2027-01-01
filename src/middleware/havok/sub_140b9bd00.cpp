// name: hkpDisplayBindingData::PhysicsSystem::~PhysicsSystem  // src: EXE (RTTI: slot 0 of hkpDisplayBindingData::PhysicsSystem's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpDisplayBindingData__PhysicsSystem.h"
#include "havok_b_delete.h"

extern "C" void hkpDisplayBindingData_PhysicsSystem_dtor_9ba00(hkpDisplayBindingData__PhysicsSystem* self);  // 140b9ba00

extern "C" hkpDisplayBindingData__PhysicsSystem* sub_140b9bd00(hkpDisplayBindingData__PhysicsSystem* self, unsigned flags) throw(...) {
    hkpDisplayBindingData_PhysicsSystem_dtor_9ba00(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
