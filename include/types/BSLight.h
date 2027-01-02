// BSLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSLight/BSLight.cpp, src/engine/bsgraphics/BSLight/BSLight_p2.cpp, src/engine/bsgraphics/BSLight/BSLight_p3.cpp, src/engine/bsgraphics/BSLight/BSLight_p4.cpp, src/engine/bsgraphics/BSLight/BSLight_p5.cpp;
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

struct BSCullingProcess;
struct BSLensFlareRenderData;
struct BSMultiBoundRoom;
struct BSPortal;
struct BSPortalGraph;
struct BSPortalSharedNode;
struct NiAVObject;
struct NiLight;
struct BSLight;

struct NiCullingProcess;  // classhdr: method type
struct BSPortalGraphEntry;  // classhdr: method type
struct BSParabolicCullingProcess;  // classhdr: method type
struct BSGeometry;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BSLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSLight* self);
    /* 002 */ bool (*SetLight)(BSLight* self, NiLight* light);
    /* 003 */ bool (*IsShadowLight)(BSLight* self);
};
static_assert(sizeof(BSLight_vtbl) == 0x20, "BSLight vtable");

struct BSLight : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSLight();                          // slot 000
    virtual SKD_METHOD char SetLight(NiLight* light /* src: GUESS (high) */); // slot 002  sub_141576ad0
    virtual bool IsShadowLight();                       // slot 003

    // flat union member was: const BSLight_vtbl* vtbl;                     // classhdr: vtable access

    float luminance;                          // 10
    float lodDimmer;                          // 14
    clib::BV_BSLight_geomList geomList;       // 18  NodeListT<NiPointer<BSTriShape>> (view: our accesses)
    uint64_t lensFlareFrames;                 // 38  std::uint64_t  // src: GUESS (confidence: medium) (read as the pair of last seen frame and consecutive frame count for the lens flare)
    uint32_t lensFlareIndex;                  // 40  std::uint32_t  // src: FO4_PDB +0x40 (old: unk040)
    bool pointLight;                          // 44
    bool ambientLight;                        // 45
    bool dynamic;                             // 46
    bool portalStrict;                        // 47
    NiLight* light;                           // 48  NiPointer<NiLight>
    clib::NiPoint3 worldTranslate;            // 50  NiPoint3
    uint32_t frustrumCull;                    // 5C  std::uint32_t
    uint8_t unk060;                           // 60  std::uint8_t
    bool affectLand;                          // 61
    bool affectWater;                         // 62
    bool lodFade;                             // 63
    uint32_t unk064;                          // 64  std::uint32_t
    void* geomListFence;                      // 68  NiTListItem<NiPointer<BSTriShape>>*
    uint8_t unk070[96];                       // 70  std::uint8_t [96]
    uint8_t unk0D0;                           // D0  std::uint8_t
    uint8_t pad0D1;                           // D1  std::uint8_t
    uint16_t pad0D2;                          // D2  std::uint16_t
    uint32_t pad0D4;                          // D4  std::uint32_t
    clib::BSTArray<BSMultiBoundRoom*> rooms;  // D8  BSTArray<BSMultiBoundRoom*>
    clib::BSTArray<BSPortal*> portals;        // F0  BSTArray<BSPortal*>
    clib::BSTArray<BSPortalSharedNode*> portalSharedNodes; // 108  BSTArray<BSPortalSharedNode*>
    BSPortalGraph* portalGraph;               // 120
    BSCullingProcess* cullingProcess;         // 128
    NiAVObject* objectNode;                   // 130  NiPointer<NiAVObject>
    BSLensFlareRenderData* lensFlareData;     // 138

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct() noexcept;                         // sub_141575af0
    SKD_METHOD unsigned short TestFrustumCull(NiCullingProcess* vol /* src: GUESS (medium) */);          // sub_141575d20
    SKD_METHOD void RemoveLightFromRoomAndPortals(BSPortalGraphEntry* portalEntry /* src: GUESS (low) */, BSMultiBoundRoom* other /* src: GUESS (medium) */); // sub_141576110
    SKD_METHOD void AddObject(long long* geometry /* src: GUESS (low) */, BSParabolicCullingProcess* culling /* src: GUESS (medium) */, char forceAccum /* src: GUESS (low) */);               // sub_141576390
    SKD_METHOD void AddObjectCullVis(long long* node /* src: GUESS (low) */, long long* visitor /* src: GUESS (low) */, char recurse /* src: GUESS (low) */);        // sub_141576490
    SKD_METHOD void RemoveAllGeometry();                // sub_141576870
    SKD_METHOD bool BoundWithinLightRadius(float* point /* src: GUESS (medium) */, long long* obj__p /* src: GUESS (medium) */, float t /* src: GUESS (low) */);   // sub_1415768e0
    SKD_METHOD BSLight* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);          // sub_141578840
    SKD_METHOD BSLight* Construct();                    // sub_141575930
    SKD_METHOD float CalculateLuminance(float* worldPos /* src: GUESS (medium) */, char* other /* src: GUESS (low) */); // sub_141576ca0
    SKD_METHOD void RemoveStaleGeometry_77170();                // sub_141577170
    SKD_METHOD void CollectLitGeometry(void* root__p);  // sub_141577940
    SKD_METHOD bool FrustumFrustumIntersection(float* cameraA /* src: GUESS (high) */, float* cameraB /* src: GUESS (high) */); // sub_141577a10
    SKD_METHOD void AddGeometry(BSGeometry* geom /* src: GUESS (high) */);    // sub_1415765d0
    SKD_METHOD void ParseObjectAddRadiusRec(NiAVObject* sceneObject /* src: GUESS (medium) */, BSCullingProcess* cullProcess /* src: GUESS (medium) */, unsigned char visitAll /* src: GUESS (medium) */); // sub_141577480
    SKD_METHOD float ComputeLightContribution(float* point /* src: GUESS (low) */, float* target /* src: GUESS (low) */, NiLight* exclude /* src: GUESS (medium) */); // sub_141576db0
    SKD_METHOD void ParseObjectAddRadius(NiNode* pobj /* src: GUESS (medium) */, BSParabolicCullingProcess* cullProcess /* src: GUESS (low) */, char visitAll /* src: GUESS (medium) */);         // sub_1415776b0
    SKD_METHOD void AddLightToRoomAndPortals(BSPortalGraphEntry* registry /* src: GUESS (low) */, BSMultiBoundRoom* room /* src: GUESS (medium) */, bool registerNow /* src: GUESS (medium) */); // sub_141575ef0
    SKD_METHOD void RemoveObject(void* child /* src: GUESS (low) */); // sub_141576830
    static SKD_METHOD void InitSDM();                   // sub_1415769d0
    static SKD_METHOD void KillSDM();                   // sub_141576a90
    SKD_METHOD void RemoveFromPortalGraph();            // sub_1415772e0
    SKD_METHOD void* UpdateGeometryForShadowLight_Recurse(void* node__p); // sub_141578590
    SKD_METHOD float ComputeLuminance(const float* point /* src: GUESS (medium) */); // sub_141577060
    SKD_METHOD void AddAffectedGeometry();              // sub_141577100
    SKD_METHOD void Destruct_1415786f0();               // sub_1415786f0
    __declspec(noinline) long long Destruct_1415787b0();          // sub_1415787b0
    __declspec(noinline) long long ClearNodeList() noexcept;               // sub_141578820
};

