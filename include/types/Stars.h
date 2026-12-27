// Stars -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Stars.cpp;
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

struct NiNode;
struct Sky;
struct Stars;

struct Stars_vtbl {
    /* 000 */ void* (*__vecDelDtor)(Stars* self, unsigned int flags);
    /* 001 */ NiNode* (*GetRoot)(Stars* self);
    /* 002 */ void (*Init)(Stars* self, NiNode* root);
    /* 003 */ void (*Update)(Stars* self, Sky* sky, float arg2);
};
static_assert(sizeof(Stars_vtbl) == 0x20, "Stars vtable");

struct Stars : public SkyObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~Stars();                            // slot 000
    virtual void Init(NiNode* root) override;           // slot 002  retail: sub_14041a4a0
    virtual SKD_METHOD void Update(Sky* sky /* src: GUESS (high) */, float arg2 /* src: GUESS (high) */) override; // slot 003  sub_14041a4b0

    // flat union member was: const Stars_vtbl* vtbl;                       // classhdr: vtable access

    NiNode* stars;                            // 10  NiPointer<NiNode>
    float alpha;                              // 18
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Stars* Construct();                      // sub_14041a3c0
    SKD_METHOD void* Destruct();                        // sub_14041a400
    SKD_METHOD long long LoadGeometry(char* name /* src: GUESS (medium) */);         // sub_14041aa00
    SKD_METHOD long long UnloadGeometry();              // sub_14041aab0
    SKD_METHOD Stars* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_14041ab10
};

static_assert(sizeof(Stars) == 0x20, "Stars layout");
static_assert(offsetof(Stars, root) == 0x08, "Stars layout");
static_assert(offsetof(Stars, stars) == 0x10, "Stars layout");
static_assert(offsetof(Stars, alpha) == 0x18, "Stars layout");
static_assert(offsetof(Stars, pad1C) == 0x1C, "Stars layout");
