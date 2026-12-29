// BSGraphics -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsgraphics/BSGraphics/BSGraphics.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct NiStream;  // classhdr: method type
struct BSGraphicsBufferPairRecord;  // classhdr: method type
struct NiCamera;  // classhdr: method type
struct Struct_1415312d0;  // classhdr: method type
struct BSGraphicsMappedResource;  // classhdr: method type
struct Struct_14100f6e0;  // classhdr: method type
struct RenderViewState;  // classhdr: method type
struct Struct_14101e4e0;  // classhdr: method type
struct BSSpinLockState;  // classhdr: method type
struct BSGraphics {
    static SKD_METHOD void* CreateInputLayout(uint64_t desc /* src: GUESS (medium) */); // sub_141011750
    static SKD_METHOD unsigned GetFormatBPP(int fmt);   // sub_141011c70
    static SKD_METHOD long long CreateSwapChainRenderTarget(unsigned int index /* src: GUESS (medium) */); // sub_141012480
    static SKD_METHOD void SaveD3D11TextureToFile(void* texture /* src: GUESS (low) */, const char* filePath /* src: GUESS (high) */, int saveFormat /* src: GUESS (medium) */); // sub_141012f80
    static SKD_METHOD int CreateShaderCache(const char* shaderName /* src: GUESS (medium) */, int shaderId /* src: GUESS (medium) */, unsigned long* blob /* src: GUESS (medium) */); // sub_141013230
    static SKD_METHOD void* IsCacheFileValid(const char* path /* src: GUESS (medium) */, const char* comparePath /* src: GUESS (medium) */); // sub_141013310
    static SKD_METHOD void CreateRasterStateObjects();  // sub_14102b6c0
    static SKD_METHOD long long ReleaseStateObjects();  // sub_14102bb40
    static SKD_METHOD long long RenderLocalMap(void* renderCtx__p); // sub_1402485d0
    static SKD_METHOD void InitializeGlobalTables();    // sub_1402a6af0
    static SKD_METHOD void SetupBufferedScreenshot(void* slot__p, unsigned int mode /* src: GUESS (low) */); // sub_140665d30
    static SKD_METHOD long Create3DTexture(char* table /* src: GUESS (medium) */, unsigned slot /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */, int depth /* src: GUESS (medium) */, int usage /* src: GUESS (medium) */, int format /* src: GUESS (medium) */); // sub_14100abb0
    static SKD_METHOD void UpdatePerFrameConstants(long long a1, char flags /* src: GUESS (medium) */); // sub_14100ae80
    static SKD_METHOD void* CreateGeometryBuffers(void* ctx__p, NiStream* stream /* src: GUESS (medium) */, size_t stride /* src: GUESS (low) */, int count /* src: GUESS (low) */, unsigned int dataCount /* src: GUESS (low) */); // sub_14100b530
    static SKD_METHOD BSGraphicsBufferPairRecord* CreateVertexIndexBuffers(void* owner__p, const void* vertexSrc /* src: GUESS (medium) */, unsigned int vertexBytes /* src: GUESS (medium) */, __int64 userData /* src: GUESS (low) */, const void* indexSrc /* src: GUESS (medium) */, unsigned int indexCount /* src: GUESS (medium) */); // sub_14100b770
    static SKD_METHOD void SetPixelShader(void* unused /* src: GUESS (high) */, void* target__p); // sub_141010290
    static SKD_METHOD bool InsertThunk(long long firstArg /* src: GUESS (low) */, long long secondArg /* src: GUESS (low) */); // sub_141012020
    static SKD_METHOD __int64 Shutdown();               // sub_141012cb0
    static SKD_METHOD int CreateOcclusionQueries();     // sub_141012ed0
    static SKD_METHOD long long CreateRenderTarget(char* rtTable /* src: GUESS (medium) */, int idx /* src: GUESS (high) */, const int* desc /* src: GUESS (medium) */); // sub_141015420
    static SKD_METHOD void* CreateVertexBuffer(unsigned int flags /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, long long srcData /* src: GUESS (low) */, unsigned int vertexCount /* src: GUESS (medium) */, float* verts /* src: GUESS (medium) */, long long firstTexCoords /* src: GUESS (medium) */, long long secondTexCoords /* src: GUESS (medium) */, long long norm /* src: GUESS (medium) */, long long tang /* src: GUESS (medium) */, long long bitangent /* src: GUESS (medium) */, long long clr /* src: GUESS (medium) */, long long weights /* src: GUESS (medium) */, long long boneIdx /* src: GUESS (medium) */, long long a14, long long a15, long long a16); // sub_1410187b0
    static SKD_METHOD void PackFloatChannelToBytes(unsigned char* dst /* src: GUESS (medium) */, unsigned strideBytes /* src: GUESS (medium) */, float* samples /* src: GUESS (medium) */, unsigned byteStride /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, float rangeMin /* src: GUESS (medium) */, float rangeMax /* src: GUESS (medium) */, unsigned short* indices /* src: GUESS (medium) */); // sub_141019090
    static SKD_METHOD uint64_t CalcSubresourceIndex(void* self__p, unsigned long long mip, unsigned long long item, unsigned long long slice); // sub_141020650
    static SKD_METHOD void ProcessImageSpaceShaderQueue(NiCamera* camera /* src: GUESS (high) */); // sub_14152ea20
    static SKD_METHOD void* GetVolumetricLightingDefaults(); // sub_141530c50
    static SKD_METHOD int VolumetricLightingNoiseBlur(Struct_1415312d0* self /* src: GUESS (medium) */, NiCamera* ctx /* src: GUESS (low) */, char enableNoise /* src: GUESS (medium) */); // sub_1415312d0
    static SKD_METHOD void FillVolumetricLightingNoise(Struct_1415312d0* self /* src: GUESS (medium) */, float (*generator)(float, float) /* src: GUESS (medium) */, BSGraphicsMappedResource* handle /* src: GUESS (low) */); // sub_141532730
    static SKD_METHOD void UpdateCameraState();         // sub_141537460
    static SKD_METHOD void UpdateCameraProjection();    // sub_1415377f0
    static SKD_METHOD void RefreshCameraViewport();     // sub_141537950
    static SKD_METHOD int ExecuteImagespacePass(void* effect__p, int lastFrameTarget, int target); // sub_14153df60
    static SKD_METHOD void DispatchVolumetricLightingCompute(void* ppTarget__p, Struct_14100f6e0* ctx /* src: GUESS (low) */, unsigned int sizeX /* src: GUESS (low) */, unsigned int sizeY /* src: GUESS (low) */, unsigned int sizeZ /* src: GUESS (low) */); // sub_1415416a0
    static SKD_METHOD RenderViewState* ComputeJitterConstants(Struct_14101e4e0* self /* src: GUESS (low) */, void* out__p, int mode /* src: GUESS (medium) */, float jitterX /* src: GUESS (medium) */, float jitterY /* src: GUESS (medium) */); // sub_1415455c0
    static SKD_METHOD BSSpinLockState* GetThreadRenderContext(); // sub_141555990
    static SKD_METHOD unsigned long long VolumetricLightingUpdateConstants(Struct_1415312d0* settings /* src: GUESS (high) */, NiCamera* camera /* src: GUESS (high) */); // sub_141531b30
    static SKD_METHOD int RenderImageSpaceEffect(void* blend__p, int source, unsigned int target); // sub_1415466e0
};
