// hkxMaterial -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272470), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkxAttributeHolder at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkxAttributeHolder=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkxAttributeHolder.h"

struct hkxAttributeGroup;
struct hkxMaterial__Property;
struct hkxMaterial__TextureStage;
struct hkxMaterial;

struct hkxMaterial_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxMaterial* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxMaterial* self);
    /* 002 */ void (*calcContentStatistics)(hkxMaterial* self, void* collector, void* class_);
};
static_assert(sizeof(hkxMaterial_vtbl) == 0x18, "hkxMaterial vtable");

struct hkxMaterial : public hkxAttributeHolder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxMaterial();                      // slot 000

    // flat union member was: const hkxMaterial_vtbl* vtbl;                 // classhdr: vtable access

    clib::hkStringPtr name;                   // 20
    clib::hkArrayOf<hkxMaterial__TextureStage> stages; // 28
    unsigned char _pad_38[0x8];
    clib::hkVector4f diffuseColor;            // 40
    clib::hkVector4f ambientColor;            // 50
    clib::hkVector4f specularColor;           // 60
    clib::hkVector4f emissiveColor;           // 70
    clib::hkArrayOf<hkxMaterial*> subMaterials; // 80
    clib::hkVariantOf* extraData;             // 90  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkxMaterial__Property> properties; // 98
    unsigned char _pad_A8[0x8];

    // ---- class methods ----
    SKD_METHOD bool* hasProperty(bool* out, int key);   // sub_140ca3270
};

static_assert(sizeof(hkxMaterial) == 0xB0, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, memSizeAndFlags) == 0x08, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, referenceCount) == 0x0A, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, attributeGroups) == 0x10, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, name) == 0x20, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, stages) == 0x28, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, diffuseColor) == 0x40, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, ambientColor) == 0x50, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, specularColor) == 0x60, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, emissiveColor) == 0x70, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, subMaterials) == 0x80, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, extraData) == 0x90, "hkxMaterial layout");
static_assert(offsetof(hkxMaterial, properties) == 0x98, "hkxMaterial layout");