static_assert(sizeof(BSLight) == 0x140, "BSLight layout");
static_assert(offsetof(BSLight, _refCount) == 0x08, "BSLight layout");
static_assert(offsetof(BSLight, unk0C) == 0x0C, "BSLight layout");
static_assert(offsetof(BSLight, luminance) == 0x10, "BSLight layout");
static_assert(offsetof(BSLight, lodDimmer) == 0x14, "BSLight layout");
static_assert(offsetof(BSLight, geomList) == 0x18, "BSLight layout");
static_assert(offsetof(BSLight, lensFlareFrames) == 0x38, "BSLight layout");
static_assert(offsetof(BSLight, lensFlareIndex) == 0x40, "BSLight layout");
static_assert(offsetof(BSLight, pointLight) == 0x44, "BSLight layout");
static_assert(offsetof(BSLight, ambientLight) == 0x45, "BSLight layout");
static_assert(offsetof(BSLight, dynamic) == 0x46, "BSLight layout");
static_assert(offsetof(BSLight, portalStrict) == 0x47, "BSLight layout");
static_assert(offsetof(BSLight, light) == 0x48, "BSLight layout");
static_assert(offsetof(BSLight, worldTranslate) == 0x50, "BSLight layout");
static_assert(offsetof(BSLight, frustrumCull) == 0x5C, "BSLight layout");
static_assert(offsetof(BSLight, unk060) == 0x60, "BSLight layout");
static_assert(offsetof(BSLight, affectLand) == 0x61, "BSLight layout");
static_assert(offsetof(BSLight, affectWater) == 0x62, "BSLight layout");
static_assert(offsetof(BSLight, lodFade) == 0x63, "BSLight layout");
static_assert(offsetof(BSLight, unk064) == 0x64, "BSLight layout");
static_assert(offsetof(BSLight, geomListFence) == 0x68, "BSLight layout");
static_assert(offsetof(BSLight, unk070) == 0x70, "BSLight layout");
static_assert(offsetof(BSLight, unk0D0) == 0xD0, "BSLight layout");
static_assert(offsetof(BSLight, pad0D1) == 0xD1, "BSLight layout");
static_assert(offsetof(BSLight, pad0D2) == 0xD2, "BSLight layout");
static_assert(offsetof(BSLight, pad0D4) == 0xD4, "BSLight layout");
static_assert(offsetof(BSLight, rooms) == 0xD8, "BSLight layout");
static_assert(offsetof(BSLight, portals) == 0xF0, "BSLight layout");
static_assert(offsetof(BSLight, portalSharedNodes) == 0x108, "BSLight layout");
static_assert(offsetof(BSLight, portalGraph) == 0x120, "BSLight layout");
static_assert(offsetof(BSLight, cullingProcess) == 0x128, "BSLight layout");
static_assert(offsetof(BSLight, objectNode) == 0x130, "BSLight layout");
static_assert(offsetof(BSLight, lensFlareData) == 0x138, "BSLight layout");
