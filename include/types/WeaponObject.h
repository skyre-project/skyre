// WeaponObject -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. Name: // src: EXE (vftable symbol named in the constructor / destructor, Hex-Rays)
// CLASS MODE: virtual slots and the methods of src/game/misc/WeaponObject.cpp;
// keep it in step with the class file.
// REAL BASES: bhkBlendCollisionObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkBlendCollisionObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bhkBlendCollisionObject.h"


struct NiCloningProcess;  // classhdr: method type
struct bhkBlendCollisionObject;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct WeaponObject : public bhkBlendCollisionObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WeaponObject();                     // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* WeaponObject:: CreateClone(NiCloningProcess* initParam /* src: GUESS (low) */); // sub_14107fa10
    SKD_METHOD WeaponObject* sub_14107faf0();           // sub_14107faf0
    SKD_METHOD void Destruct();                         // sub_14107fb20
    __declspec(noinline) bhkBlendCollisionObject* Construct(int initArg /* src: GUESS (low) */, void* geometryRef /* src: GUESS (low) */, NiNode* sceneNode /* src: GUESS (low) */, long long source /* src: GUESS (low) */, char arg6 /* src: GUESS (low) */);           // sub_14107fba0
    SKD_METHOD WeaponObject* DeletingDtor(unsigned int flags);       // sub_141080ce0
    static SKD_METHOD __int64 UpdateChain(NiAVObject* self); // sub_1410808b0
    SKD_METHOD void UpdateConstraints(unsigned char mode /* src: GUESS (low) */, int index /* src: GUESS (low) */, void* stopLimit__p, NiNode* node /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_14107fd40
    static SKD_METHOD void UpdateRigidBodyTransforms(void* node__p, void* above__p); // sub_1410805a0
};

static_assert(sizeof(WeaponObject) == 0x48, "WeaponObject layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x48
