// name: bhkRagdollController::ResetState  // src: GUESS (confidence: low) (zeroes state fields, unlinks constraint entities)
#include "types/Struct_14106d290.h"
#include "types/Struct_14106cfb0.h"
#include "types/bhkWorld.h"
#include "types/hkpConstraintInstance.h"
#include <intrin.h>
#include <windows.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_14106cfb0_sceneRoot;
}
namespace {
// Struct_14106cfb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14106cfb0_unk00 {
    unsigned char _pad_0[0x10];
    Struct_14106cfb0_sceneRoot* unk10;  // 10
};
static_assert(sizeof(Struct_14106cfb0_unk00) == 0x18, "Struct_14106cfb0_unk00 layout");
}

namespace {
// Struct_14106cfb0_sceneRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106cfb0_sceneRoot {
    unsigned char _pad_0[0x430];
    char* physicsSystem;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_14106cfb0_sceneRoot) == 0x438, "Struct_14106cfb0_sceneRoot layout");
}

namespace {
// Struct_14106cfb0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14106cfb0_container {
    Struct_14106cfb0_unk00* rigidBody;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14106cfb0_container) == 0x8, "Struct_14106cfb0_container layout");
}

// Opaque_14106cfb0_refObject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14106cfb0_refObject;

extern "C" void bhkRagdollController_SetRagdollEnabled(void* self, bool flag);  // 14106d290
extern "C" char DAT_1419ba510[];

extern "C" void sub_14106cfb0(Struct_14106cfb0* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    if (self->unk371) {
        char wasLinked = self->unk383;  // src: GUESS (low)
        self->unk370 = 0;
        self->unk372 = 0;
        self->unk383 = 0;
        if (wasLinked)
            self->unk384 = 1;
        self->unk388 = 0;
        self->unk391 = 0;
        _mm_storeu_ps((float*)&self->unk120, _mm_load_ps((const float*)kVec4_0_0_0_1_copy2));
        _mm_storeu_ps((float*)&self->unk170, _mm_load_ps((const float*)kVec4_0_0_0_1_copy2));
        self->unk18C = 1;
        self->unk13C = 1;
        if (self->unk377)
            bhkRagdollController_SetRagdollEnabled(self, 0);  // bhkRagdollController::UpdateConstraintsWorld(false)
        int i = 0;  // src: GUESS (medium)
        self->unk390 = 0;
        self->unk28C = 0;
        self->unk24C = 0;
        self->unk2B0 = 0;
        self->unk270 = 0;
        self->unk382 = 0;
        self->unk2CC = 0;
        self->unk396 = 0;
        self->unk338 = 0x3f800000;
        self->unk340 = 0;
        if (flag) {
            Struct_14106d290* ragdollData = self->unk50;  // src: GUESS (low)
            if (ragdollData) {
                int count = ragdollData->unk28;  // src: GUESS (medium)
                Opaque_14106cfb0_refObject* refObject;  // src: GUESS (low)
                if (count && *(char**)(ragdollData->constraints))
                    refObject = (Opaque_14106cfb0_refObject*)*(char**)(*(char**)(ragdollData->constraints) + 0x10);
                else
                    refObject = 0;
                Struct_14106cfb0_container* container = (Struct_14106cfb0_container*)ragdollData->unk10;  // src: GUESS (low)
                if (container->rigidBody) {
                    Struct_14106cfb0_sceneRoot* sceneRoot = (container->rigidBody)->unk10;  // src: GUESS (low)
                    if (sceneRoot) {
                        if (!refObject) {
                            bhkWorld* physicsSystem = (bhkWorld*)sceneRoot->physicsSystem;  // src: GUESS (low)
                            if (physicsSystem) {
                                if (count > 0) {
                                    intptr_t offset = 0;  // src: GUESS (medium)
                                    do {
                                        hkpConstraintInstance* constraint = (hkpConstraintInstance*)*(char**)((char*)ragdollData->constraints + offset);  // src: GUESS (medium)
                                        if (!constraint->owner)
                                            physicsSystem->Add(constraint);  // bhkWorld::Add
                                        ++i;
                                        offset += 8;
                                    } while (i < ragdollData->unk28);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
