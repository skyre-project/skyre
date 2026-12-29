// Sun -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Sun.cpp, src/game/misc/Sun_p2.cpp;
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

struct BSShaderAccumulator;
struct BSTriShape;
struct NiBillboardNode;
struct NiDirectionalLight;
struct NiNode;
struct Sky;
struct Sun;

struct NiCamera;  // classhdr: method type
struct Sun_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Sun* self, unsigned int flags);
    /* 001 */ NiNode* (*GetRoot)(Sun* self);
    /* 002 */ void (*Init)(Sun* self, NiNode* root);
    /* 003 */ void (*Update)(Sun* self, Sky* sky, float arg2);
};
static_assert(sizeof(Sun_vtbl) == 0x20, "Sun vtable");

struct Sun : public SkyObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Sun();                              // slot 000
    virtual SKD_METHOD void Init(NiNode* root /* src: COMMONLIB (Init parameter a_root) */) override; // slot 002  sub_14041b290
    virtual void Update(Sky* sky, float arg2) override; // slot 003  retail: sub_14041bd90

    // flat union member was: const Sun_vtbl* vtbl;                         // classhdr: vtable access

    NiBillboardNode* sunBaseNode;             // 10  NiPointer<NiBillboardNode>
    NiBillboardNode* sunGlareNode;            // 18  NiPointer<NiBillboardNode>
    BSTriShape* sunBase;                      // 20  NiPointer<BSTriShape>
    BSTriShape* sunQuery;                     // 28  NiPointer<BSTriShape>
    BSTriShape* sunGlare;                     // 30  NiPointer<BSTriShape>
    NiDirectionalLight* light;                // 38  NiPointer<NiDirectionalLight>
    NiDirectionalLight* cloudLight;           // 40  NiPointer<NiDirectionalLight>
    float glareScale;                         // 48
    bool doOcclusionTests;                    // 4C
    uint8_t pad4D;                            // 4D  std::uint8_t
    uint16_t pad4E;                           // 4E  std::uint16_t
    BSShaderAccumulator* sunAccumulator;      // 50  NiPointer<BSShaderAccumulator>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Sun* Construct_14041adf0();                        // sub_14041adf0
    SKD_METHOD void ReleaseMembers();                   // sub_14041afe0
    SKD_METHOD unsigned Update_14041bd90(Sky* sky, float afSecondsPassed /* name src: FO4_PDB */); // sub_14041bd90
    SKD_METHOD void CalculateSunGlare(unsigned int queryFlags /* src: GUESS (low) */, BSShaderAccumulator* newAccumulator__p, NiCamera* extra /* src: GUESS (low) */);    // sub_14041c960
    SKD_METHOD Sun* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);              // sub_14041cca0
    SKD_METHOD float GetIntensity();                    // sub_14041b230
    SKD_METHOD float GetSunOcclusionPercent();          // sub_14041ad30
    SKD_METHOD void StopSunOcclusion();                 // sub_14041ca40
    SKD_METHOD char** RemoveTextures();                 // sub_14041ca70
    SKD_METHOD void GetSunPositionData_1cbb0(void* object__p); // sub_14041cbb0
};

static_assert(sizeof(Sun) == 0x58, "Sun layout");
static_assert(offsetof(Sun, root) == 0x08, "Sun layout");
static_assert(offsetof(Sun, sunBaseNode) == 0x10, "Sun layout");
static_assert(offsetof(Sun, sunGlareNode) == 0x18, "Sun layout");
static_assert(offsetof(Sun, sunBase) == 0x20, "Sun layout");
static_assert(offsetof(Sun, sunQuery) == 0x28, "Sun layout");
static_assert(offsetof(Sun, sunGlare) == 0x30, "Sun layout");
static_assert(offsetof(Sun, light) == 0x38, "Sun layout");
static_assert(offsetof(Sun, cloudLight) == 0x40, "Sun layout");
static_assert(offsetof(Sun, glareScale) == 0x48, "Sun layout");
static_assert(offsetof(Sun, doOcclusionTests) == 0x4C, "Sun layout");
static_assert(offsetof(Sun, pad4D) == 0x4D, "Sun layout");
static_assert(offsetof(Sun, pad4E) == 0x4E, "Sun layout");
static_assert(offsetof(Sun, sunAccumulator) == 0x50, "Sun layout");
