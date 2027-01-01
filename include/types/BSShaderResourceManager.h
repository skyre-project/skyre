// BSShaderResourceManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsgraphics/BSShaderResourceManager/BSShaderResourceManager.cpp, src/engine/bsgraphics/BSShaderResourceManager/BSShaderResourceManager_p2.cpp;
// keep it in step with the class file.
// REAL BASES: IRendererResourceManager at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IRendererResourceManager=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IRendererResourceManager.h"

struct BSShaderResourceManager;

struct NiSourceTexture;  // classhdr: method type
struct BSShaderResourceManager_vtbl {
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
static_assert(sizeof(BSShaderResourceManager_vtbl) == 0x140, "BSShaderResourceManager vtable");

struct BSShaderResourceManager : public IRendererResourceManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSShaderResourceManager();          // slot 000
    virtual void CreateTriShape() override;             // slot 001  retail: sub_141582090
    virtual void CreateTriShape_02() override;                        // slot 002  retail: sub_141582070
    virtual void CreateTriShapeRendererData() override;                        // slot 003  retail: sub_141582100
    virtual void IncRefTriShape() override;                        // slot 004  retail: sub_141582120
    virtual void DecRefTriShape() override;                        // slot 005  retail: sub_141582140
    virtual void vf6() override;                        // slot 006  retail: sub_141582180
    virtual void vf7() override;                        // slot 007  retail: sub_141582160
    virtual void CreateDynamicTriShape() override;      // slot 008  retail: sub_1415821c0
    virtual void vf9() override;                        // slot 009  retail: sub_1415821a0
    virtual void IncRefDynamicTriShape() override;                        // slot 00A  retail: sub_141582250
    virtual void DecRefDynamicTriShape() override;                        // slot 00B  retail: sub_141582270
    virtual void ApplyMaterials() override;                        // slot 00C  retail: sub_141582290
    virtual void vfD() override;                        // slot 00D  retail: sub_1415822b0
    virtual void vfE() override;                        // slot 00E  retail: sub_141582390
    virtual void vfF() override;                        // slot 00F  retail: sub_141582470
    virtual void CreateParticleShape() override;        // slot 010  retail: sub_1415824b0
    virtual void IncRefParticleShape() override;        // slot 011  retail: sub_1415824c0
    virtual void DecRefParticleShape() override;        // slot 012  retail: sub_1415824d0
    virtual void vf13() override;                       // slot 013  retail: sub_1415824e0
    virtual void vf14() override;                       // slot 014  retail: sub_141582570
    virtual void vf15() override;                       // slot 015  retail: sub_141582550
    virtual void vf16() override;                       // slot 016  retail: sub_141582600
    virtual void vf17() override;                       // slot 017  retail: sub_141582620
    virtual void vf18() override;                       // slot 018  retail: sub_141582640
    virtual void vf19() override;                       // slot 019  retail: sub_141582660
    virtual void LoadSourceTextureFromStream() override;                       // slot 01A  retail: sub_141582680
    virtual void IncRefTexture() override;                       // slot 01B  retail: sub_1415826f0
    virtual void DecRefTexture() override;                       // slot 01C  retail: sub_141582710
    virtual void GetTextureWidthHeight() override;      // slot 01D  retail: sub_141582730
    virtual void CreateSkinPartitionBuffer() override;                       // slot 01E  retail: sub_141582760
    virtual void DestroySkinPartitionBuffer() override;                       // slot 01F  retail: sub_1415827a0
    virtual void vf20() override;                       // slot 020  retail: sub_1415827c0
    virtual void UpdateIndexBufferForInstancing() override;                       // slot 021  retail: sub_141582870
    virtual void FindIntersectionsTriShapeFastPath() override; // slot 022  retail: sub_141582890
    virtual void GetShaderFrameCount() override;                       // slot 023  retail: sub_1415828b0
    virtual void vf24() override;                       // slot 024  retail: sub_1415828c0
    virtual void vf25() override;                       // slot 025  retail: sub_1415828d0
    virtual void vf26() override;                       // slot 026  retail: sub_1415829a0
    virtual void vf27() override;                       // slot 027  retail: sub_1415829c0

    // flat union member was: const BSShaderResourceManager_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long CreateTriShape(int type /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */, long long handleA /* src: GUESS (low) */, long long handleB /* src: GUESS (low) */, long long handleC /* src: GUESS (low) */, const void* data /* src: GUESS (low) */); // sub_141582090
    SKD_METHOD void sub_1415822b0(char* owner /* src: GUESS (low) */, const void* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */); // sub_1415822b0
    SKD_METHOD void sub_141582390(char* obj /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_141582390
    SKD_METHOD void GatherStridedElements(unsigned int* dst /* src: GUESS (medium) */, unsigned int dstStride /* src: GUESS (medium) */, const unsigned int* src /* src: GUESS (medium) */, unsigned int srcStride /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, const unsigned short* idx /* src: GUESS (medium) */); // sub_141582470
    SKD_METHOD __int64 ForwardToResourceBinder(int mode /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, __int64 inputFirst /* src: GUESS (low) */, __int64 inputSecond /* src: GUESS (low) */, __int64 inputThird /* src: GUESS (low) */, __int64 inputFourth /* src: GUESS (low) */); // sub_1415824e0
    SKD_METHOD __int64 CreateVertexBuffer(unsigned int shaderType /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned __int64 key /* src: GUESS (low) */, __int64 buffer /* src: GUESS (low) */, __int64 data /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */); // sub_141582570
    SKD_METHOD void LoadSourceTextureFromStream_141582680(NiSourceTexture* texture /* src: GUESS (medium) */, char unusedArg /* src: GUESS (low) */); // sub_141582680
    SKD_METHOD char* CreateSkinPartitionBuffer_141582760(unsigned size /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, unsigned long long strideIndex /* src: GUESS (low) */); // sub_141582760
    __declspec(noinline) void* CreateEffectShaderProperty(unsigned char value /* src: GUESS (low) */); // sub_1415827c0
    SKD_METHOD BSShaderResourceManager* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1415829d0
    SKD_METHOD long long CreateDynamicTriShape(unsigned int flags /* src: GUESS (low) */, int index /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, unsigned long long inputFirst /* src: GUESS (low) */, unsigned long long inputSecond /* src: GUESS (low) */, unsigned long long inputThird /* src: GUESS (low) */, const void* data /* src: GUESS (medium) */); // sub_1415821c0
    SKD_METHOD long long GetTextureWidthHeight_141582730(void* shaderInfo__p, int* out /* src: GUESS (medium) */, int* outHeight /* src: GUESS (medium) */); // sub_141582730
};

static_assert(sizeof(BSShaderResourceManager) == 0x8, "BSShaderResourceManager layout");
