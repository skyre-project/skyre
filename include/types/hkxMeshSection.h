// hkxMeshSection -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272bf0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkRefVariant;
struct hkxIndexBuffer;
struct hkxMaterial;
struct hkxVertexBuffer;
struct hkxMeshSection;

struct hkxMeshSection_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxMeshSection* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxMeshSection* self);
    /* 002 */ void (*calcContentStatistics)(hkxMeshSection* self, void* collector, void* class_);
};
static_assert(sizeof(hkxMeshSection_vtbl) == 0x18, "hkxMeshSection vtable");

struct hkxMeshSection : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxMeshSection();                   // slot 000

    // flat union member was: const hkxMeshSection_vtbl* vtbl;              // classhdr: vtable access

    hkxVertexBuffer* vertexBuffer;            // 10
    clib::hkArrayOf<hkxIndexBuffer*> indexBuffers; // 18
    hkxMaterial* material;                    // 28
    clib::hkArrayOf<hkRefVariant> userChannels; // 30  // src: HAVOK_SDK (type)

    // ---- class methods ----
    SKD_METHOD void collectVertexPositions(void* a2__p); // sub_140cc7630
};

static_assert(sizeof(hkxMeshSection) == 0x40, "hkxMeshSection layout");
static_assert(offsetof(hkxMeshSection, memSizeAndFlags) == 0x08, "hkxMeshSection layout");
static_assert(offsetof(hkxMeshSection, referenceCount) == 0x0A, "hkxMeshSection layout");
static_assert(offsetof(hkxMeshSection, vertexBuffer) == 0x10, "hkxMeshSection layout");
static_assert(offsetof(hkxMeshSection, indexBuffers) == 0x18, "hkxMeshSection layout");
static_assert(offsetof(hkxMeshSection, material) == 0x28, "hkxMeshSection layout");
static_assert(offsetof(hkxMeshSection, userChannels) == 0x30, "hkxMeshSection layout");
