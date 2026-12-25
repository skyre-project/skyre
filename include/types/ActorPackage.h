// ActorPackage -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the name) so the class's functions can
// live in a class file. fields: types/Struct_1406e01d0.h. Name: // src: LE_MAP (member functions of the class in the LE map)
// CLASS MODE: virtual slots and the methods of src/game/actors/Actor/ActorPackage.cpp, src/game/actors/ActorPackage.cpp, src/shared/tesforms/ActorPackage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Actor;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSTypedItem;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveFormBuffer;  // classhdr: method type
struct ActorPackage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Clear(Actor* arg /* src: GUESS (low) */);             // sub_1406e0210
    SKD_METHOD void NullOut();                          // sub_1406e0300
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1406e08a0
    SKD_METHOD int InitLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1406e0b40
    SKD_METHOD char FinishLoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1406e0c90
    SKD_METHOD void SetPackage(BGSTypedItem* apOldExecState /* name src: FO4_PDB */, void* arContext__p, TESPackage* newRef /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1406e0e20
    SKD_METHOD void ClearPackage(BGSTypedItem* obj /* src: GUESS (medium) */, void* arg__p);    // sub_1406e0e60
    SKD_METHOD void SetPackageData(void** newChild /* src: GUESS (medium) */); // sub_1406e0f50
    SKD_METHOD void InitFromPackage(TESPackage* instance /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, Actor* arg /* src: GUESS (medium) */); // sub_1406e0420
    SKD_METHOD long long SaveGame(BGSSaveFormBuffer* archive /* src: GUESS (medium) */); // sub_1406e0680
    SKD_METHOD unsigned int ApplyFlagOverrides(void* mask__p); // sub_1406e0db0
    SKD_METHOD char* Construct_1406e01a0();             // sub_1406e01a0
    SKD_METHOD void ResetAndReleaseHeldObject();        // sub_1406e01d0
    SKD_METHOD void* GetProcedureExecState();           // sub_1406e0620
    SKD_METHOD void SetProcedureExecState();            // sub_1406e0640
};
