// Moon -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/Moon/Moon.cpp, src/game/misc/Moon/Moon_p2.cpp;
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

struct BSTriShape;
struct NiNode;
struct Sky;
struct Moon;

struct Moon_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Moon* self, unsigned int flags);
    /* 001 */ NiNode* (*GetRoot)(Moon* self);
    /* 002 */ void (*Init)(Moon* self, NiNode* root);
    /* 003 */ void (*Update)(Moon* self, Sky* sky, float arg2);
};
static_assert(sizeof(Moon_vtbl) == 0x20, "Moon vtable");

struct Struct_14040d030;  // classhdr: method type
struct Moon : public SkyObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Moon();                             // slot 000
    virtual void Init(NiNode* root) override;           // slot 002  retail: sub_14040d930
    virtual void Update(Sky* sky, float arg2) override; // slot 003  retail: sub_14040e0f0

    // flat union member was: const Moon_vtbl* vtbl;                        // classhdr: vtable access

    NiNode* moonNode;                         // 10  NiPointer<NiNode>
    NiNode* shadowNode;                       // 18  NiPointer<NiNode>
    BSTriShape* moonMesh;                     // 20  NiPointer<BSTriShape>
    BSTriShape* shadowMesh;                   // 28  NiPointer<BSTriShape>
    clib::BSString stateTextures[8];          // 30  BSString [Phase::kTotal]
    float angleFadeStart;                     // B0
    float angleFadeEnd;                       // B4
    float angleShadowEarlyFade;               // B8
    float speed;                              // BC
    float zOffset;                            // C0
    uint32_t size;                            // C4  std::uint32_t
    uint32_t updateMoonTexture;               // C8  REX::TEnumSet<UpdateStatus, std::uint32_t>
    float pos;                                // CC  // src: FNV_XBOX_PDB +0xCC (old: unkCC)
    float lastPosUpdate;                      // D0  // src: FNV_XBOX_PDB
    uint32_t padD4;                           // D4  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_14040d500(const char* name /* src: GUESS (high) */, float a3, float a4, float a5, float a6, float a7, int a8);           // sub_14040d500
    SKD_METHOD void Destruct_14040d7a0();                         // sub_14040d7a0
    SKD_METHOD unsigned int Init_14040d930(NiNode* root /* src: GUESS (high) */); // sub_14040d930
    SKD_METHOD unsigned int Update_14040e0f0(Sky* sky /* src: GUESS (high) */);           // sub_14040e0f0
    SKD_METHOD Moon* DeletingDtor_14040e9f0(unsigned int deleteFlags /* src: GUESS (high) */);             // sub_14040e9f0
    SKD_METHOD char** RemoveTextures();                 // sub_14040e770
    static SKD_METHOD char UpdatePhase(Sky* apSky /* name src: FO4_PDB */); // sub_14040d370
    SKD_METHOD void AddRandomTexturePath(Sky* sky, Struct_14040d030* object /* src: GUESS (low) */); // sub_14040e8b0
};

static_assert(sizeof(Moon) == 0xD8, "Moon layout");
static_assert(offsetof(Moon, root) == 0x08, "Moon layout");
static_assert(offsetof(Moon, moonNode) == 0x10, "Moon layout");
static_assert(offsetof(Moon, shadowNode) == 0x18, "Moon layout");
static_assert(offsetof(Moon, moonMesh) == 0x20, "Moon layout");
static_assert(offsetof(Moon, shadowMesh) == 0x28, "Moon layout");
static_assert(offsetof(Moon, stateTextures) == 0x30, "Moon layout");
static_assert(offsetof(Moon, angleFadeStart) == 0xB0, "Moon layout");
static_assert(offsetof(Moon, angleFadeEnd) == 0xB4, "Moon layout");
static_assert(offsetof(Moon, angleShadowEarlyFade) == 0xB8, "Moon layout");
static_assert(offsetof(Moon, speed) == 0xBC, "Moon layout");
static_assert(offsetof(Moon, zOffset) == 0xC0, "Moon layout");
static_assert(offsetof(Moon, size) == 0xC4, "Moon layout");
static_assert(offsetof(Moon, updateMoonTexture) == 0xC8, "Moon layout");
static_assert(offsetof(Moon, pos) == 0xCC, "Moon layout");
static_assert(offsetof(Moon, lastPosUpdate) == 0xD0, "Moon layout");
static_assert(offsetof(Moon, padD4) == 0xD4, "Moon layout");
