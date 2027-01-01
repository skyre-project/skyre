// BGSDistantObjectBlock -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSDistantObjectBlock/BGSDistantObjectBlock.cpp, src/shared/tesforms/BGSDistantObjectBlock/BGSDistantObjectBlock_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSTerrainNode;
struct NiNode;

struct Opaque_140505220_terrainNode;  // classhdr: method type
struct NiStream;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct BSCullingProcess;  // classhdr: method type
struct BGSDistantObjectBlock {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    BGSTerrainNode* terrainNode;              // 00
    NiNode* node;                             // 08  NiPointer<NiNode>
    bool doneLoading;                         // 10
    bool attached;                            // 11
    bool prepared;                            // 12
    uint8_t pad13[5];                         // 13  std::uint8_t [5]

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSDistantObjectBlock* Ctor(Opaque_140505220_terrainNode* terrainNode /* src: GUESS (high) */, NiStream* arLoadedStream /* name src: FO4_PDB */); // sub_140505220
    __declspec(noinline) void Detach();                 // sub_1405055f0
    SKD_METHOD void Attach();                           // sub_140505710
    SKD_METHOD void Prepare();                          // sub_140505970
    __declspec(noinline) void ReleaseNode();                      // sub_140505580
    SKD_METHOD long long GetMesh(unsigned int* auiMesh /* name src: FO4_PDB */);              // sub_140505690
    static SKD_METHOD long long UpdateMultiBoundVisibility(NiCamera* self, BSCullingProcess* handle /* src: GUESS (high) */); // sub_1405057e0
};

static_assert(sizeof(BGSDistantObjectBlock) == 0x18, "BGSDistantObjectBlock layout");
static_assert(offsetof(BGSDistantObjectBlock, terrainNode) == 0x00, "BGSDistantObjectBlock layout");
static_assert(offsetof(BGSDistantObjectBlock, node) == 0x08, "BGSDistantObjectBlock layout");
static_assert(offsetof(BGSDistantObjectBlock, doneLoading) == 0x10, "BGSDistantObjectBlock layout");
static_assert(offsetof(BGSDistantObjectBlock, attached) == 0x11, "BGSDistantObjectBlock layout");
static_assert(offsetof(BGSDistantObjectBlock, prepared) == 0x12, "BGSDistantObjectBlock layout");
static_assert(offsetof(BGSDistantObjectBlock, pad13) == 0x13, "BGSDistantObjectBlock layout");
