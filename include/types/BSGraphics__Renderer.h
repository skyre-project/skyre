// BSGraphics__Renderer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/BSGraphics/BSGraphics__Renderer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Struct_14100c6d0;  // classhdr: method type
struct Struct_14100bcd0;  // classhdr: method type
struct BSTriShape;  // classhdr: method type
struct BSIStream;  // classhdr: method type
struct SkinPartitionIndexBuffer;  // classhdr: method type
struct Struct_14100bac0;  // classhdr: method type
struct Struct_14100f570;  // classhdr: method type
struct BSResourceNiBinaryStream;  // classhdr: method type
struct BSGraphics__Renderer {
    SKD_METHOD int Init(void* initializationParameters__p, void* windowProperties__p, void* window__p); // sub_141007b70
    SKD_METHOD void ResizeWindow(unsigned int index /* src: GUESS (medium) */, int width /* src: GUESS (low) */, int height /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_141008b30
    SKD_METHOD int SetWindowActiveState(char active /* src: GUESS (high) */); // sub_141008be0
    SKD_METHOD void KillWindow(unsigned int windowIndex /* src: GUESS (medium) */); // sub_141008c40
    SKD_METHOD void ResetWindow(unsigned int index /* src: GUESS (medium) */); // sub_1410097f0
    SKD_METHOD float UpdateViewPort(int width /* src: GUESS (medium) */, unsigned int height /* src: GUESS (medium) */, char skipScale /* src: GUESS (low) */); // sub_141009960
    SKD_METHOD long long End();                         // sub_141009f70
    SKD_METHOD long long ClearDepthStencil(unsigned int slot /* src: GUESS (low) */); // sub_14100a530
    SKD_METHOD void CreateRenderTarget(unsigned int slot /* src: GUESS (high) */, long long, int* desc /* src: GUESS (high) */); // sub_14100a590
    SKD_METHOD unsigned long long* DrawInstancedTriShape(long long handle /* src: GUESS (low) */, int flag /* src: GUESS (medium) */, unsigned long long rowBits /* src: GUESS (low) */, int scale /* src: GUESS (low) */, void* srcData__p, unsigned int count /* src: GUESS (medium) */); // sub_14100c2f0
    SKD_METHOD long long MapDynamicTriShapeDynamicData(Struct_14100c6d0* params /* src: GUESS (medium) */, long long offset /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, int count /* src: GUESS (low) */); // sub_14100c720
    SKD_METHOD void* CreateDynamicLineShape(long long srcA /* src: GUESS (low) */, int slot /* src: GUESS (low) */, size_t count /* src: GUESS (low) */, int scale /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, int weight /* src: GUESS (low) */); // sub_14100d270
    SKD_METHOD long long DrawDynamicLineShape(Struct_14100bcd0* desc /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, int count /* src: GUESS (low) */); // sub_14100d3f0
    SKD_METHOD unsigned int UpdateIndexBufferForInstancing(BSTriShape* shape /* src: GUESS (medium) */); // sub_14100d950
    SKD_METHOD void* CreateTextureFromBuffer(int width, unsigned height, long long data, int kind, unsigned fmt, char dynamic); // sub_14100de60
    __declspec(noinline) void* CreateTextureFromFile(const char* path /* src: GUESS (high) */, int mode /* src: GUESS (medium) */); // sub_14100e080
    SKD_METHOD long long SaveTextureToFile(void* req__p, void* data /* src: GUESS (low) */, unsigned int size /* src: GUESS (low) */); // sub_14100e680
    SKD_METHOD __int64 GetTextureDimensions(void* holder__p, int* outWidth /* src: GUESS (medium) desc.Width */, int* outHeight /* src: GUESS (medium) desc.Height */, int* outMipLevels /* src: GUESS (medium) desc.MipLevels */, int* outArraySize /* src: GUESS (medium) desc.ArraySize */); // sub_14100f290
    SKD_METHOD unsigned int GetTextureFormat(void* owner__p); // sub_14100f310
    static SKD_METHOD void SetSRGB(void* self__p, bool useCallRemap /* src: GUESS (low) */); // sub_14100f3a0
    SKD_METHOD void CopyTexturesOffline(void* dstObj__p, unsigned int srcCount /* src: GUESS (medium) */, char** srcViews /* src: GUESS (medium) */, int* coordBegin /* src: GUESS (low) */, int* coordEnd /* src: GUESS (low) */); // sub_14100f980
    SKD_METHOD unsigned long long* CreatePixelShaderFromStream(void* src__p); // sub_14100ffe0
    SKD_METHOD void* CreateComputeShaderFromStream(BSIStream* stream /* src: GUESS (medium) */); // sub_1410102d0
    SKD_METHOD long long SetComputeConstants(void* src__p, unsigned int count /* src: GUESS (high) */); // sub_141010570
    SKD_METHOD void* CleanupCommandBuffer(unsigned long long* key /* src: GUESS (medium) */); // sub_141010ae0
    SKD_METHOD void SetRenderTarget(unsigned slot /* src: GUESS (medium) */, int value /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, char flush /* src: GUESS (medium) */); // sub_1410155b0
    SKD_METHOD void WindowSizeChanged(unsigned int windowIndex); // sub_141009360
    SKD_METHOD long long Begin(unsigned int slot /* src: GUESS (medium) */); // sub_141009d30
    static SKD_METHOD long long InitSharedBuffers();    // sub_141012ab0
    static SKD_METHOD void CreateDepthStencilStates();  // sub_14102b120
    SKD_METHOD void RequestWindowResize(int w /* src: GUESS (high) */, int h /* src: GUESS (high) */); // sub_141008ba0
    SKD_METHOD void SetClearColor(float r /* src: GUESS (high) */, float g /* src: GUESS (high) */, float b /* src: GUESS (high) */, float a /* src: GUESS (high) */); // sub_14100a3f0
    SKD_METHOD SkinPartitionIndexBuffer* Create(Struct_14100bac0* srcData /* src: GUESS (medium) */, long long payload /* src: GUESS (low) */, const void* indexData /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_14100bac0
    SKD_METHOD void* CreateIndexBuffer_0d7e0(int scale /* src: GUESS (low) */, void* context__p); // sub_14100d7e0
    SKD_METHOD __int64 SaveRenderTargetToFile(ptrdiff_t index /* src: GUESS (medium) */, void* filePath /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */); // sub_14100e6d0
    SKD_METHOD void CSSetStructuredBufferUAV(unsigned idx /* src: GUESS (high) */, Struct_14100f570* src /* src: GUESS (low) */); // sub_14100f660
    SKD_METHOD void SetCSUnorderedAccessTarget(unsigned idx, int slot); // sub_14100f930
    SKD_METHOD unsigned long long GetScaleformTextureType(void* owner__p); // sub_1410108d0
    SKD_METHOD long long CreateCubeMapRenderTargetSlot(unsigned int index /* src: GUESS (medium) */, long long a3, unsigned int* params /* src: GUESS (medium) */); // sub_14100ad40
    SKD_METHOD void* CreateRenderTexture(int width /* src: GUESS (low) */, int height /* src: GUESS (low) */); // sub_14100d990
    SKD_METHOD long long CleanupDynamicTriShapeData(BSResourceNiBinaryStream* outBuf /* src: GUESS (medium) */); // sub_14100dcc0
    SKD_METHOD void SetCSTextureRenderTarget(unsigned idx /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */); // sub_14100f7e0
    SKD_METHOD void SetCSTextureMode(unsigned idx /* src: GUESS (medium) */, int valueA /* src: GUESS (medium) */, int valueB /* src: GUESS (medium) */); // sub_14100f850
    SKD_METHOD void ApplyState(char deferred /* src: GUESS (low) */); // sub_14100a050
    SKD_METHOD float RestorePreviousClearColor();       // sub_14100a460

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x30];
    char appFullScreen;                      // 30  // src: FO4_PDB (confidence: high) Renderer::Data.bAppFullScreen (set in ResizeWindow and gates leaving full screen in SetWindowActiveState)
    unsigned char _pad_31[0x1];
    uint8_t isDepthReadOnly;                  // 32  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_33[0x1];
    char unk34;                         // 34
    unsigned char _pad_35[0x3];
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned char _pad_40[0x8];
    void* device;                            // 48  // src: FO4_PDB (confidence: high) Renderer::Data.pDevice (passed as the device to CaptureTexture in both games)
    void* context;                           // 50  // src: FO4_PDB (confidence: high) Renderer::Data.pContext (passed as the context to CaptureTexture in both games)
    uint64_t windowHandle;                   // 58  // src: GUESS (confidence: high) (HWND passed to ShowWindow and compared with the foreground window)
    unsigned char _pad_60[0x8];
    int unk68;                          // 68
    int unk6C;                          // 6C
    void* swapChain;                         // 70  // src: GUESS (confidence: high) (SetFullscreenState of the swap chain is called on it)
    unsigned char _pad_78[0x9F0];
    unsigned char unkA68[0x8];                // A68  src: SHAPE (as its methods read it)
    unsigned char renderTargets[0x8A0]; // A70  src: SHAPE (its address only)  // src: GUESS (confidence: low) (array indexed by render target number, yields shader views)
    unsigned char unk1310[0x90];        // 1310  src: SHAPE (its address only)
    unsigned char unk13A0[0x270];       // 13A0  src: SHAPE (its address only)
    unsigned char unk1610[0xC0];        // 1610  src: SHAPE (its address only)
    unsigned char unk16D0[0x8];         // 16D0  src: SHAPE (its address only)
    unsigned char _pad_16D8[0x948];
    unsigned char depthViews[0x40];           // 2020  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char readOnlyDepthViews[0x778];  // 2060  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char clearColor[0x8];            // 27D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_27E0[0x8];
    bool stencilClearValue;                  // 27E8  // src: GUESS (confidence: high) (passed as the stencil value of ClearDepthStencilView)
};
static_assert(offsetof(BSGraphics__Renderer, stencilClearValue) == 0x27E8, "BSGraphics__Renderer layout");
