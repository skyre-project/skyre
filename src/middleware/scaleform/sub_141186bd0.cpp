// name: BSScaleformRenderer::BSScaleformRenderer  // src: GUESS (confidence: medium) (writes vtable 141ab7768, whose class draws the Flash user interface with Direct3D 11)
// Prepares the renderer of the user interface; the objects of Direct3D are made later, when the video mode is set.
#include <new>
#include <stddef.h>
#include <string.h>

namespace {
struct Matrix4 {
    float m[16];
};
struct Matrix2D {  // GMatrix2D
    float m[6];
};
struct Cxform {  // GRenderer::Cxform
    float m[8];
};
struct Lock {  // a critical section of Windows
    char unk00[0x28];
};
struct ListRoot {  // GRendererNode
    ListRoot* next;                     // 00
    ListRoot* prev;                     // 08

    __forceinline void Init() {
        next = this;
        prev = this;
    }
};
template <class T>
struct Array {  // GArray
    T* data;                            // 00
    size_t size;                        // 08
    size_t capacity;                    // 10

    __forceinline Array() : data(nullptr), size(0), capacity(0) {}
};
struct Pointer {  // GPtr
    void* object;                       // 00

    __forceinline Pointer() : object(nullptr) {}
};

struct FillTexture {  // GRenderer::FillTexture
    void* texture;                      // 00
    Matrix2D matrix;                    // 08
    int unk20[2];                       // 20  how to repeat and to smooth
};
struct FillStyle {  // src: GUESS (confidence: medium) (class name)
    int mode;                           // 00
    int unk04;                          // 04
    unsigned color;                     // 08
    Cxform cxform;                      // 0C
    bool hasCxform;                     // 2C  src: GUESS (confidence: low)
    char unk2D[3];                      // 2D
    FillTexture textures[2];            // 30

    __forceinline FillStyle();
};
static_assert(sizeof(FillStyle) == 0x80 && offsetof(FillStyle, textures) == 0x30, "layout");

struct Renderer {  // BSScaleformRenderer; the kinds of objects come from the functions that make and use them
    const void* vtbl;                   // 00
    char unk008[0x30];                  // 08
    Matrix4 view3D;                     // 38  GRendererD3D11::viewMatrix3D
    Matrix4 projection3D;               // 78  GRendererD3D11::projMatrix3D
    void* world3D;                      // B8  GRendererD3D11::pWorldMatrix3D
    bool isDrawing;                     // C0
    char unk0C1[3];                     // C1
    int unk0C4;                         // C4
    int vertexFormat;                   // C8
    int unk0CC;                         // CC
    int pixelShader;                    // D0
    int unk0D4;                         // D4
    void* renderTargetView;             // D8
    void* depthStencilView;             // E0
    Pointer inputLayouts[12];           // E8
    Pointer vertexShaders[12];          // 148
    Pointer filterVertexShaders[2];     // 1A8
    void* vertexConstants;              // 1B8
    void* unk1C0[8];                    // 1C0
    void* unk200[8];                    // 200
    Pointer pixelShaders[19];           // 240
    Pointer filterPixelShaders[27];     // 2D8
    void* pixelConstants;               // 3B0
    Pointer samplers[4];                // 3B8
    Pointer blendStates[16];            // 3D8
    Pointer rasterizerStates[2];        // 458
    Pointer depthStencilStates[5];      // 468
    void* device;                       // 490
    void* context;                      // 498
    bool isDrawingMask;                 // 4A0
    char unk4A1[3];                     // 4A1
    int maskDepth;                      // 4A4
    void* maskState;                    // 4A8
    float width;                        // 4B0
    float height;                       // 4B4
    Matrix2D unk4B8;                    // 4B8
    Matrix2D viewport;                  // 4D0
    long long unk4E8;                   // 4E8
    long long unk4F0;                   // 4F0
    int unk4F8;                         // 4F8
    int unk4FC;                         // 4FC
    long long unk500;                   // 500
    long long unk508;                   // 508
    float unk510;                       // 510
    float unk514;                       // 514
    int unk518;                         // 518
    Matrix2D matrix;                    // 51C
    Cxform cxform;                      // 534
    char unk554[4];                     // 554
    Matrix4 unk558[3];                  // 558
    char unk618[8];                     // 618
    ListRoot renderTargets;             // 620
    ListRoot textures;                  // 630
    Lock listLock;                      // 640
    int stats[5];                       // 668  GRenderer::Stats
    char unk67C[0xC];                   // 67C
    void* unk688;                       // 688
    void* unk690;                       // 690
    bool unk698;                        // 698
    char unk699[7];                     // 699
    void* vertexData;                   // 6A0
    void* indexData;                    // 6A8
    int unk6B0;                         // 6B0
    char unk6B4[4];                     // 6B4
    long long unk6B8;                   // 6B8
    int unk6C0;                         // 6C0
    char unk6C4[4];                     // 6C4
    void* unk6C8;                       // 6C8
    void* unk6D0;                       // 6D0
    char unk6D8[8];                     // 6D8
    long long unk6E0;                   // 6E0
    bool unk6E8[2];                     // 6E8
    char unk6EA[2];                     // 6EA
    int unk6EC[3];                      // 6EC
    char unk6F8[4];                     // 6F8
    int unk6FC[5];                      // 6FC
    char unk710[8];                     // 710
    int unk718;                         // 718
    int unk71C;                         // 71C
    int blendMode;                      // 720
    char unk724[4];                     // 724
    Array<int> blendModes;              // 728
    void* unk740;                       // 740
    Array<void*> unk748;                // 748
    Array<void*> unk760;                // 760
    Array<void*> unk778;                // 778
    char unk790[8];                     // 790
    Array<void*> waitingTextures;       // 798
    Lock waitingLock;                   // 7B0
    FillStyle fillStyles[2];            // 7D8
};
static_assert(offsetof(Renderer, inputLayouts) == 0xE8 && offsetof(Renderer, unk1C0) == 0x1C0, "layout");
static_assert(offsetof(Renderer, pixelShaders) == 0x240 && offsetof(Renderer, device) == 0x490, "layout");
static_assert(offsetof(Renderer, unk4B8) == 0x4B8 && offsetof(Renderer, matrix) == 0x51C && offsetof(Renderer, unk558) == 0x558, "layout");
static_assert(offsetof(Renderer, renderTargets) == 0x620 && offsetof(Renderer, listLock) == 0x640 && offsetof(Renderer, unk688) == 0x688, "layout");
static_assert(offsetof(Renderer, unk6B8) == 0x6B8 && offsetof(Renderer, unk6E8) == 0x6E8 && offsetof(Renderer, unk6FC) == 0x6FC, "layout");
static_assert(offsetof(Renderer, unk718) == 0x718 && offsetof(Renderer, waitingLock) == 0x7B0 && sizeof(Renderer) == 0x8D8, "layout");
}  // namespace

