// BSFaceGenModel -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenModel.cpp, src/engine/facegen/BSFaceGenModel_p2.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSFaceGenModelMeshData;
struct BSFaceGenModel;

struct BSFaceGenModel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenModel* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenModel* self);
};
static_assert(sizeof(BSFaceGenModel_vtbl) == 0x10, "BSFaceGenModel vtable");

struct Struct_140435020;  // classhdr: method type
struct BSFaceGenModel : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenModel();                   // slot 000

    // flat union member was: const BSFaceGenModel_vtbl* vtbl;              // classhdr: vtable access

    BSFaceGenModelMeshData* modelMeshData;    // 10  BSTSmartPointer<BSFaceGenModelMeshData>
    uint32_t meshProtect;                     // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140434fc0
    SKD_METHOD bool TryResolveTintedRef(long long** out /* src: GUESS (medium) */); // sub_1404351a0
    SKD_METHOD char CreateNewMesh(char** smartRef /* src: GUESS (medium) */); // sub_1404352c0
    SKD_METHOD unsigned char ApplyMorphToExistingMesh(void* ctx /* src: GUESS (low) */, void** obj /* src: GUESS (medium) */, void** pp /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140435600
    SKD_METHOD BSFaceGenModel* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140435cb0
    SKD_METHOD bool LoadModelMesh(void* modelDB /* src: GUESS (medium) */, const char* animPath /* src: GUESS (medium) */, bool animFlag /* src: GUESS (low) */); // sub_1404357a0
    SKD_METHOD BSFaceGenModel* Construct_140434f80();   // sub_140434f80
    SKD_METHOD Struct_140435020* Construct_140435020(BSFaceGenModel* source /* src: GUESS (low) */); // sub_140435020
    SKD_METHOD void UnloadMeshData();                   // sub_140435720
};

static_assert(sizeof(BSFaceGenModel) == 0x20, "BSFaceGenModel layout");
static_assert(offsetof(BSFaceGenModel, _refCount) == 0x08, "BSFaceGenModel layout");
static_assert(offsetof(BSFaceGenModel, unk0C) == 0x0C, "BSFaceGenModel layout");
static_assert(offsetof(BSFaceGenModel, modelMeshData) == 0x10, "BSFaceGenModel layout");
static_assert(offsetof(BSFaceGenModel, meshProtect) == 0x18, "BSFaceGenModel layout");
static_assert(offsetof(BSFaceGenModel, pad1C) == 0x1C, "BSFaceGenModel layout");
