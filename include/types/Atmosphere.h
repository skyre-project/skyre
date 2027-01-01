// Atmosphere -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Atmosphere.cpp;
// keep it in step with the class file.
// REAL BASES: SkyObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SkyObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SkyObject.h"

struct BSFogProperty;
struct BSTriShape;
struct NiNode;
struct Sky;
struct Atmosphere;

struct BSMultiBoundNode;  // classhdr: method type
struct NiFogProperty;  // classhdr: method type
struct Atmosphere_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Atmosphere* self, unsigned int flags);
    /* 001 */ NiNode* (*GetRoot)(Atmosphere* self);
    /* 002 */ void (*Init)(Atmosphere* self, NiNode* root);
    /* 003 */ void (*Update)(Atmosphere* self, Sky* sky, float arg2);
    /* 004 */ void* Initialize;  // src: FNV_XBOX_PDB
};
static_assert(sizeof(Atmosphere_vtbl) == 0x28, "Atmosphere vtable");

struct Atmosphere : public SkyObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Atmosphere();                       // slot 000
    virtual SKD_METHOD void Update(Sky* sky, float arg2) override; // slot 003  sub_14040b950
    virtual void Initialize();                          // slot 004  signature unknown

    // flat union member was: const Atmosphere_vtbl* vtbl;                  // classhdr: vtable access

    BSTriShape* atmosphere;                   // 10  NiPointer<BSTriShape>
    BSFogProperty* fog;                       // 18  NiPointer<BSFogProperty>
    NiNode* skyQuadNode;                      // 20  NiPointer<NiNode>
    BSTriShape* skyQuad;                      // 28  NiPointer<BSTriShape>
    bool updateFogDistance;                   // 30
    uint8_t pad31;                            // 31  std::uint8_t
    unsigned char _pad_32[0x2];
    uint32_t pad34;                           // 34  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) Atmosphere* Construct();                 // sub_14040b4f0
    SKD_METHOD void Destruct();                         // sub_14040b5d0
    SKD_METHOD void Initialize(BSMultiBoundNode* skyParam /* src: GUESS (low) */, NiFogProperty* newFog /* src: GUESS (high) */); // sub_14040b740
    SKD_METHOD Atmosphere* DeletingDtor(unsigned int flags);       // sub_14040bc50
};

static_assert(sizeof(Atmosphere) == 0x38, "Atmosphere layout");
static_assert(offsetof(Atmosphere, root) == 0x08, "Atmosphere layout");
static_assert(offsetof(Atmosphere, atmosphere) == 0x10, "Atmosphere layout");
static_assert(offsetof(Atmosphere, fog) == 0x18, "Atmosphere layout");
static_assert(offsetof(Atmosphere, skyQuadNode) == 0x20, "Atmosphere layout");
static_assert(offsetof(Atmosphere, skyQuad) == 0x28, "Atmosphere layout");
static_assert(offsetof(Atmosphere, updateFogDistance) == 0x30, "Atmosphere layout");
static_assert(offsetof(Atmosphere, pad31) == 0x31, "Atmosphere layout");
static_assert(offsetof(Atmosphere, pad34) == 0x34, "Atmosphere layout");
