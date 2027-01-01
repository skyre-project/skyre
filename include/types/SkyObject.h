// SkyObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/SkyObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiNode;
struct Sky;
struct SkyObject;

struct SkyObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyObject* self, unsigned int flags);
    /* 001 */ NiNode* (*GetRoot)(SkyObject* self);
    /* 002 */ void (*Init)(SkyObject* self, NiNode* root);
    /* 003 */ void (*Update)(SkyObject* self, Sky* sky, float arg2);
};
static_assert(sizeof(SkyObject_vtbl) == 0x20, "SkyObject vtable");

struct SkyObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyObject();                        // slot 000
    virtual SKD_METHOD NiNode* GetRoot();               // slot 001  sub_14041a200
    virtual __declspec(noinline) void Init(NiNode* root);         // slot 002  sub_14041a210
    virtual void Update(Sky* sky, float arg2);          // slot 003

    // flat union member was: const SkyObject_vtbl* vtbl;                   // classhdr: vtable access

    NiNode* root;                             // 08  NiPointer<NiNode>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) SkyObject* Construct();                  // sub_14041a150
    __declspec(noinline) void Destruct();                         // sub_14041a180
    SKD_METHOD SkyObject* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14041a320
};

static_assert(sizeof(SkyObject) == 0x10, "SkyObject layout");
static_assert(offsetof(SkyObject, root) == 0x08, "SkyObject layout");
