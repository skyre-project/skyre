// hkxScene -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272de0), bases from its RTTI.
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

struct hkxCamera;
struct hkxLight;
struct hkxMaterial;
struct hkxMesh;
struct hkxNode;
struct hkxNodeSelectionSet;
struct hkxSkinBinding;
struct hkxTextureFile;
struct hkxTextureInplace;
struct hkxScene;

struct hkxScene_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxScene* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxScene* self);
    /* 002 */ void (*calcContentStatistics)(hkxScene* self, void* collector, void* class_);
};
static_assert(sizeof(hkxScene_vtbl) == 0x18, "hkxScene vtable");

struct hkxScene : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxScene();                         // slot 000

    // flat union member was: const hkxScene_vtbl* vtbl;                    // classhdr: vtable access

    clib::hkStringPtr modeller;               // 10
    clib::hkStringPtr asset;                  // 18
    float sceneLength;                        // 20
    unsigned char _pad_24[0x4];
    hkxNode* rootNode;                        // 28
    clib::hkArrayOf<hkxNodeSelectionSet*> selectionSets; // 30
    clib::hkArrayOf<hkxCamera*> cameras;      // 40
    clib::hkArrayOf<hkxLight*> lights;        // 50
    clib::hkArrayOf<hkxMesh*> meshes;         // 60
    clib::hkArrayOf<hkxMaterial*> materials;  // 70
    clib::hkArrayOf<hkxTextureInplace*> inplaceTextures; // 80
    clib::hkArrayOf<hkxTextureFile*> externalTextures; // 90
    clib::hkArrayOf<hkxSkinBinding*> skinBindings; // A0
    clib::hkMatrix3f appliedTransform;        // B0

    // ---- class methods ----
    SKD_METHOD void Destruct_140ca48d0();               // sub_140ca48d0
};

static_assert(sizeof(hkxScene) == 0xE0, "hkxScene layout");
static_assert(offsetof(hkxScene, memSizeAndFlags) == 0x08, "hkxScene layout");
static_assert(offsetof(hkxScene, referenceCount) == 0x0A, "hkxScene layout");
static_assert(offsetof(hkxScene, modeller) == 0x10, "hkxScene layout");
static_assert(offsetof(hkxScene, asset) == 0x18, "hkxScene layout");
static_assert(offsetof(hkxScene, sceneLength) == 0x20, "hkxScene layout");
static_assert(offsetof(hkxScene, rootNode) == 0x28, "hkxScene layout");
static_assert(offsetof(hkxScene, selectionSets) == 0x30, "hkxScene layout");
static_assert(offsetof(hkxScene, cameras) == 0x40, "hkxScene layout");
static_assert(offsetof(hkxScene, lights) == 0x50, "hkxScene layout");
static_assert(offsetof(hkxScene, meshes) == 0x60, "hkxScene layout");
static_assert(offsetof(hkxScene, materials) == 0x70, "hkxScene layout");
static_assert(offsetof(hkxScene, inplaceTextures) == 0x80, "hkxScene layout");
static_assert(offsetof(hkxScene, externalTextures) == 0x90, "hkxScene layout");
static_assert(offsetof(hkxScene, skinBindings) == 0xA0, "hkxScene layout");
static_assert(offsetof(hkxScene, appliedTransform) == 0xB0, "hkxScene layout");
