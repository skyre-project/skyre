// Clouds -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Clouds/Clouds.cpp, src/game/misc/Clouds/Clouds_p2.cpp, src/game/misc/Clouds/Clouds_p3.cpp;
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

struct BSGeometry;
struct NiNode;
struct NiTexture;
struct Sky;
struct TESWeather;
struct Clouds;

struct Struct_14040d030;  // classhdr: method type
struct Clouds_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Clouds* self, unsigned int flags);
    /* 001 */ NiNode* (*GetRoot)(Clouds* self);
    /* 002 */ void (*Init)(Clouds* self, NiNode* root);
    /* 003 */ void (*Update)(Clouds* self, Sky* sky, float arg2);
};
static_assert(sizeof(Clouds_vtbl) == 0x20, "Clouds vtable");

struct Clouds : public SkyObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Clouds();                           // slot 000
    virtual SKD_METHOD void Init(NiNode* parentNode /* src: GUESS (medium) */) override; // slot 002  sub_14040bfd0
    virtual SKD_METHOD void Update(Sky* sky /* src: GUESS (high) */, float arg2 /* src: GUESS (high) */) override; // slot 003  sub_14040c220

    // flat union member was: const Clouds_vtbl* vtbl;                      // classhdr: vtable access

    BSGeometry* clouds[32];                   // 10  NiPointer<BSGeometry> [kTotalLayers]
    uint64_t transTextureHandle[32];          // 110  std::uint64_t [kTotalLayers]  // src: FO4_PDB (confidence: high) Clouds::hTransTexture (one handle per layer, loaded and turned into spTransTexture as in FO4)
    NiTexture* transTexture[32];              // 210  NiPointer<NiTexture> [kTotalLayers]
    clib::NiColor colors[32];                 // 310  NiColor [kTotalLayers]
    float alphas[32];                         // 490
    uint16_t numLayers;                       // 510  std::uint16_t
    bool forceUpdate;                         // 512
    bool needsTransTextureLoad;               // 513  // src: GUESS (confidence: medium) (set on weather change after clearing transTexture; Update then loads them)
    uint32_t pad514;                          // 514  std::uint32_t
    TESWeather* lastWeather;                  // 518

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Clouds* Construct_14040bc90();                     // sub_14040bc90
    SKD_METHOD void Destruct_14040bef0();                         // sub_14040bef0
    SKD_METHOD Clouds* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14040d270
    SKD_METHOD void RemoveTextures();                   // sub_14040cc30
    SKD_METHOD void ClearTransTextures();               // sub_14040cce0
    SKD_METHOD void SetBaseTexturesFromWeather(TESWeather* weather /* src: GUESS (medium) */); // sub_14040cdc0
    SKD_METHOD void CollectTexturePaths(Sky* sky /* src: GUESS (high) */, Struct_14040d030* outList /* src: GUESS (low) */); // sub_14040d030
};

static_assert(sizeof(Clouds) == 0x520, "Clouds layout");
static_assert(offsetof(Clouds, root) == 0x08, "Clouds layout");
static_assert(offsetof(Clouds, clouds) == 0x10, "Clouds layout");
static_assert(offsetof(Clouds, transTextureHandle) == 0x110, "Clouds layout");
static_assert(offsetof(Clouds, transTexture) == 0x210, "Clouds layout");
static_assert(offsetof(Clouds, colors) == 0x310, "Clouds layout");
static_assert(offsetof(Clouds, alphas) == 0x490, "Clouds layout");
static_assert(offsetof(Clouds, numLayers) == 0x510, "Clouds layout");
static_assert(offsetof(Clouds, forceUpdate) == 0x512, "Clouds layout");
static_assert(offsetof(Clouds, needsTransTextureLoad) == 0x513, "Clouds layout");
static_assert(offsetof(Clouds, pad514) == 0x514, "Clouds layout");
static_assert(offsetof(Clouds, lastWeather) == 0x518, "Clouds layout");
