// IRendererResourceManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IRendererResourceManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IRendererResourceManager;

struct IRendererResourceManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateTriShape;  // src: FO4_PDB
    /* 002 */ void* CreateTriShape_02;
    /* 003 */ void* CreateTriShapeRendererData;
    /* 004 */ void* IncRefTriShape;
    /* 005 */ void* DecRefTriShape;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* CreateDynamicTriShape;  // src: FO4_PDB
    /* 009 */ void* vf9;
    /* 00A */ void* IncRefDynamicTriShape;
    /* 00B */ void* DecRefDynamicTriShape;
    /* 00C */ void* ApplyMaterials;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* CreateParticleShape;  // src: FO4_PDB
    /* 011 */ void* IncRefParticleShape;  // src: FO4_PDB
    /* 012 */ void* DecRefParticleShape;  // src: FO4_PDB
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
    /* 019 */ void* vf19;
    /* 01A */ void* LoadSourceTextureFromStream;
    /* 01B */ void* IncRefTexture;
    /* 01C */ void* DecRefTexture;
    /* 01D */ void* GetTextureWidthHeight;  // src: FO4_PDB
    /* 01E */ void* CreateSkinPartitionBuffer;
    /* 01F */ void* DestroySkinPartitionBuffer;
    /* 020 */ void* vf20;
    /* 021 */ void* UpdateIndexBufferForInstancing;
    /* 022 */ void* FindIntersectionsTriShapeFastPath;  // src: FO4_PDB
    /* 023 */ void* GetShaderFrameCount;
    /* 024 */ void* vf24;
    /* 025 */ void* vf25;
    /* 026 */ void* vf26;
    /* 027 */ void* vf27;
};
static_assert(sizeof(IRendererResourceManager_vtbl) == 0x140, "IRendererResourceManager vtable");

struct IRendererResourceManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IRendererResourceManager();         // slot 000
    virtual void CreateTriShape();                      // slot 001  signature unknown
    virtual void CreateTriShape_02();                                 // slot 002  signature unknown
    virtual void CreateTriShapeRendererData();                                 // slot 003  signature unknown
    virtual void IncRefTriShape();                                 // slot 004  signature unknown
    virtual void DecRefTriShape();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void CreateDynamicTriShape();               // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void IncRefDynamicTriShape();                                 // slot 00A  signature unknown
    virtual void DecRefDynamicTriShape();                                 // slot 00B  signature unknown
    virtual void ApplyMaterials();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void CreateParticleShape();                 // slot 010  signature unknown
    virtual void IncRefParticleShape();                 // slot 011  signature unknown
    virtual void DecRefParticleShape();                 // slot 012  signature unknown
    virtual void vf13();                                // slot 013  signature unknown
    virtual void vf14();                                // slot 014  signature unknown
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown
    virtual void vf17();                                // slot 017  signature unknown
    virtual void vf18();                                // slot 018  signature unknown
    virtual void vf19();                                // slot 019  signature unknown
    virtual void LoadSourceTextureFromStream();                                // slot 01A  signature unknown
    virtual void IncRefTexture();                                // slot 01B  signature unknown
    virtual void DecRefTexture();                                // slot 01C  signature unknown
    virtual void GetTextureWidthHeight();               // slot 01D  signature unknown
    virtual void CreateSkinPartitionBuffer();                                // slot 01E  signature unknown
    virtual void DestroySkinPartitionBuffer();                                // slot 01F  signature unknown
    virtual void vf20();                                // slot 020  signature unknown
    virtual void UpdateIndexBufferForInstancing();                                // slot 021  signature unknown
    virtual void FindIntersectionsTriShapeFastPath();   // slot 022  signature unknown
    virtual void GetShaderFrameCount();                                // slot 023  signature unknown
    virtual void vf24();                                // slot 024  signature unknown
    virtual void vf25();                                // slot 025  signature unknown
    virtual void vf26();                                // slot 026  signature unknown
    virtual void vf27();                                // slot 027  signature unknown

    // flat union member was: const IRendererResourceManager_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IRendererResourceManager* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141582040
};

static_assert(sizeof(IRendererResourceManager) == 0x8, "IRendererResourceManager layout");
