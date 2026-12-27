// MovementParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementParameters.h
#include "types/MovementParameters.h"
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/PathingStreamSaveGame.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418cc4d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_1431ec808;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240

// sub_1404726d0  name: MovementParameters::`scalar deleting destructor'  // src: LE_MAP (??_GMovementParameters@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementParameters)
MovementParameters* MovementParameters::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404726d0);
    // Install this class's vtable before any teardown runs.
    *(char**)this = IMovementParameters_vftable;
    // Bit 0 requests freeing the object (size 0x28).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1404729e0  name: MovementParameters::GetType  // src: LE_MAP (?GetType@MovementParameters@@UBEIXZ, matched by vtable slot 0x6 of MovementParameters)
// sub_1404729e0: lazy-init getter for the MovementParameters global dword (DAT_1431ec808).
unsigned MovementParameters::GetType_1404729e0() {
    SKD_FN(1404729e0);
    unsigned cached = MovementParameters_GetClassType_icrc;  // src: GUESS (medium) value of the global dword before init
    if (!cached) {
        // global is still zero: initialise it from the named MovementParameters entry
        BSCRC32_GenerateCRC_e2240(&MovementParameters_GetClassType_icrc, "MovementParameters", 0);
        return MovementParameters_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_140472b80  name: MovementParameters::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of IMovementParameters; the LE vtable of the class has the same number of slots and this function there)
long long MovementParameters::Read(PathingStreamLoadGame* visitor /* src: GUESS (medium) */) {
    SKD_FN(140472b80);
    // visitor dispatch: vtable slot 1 (+8) is called once per field, last call's result is returned
    typedef void (*VisitFn)(PathingStreamLoadGame*, void*);
    typedef long long (*VisitRetFn)(PathingStreamLoadGame*, void*);
    ((VisitFn)(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoRead_1)(visitor, &this->maxSpeed);
    ((VisitFn)(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoRead_1)(visitor, &this->acceleration);
    ((VisitFn)(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoRead_1)(visitor, &this->deceleration);
    ((VisitFn)(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoRead_1)(visitor, &this->maxRotationSpeed);
    return ((VisitRetFn)(*(const PathingStreamLoadGame_vtbl**)(visitor))->DoRead_1)(visitor, &this->angleAcceleration);
}

// sub_140472be0  name: MovementParameters::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IMovementParameters; the LE vtable of the class has the same number of slots and this function there)
// Calls vfunc[1] on obj with five floats from self (+0x10..+0x20); last call is returned.
long long MovementParameters::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(140472be0);
    MovementParameters* self = this;
    typedef long long (*VF)(void*, float);
    self = self;
    arStream->DoWrite_1(self->maxSpeed);
    arStream->DoWrite_1(self->acceleration);
    arStream->DoWrite_1(self->deceleration);
    arStream->DoWrite_1(self->maxRotationSpeed);
    return ((long long (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)arStream)->DoWrite_1)(arStream, self->angleAcceleration);
}

// sub_1404728d0  name: MovementParameters::GetAcceleration  // src: COMMONLIB (vtable slot 0x2)
float MovementParameters::GetAcceleration() {
    SKD_FN(1404728d0);
    return this->acceleration;
}

// sub_1404728e0  name: MovementParameters::GetAngleAcceleration  // src: COMMONLIB (vtable slot 0x4)
float MovementParameters::GetAngleAcceleration() {
    SKD_FN(1404728e0);
    return this->angleAcceleration;
}

// sub_140472970  name: MovementParameters::GetDeceleration  // src: COMMONLIB (vtable slot 0x3)
float MovementParameters::GetDeceleration() {
    SKD_FN(140472970);
    return this->deceleration;
}

// sub_140472980  name: MovementParameters::GetMaxRotationSpeed  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IMovementParameters; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
float MovementParameters::GetMaxRotationSpeed_140472980() {
    SKD_FN(140472980);
    return this->maxRotationSpeed;
}

// sub_140472990  name: MovementParameters::GetMaxSpeed  // src: COMMONLIB (vtable slot 0x1)
float MovementParameters::GetMaxSpeed() {
    SKD_FN(140472990);
    return this->maxSpeed;
}
