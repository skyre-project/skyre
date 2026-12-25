// name: FOCollisionListener::StoreObjectDamage  // src: FO4_PDB (?StoreObjectDamage@FOCollisionListener@@IEAAXMPEAVbhkNPCollisionObject@@0PEAVTESObjectREFR@@1@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 2.6 above the next one)
#include <math.h>
#include "types/FOCollisionListener.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403fc050_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc050_objA {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1403fc050_objA) == 0x20, "Struct_1403fc050_objA layout");
}
// sub_1403fc050: if |x| >= threshold, call sub_1403fc3c0 twice with swapped tail args; returns second call's result.
extern "C" char DAT_1420a6b90[];

extern "C" double sub_1403fc050(FOCollisionListener* self /* src: GUESS (low) */, float x /* src: GUESS (low) */, Struct_1403fc050_objA* objA /* src: GUESS (low) */, Struct_1403fc050_objA* objB /* src: GUESS (low) */, long long tailA /* src: GUESS (low) */, long long tailB /* src: GUESS (low) */) {
    float ax = fabsf(x);  // src: GUESS (medium) magnitude of x, compared against threshold
    if (ax >= *(float*)fPhysicsDamageSpeedMin) {
        self->StoreObjectDamageHelper(ax, (Struct_1403fc3c0*)objA, (char*)objB, (unsigned*)tailA, (TESObjectREFR*)tailB);
        self->StoreObjectDamageHelper(ax, (Struct_1403fc3c0*)objB, (char*)objA, (unsigned*)tailB, (TESObjectREFR*)tailA);
    }
    double result;
    return result;
}
