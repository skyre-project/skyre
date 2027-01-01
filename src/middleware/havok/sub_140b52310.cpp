// name: hkpPhysicsSystem::~hkpPhysicsSystem  // src: EXE (RTTI: slot 0 of hkpPhysicsSystem's vtable, the deleting destructor)
// sub_140b52310: flag-driven dispatch on object at a1 (TLS-object vtable slot 0x10 / sub_141177a80 fallback).
#include "types/hkpPhysicsSystem.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpPhysicsSystem_dtor_7a420(hkpPhysicsSystem*);  // 140b7a420

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpPhysicsSystem* sub_140b52310(hkpPhysicsSystem* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpPhysicsSystem_dtor_7a420(self);
    havok::FinishDelete(self, flags, 0x68);
    return self;
}
