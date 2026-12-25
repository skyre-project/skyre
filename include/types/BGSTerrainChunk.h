// BGSTerrainChunk -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSTerrainChunk/BGSTerrainChunk.cpp, src/shared/tesforms/BGSTerrainChunk/BGSTerrainChunk_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTerrainNode;
struct BSGeometry;
struct BSMultiBoundNode;

struct Opaque_140510d90_ownerPtr;  // classhdr: method type
struct NiStream;  // classhdr: method type
struct ShadowSceneNode;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct BGSTerrainChunk {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    BGSTerrainNode* terrainNode;              // 00
    BSGeometry* landMesh;                     // 08  NiPointer<BSGeometry>
    BSMultiBoundNode* waterNode;              // 10  NiPointer<BSMultiBoundNode>
    BSMultiBoundNode* chunk;                  // 18  NiPointer<BSMultiBoundNode>
    bool doneLoading;                         // 20
    bool attached;                            // 21
    bool waterAttached;                       // 22
    bool prepared;                            // 23
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSTerrainChunk* Construct(Opaque_140510d90_ownerPtr* ownerPtr /* src: GUESS (low) */, NiStream* niStream /* src: GUESS (medium) */, int cellX /* src: GUESS (medium) */, int cellY /* src: GUESS (medium) */); // sub_140510d90
    SKD_METHOD void Dtor();                             // sub_1405110c0
    SKD_METHOD void Attach();                           // sub_1405111e0
    SKD_METHOD long long Detach();                      // sub_140511400
    SKD_METHOD unsigned int Prepare();                  // sub_140511960
    SKD_METHOD long long AttachWater(ShadowSceneNode* unused /* src: GUESS (low) */); // sub_1405115e0
    static SKD_METHOD void InitStaticSetting();         // sub_140511810
    SKD_METHOD long long OnLoadFinished();              // sub_1405113c0
    SKD_METHOD long long GetTexture(int aTexType /* name src: FO4_PDB */);          // sub_140511520
    static SKD_METHOD long long UpdateMultiBoundVisibility(NiCamera* self, BSCullingProcess* secondArg /* src: GUESS (low) */); // sub_140511590
    static SKD_METHOD long long SetMapMode(char flag /* src: GUESS (low) */); // sub_140511630
    static SKD_METHOD char* QNoiseTexture();            // sub_140511890
    SKD_METHOD void Hide();                             // sub_1405117b0
    SKD_METHOD void Show();                             // sub_1405117e0
};

static_assert(sizeof(BGSTerrainChunk) == 0x28, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, terrainNode) == 0x00, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, landMesh) == 0x08, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, waterNode) == 0x10, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, chunk) == 0x18, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, doneLoading) == 0x20, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, attached) == 0x21, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, waterAttached) == 0x22, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, prepared) == 0x23, "BGSTerrainChunk layout");
static_assert(offsetof(BGSTerrainChunk, pad24) == 0x24, "BGSTerrainChunk layout");