extern "C" const char vtbl_141ab7448[];
extern "C" const char vtbl_141ab7768[];

extern "C" void NiMatrix4_SetIdentity(Matrix4* self);  // 140d02350: SetIdentity
extern "C" void GFxMatrix2D_SetIdentity(Matrix2D* self);  // 140d03aa0: GMatrix2D::SetIdentity
extern "C" void GRenderer_Cxform_ctor(Cxform* self);  // 140d6dcf0: GRenderer::Cxform::Cxform
extern "C" void sub_140d6dd20(Renderer* self);  // GRenderer::GRenderer
extern "C" void GLock_ctor(Lock* self, unsigned spinCount);  // 140d6eb10: GLock::GLock

template <class T, size_t kCount>
static __forceinline void Clear(T (&values)[kCount]) { memset(values, 0, sizeof(values)); }
template <size_t kCount>
static __forceinline void Clear(Pointer (&values)[kCount]) { new (&values) Pointer[kCount]; }
template <class T>
static __forceinline void Clear(Array<T>& array) { new (&array) Array<T>; }

__forceinline FillStyle::FillStyle() {
    GRenderer_Cxform_ctor(&cxform);
    GFxMatrix2D_SetIdentity(&textures[0].matrix);
    GFxMatrix2D_SetIdentity(&textures[1].matrix);
    mode = 0;
    unk04 = 0;
    textures[0].texture = nullptr;
    textures[1].texture = nullptr;
    hasCxform = false;
}

extern "C" Renderer* sub_141186bd0(Renderer* self) {
    sub_140d6dd20(self);
    self->vtbl = vtbl_141ab7448;  // of the base class
    NiMatrix4_SetIdentity(&self->view3D);
    NiMatrix4_SetIdentity(&self->projection3D);
    self->vtbl = vtbl_141ab7768;

    self->renderTargetView = nullptr;
    self->depthStencilView = nullptr;
    Clear(self->inputLayouts);
    Clear(self->vertexShaders);
    Clear(self->filterVertexShaders);
    self->vertexConstants = nullptr;
    Clear(self->pixelShaders);
    Clear(self->filterPixelShaders);
    self->pixelConstants = nullptr;
    Clear(self->samplers);
    Clear(self->blendStates);
    Clear(self->rasterizerStates);
    Clear(self->depthStencilStates);

    GFxMatrix2D_SetIdentity(&self->unk4B8);
    GFxMatrix2D_SetIdentity(&self->viewport);
    self->unk4E8 = 0;
    self->unk4F0 = 0;
    self->unk4FC = 1;
    self->unk4F8 = 1;
    self->unk508 = 0;
    self->unk500 = 0;
    self->unk514 = 1.0f;
    self->unk518 = 0;
    self->unk510 = 1.0f;
    GFxMatrix2D_SetIdentity(&self->matrix);
    GRenderer_Cxform_ctor(&self->cxform);
    NiMatrix4_SetIdentity(&self->unk558[0]);
    NiMatrix4_SetIdentity(&self->unk558[1]);
    NiMatrix4_SetIdentity(&self->unk558[2]);

    self->renderTargets.Init();
    self->textures.Init();
    GLock_ctor(&self->listLock, 0);
    Clear(self->stats);
    self->unk6C8 = nullptr;
    self->unk6D0 = nullptr;
    Clear(self->unk6FC);
    self->unk688 = nullptr;
    self->unk690 = nullptr;
    self->unk698 = false;
    self->vertexData = nullptr;
    self->indexData = nullptr;
    self->unk6B8 = 0x39;
    self->unk6B0 = 0;
    self->unk6C0 = 0;
    self->unk6E0 = 0;
    self->unk6E8[0] = false;
    self->unk6E8[1] = false;
    Clear(self->unk6EC);
    Clear(self->blendModes);
    Clear(self->unk748);
    Clear(self->unk760);
    Clear(self->unk778);
    Clear(self->waitingTextures);
    GLock_ctor(&self->waitingLock, 0);
    new (&self->fillStyles) FillStyle[2];

    self->isDrawing = false;
    self->pixelShader = 0;
    self->unk0D4 = 0;
    self->maskDepth = 0;
    self->vertexFormat = 0;
    self->unk0CC = 0;
    self->unk718 = 1;
    self->unk71C = 1;
    self->blendMode = 0;
    self->device = nullptr;
    self->context = nullptr;
    self->unk0C4 = 0;
    self->unk740 = nullptr;
    for (int i = 0; i < 8; ++i) {
        self->unk1C0[i] = nullptr;
        self->unk200[i] = nullptr;
    }
    return self;
}
