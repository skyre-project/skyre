// name: GRendererImpl::PushTempRenderTarget  // src: GUESS (confidence: medium) (slot 10 of vtbl_141ab7768; Scaleform GRenderer::PushTempRenderTarget(frameRect, w, h, wantStencil) shape: picks a free temp render target, sizes it, pushes it, returns its texture)
// sub_14118e620: finds (or creates) a free temporary render target at least width x height, optionally attaches a free (or new)
// depth/stencil buffer, resizes the texture if needed, pushes the target with the frame rectangle and returns its texture.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Texture: a refcounted render texture; src: SHAPE (class not known)
struct Struct_14118e620_texture {
    void** vtbl;                        // 00
    volatile long refCount;             // 08  // src: GUESS (confidence: high) (Scaleform RefCountImpl, released through vtable slot 0)
    unsigned char _pad_0C[0x2C];
    unsigned int width;                 // 38  // src: GUESS (confidence: high) (compared with the requested width)
    unsigned int height;                // 3C  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_14118e620_texture) == 0x40, "Struct_14118e620_texture layout");
static_assert(offsetof(Struct_14118e620_texture, width) == 0x38, "width");

// DepthStencil: a refcounted depth/stencil buffer of 0x80 bytes; src: SHAPE (class not known)
struct Struct_14118e620_depth {
    void** vtbl;                        // 00
    volatile long refCount;             // 08
    unsigned char _pad_0C[0x2C];
    union {
        struct {
            unsigned int width;         // 38  // src: GUESS (confidence: high)
            unsigned int height;        // 3C  // src: GUESS (confidence: high)
        };
        unsigned long long size;  // 38  cleared as one qword by the constructor
    };
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    void* owner;                        // 68  // src: GUESS (confidence: medium) (the renderer is stored here)
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
};
static_assert(sizeof(Struct_14118e620_depth) == 0x80, "Struct_14118e620_depth layout");
static_assert(offsetof(Struct_14118e620_depth, owner) == 0x68, "owner");

// RenderTarget: a refcounted render target; src: SHAPE (class not known)
struct Struct_14118e620_target {
    void** vtbl;                        // 00
    volatile long refCount;             // 08
    unsigned char _pad_0C[0x2C];
    Struct_14118e620_texture* texture;  // 38  // src: GUESS (confidence: high)
    Struct_14118e620_depth* depth;      // 40  // src: GUESS (confidence: medium)
    unsigned char _pad_48[0x18];
    int requestedWidth;                 // 60  // src: GUESS (confidence: high) (gets the requested width)
    int requestedHeight;                // 64  // src: GUESS (confidence: high)
    unsigned char isTemp;               // 68  // src: GUESS (confidence: medium) (set to 1 on newly created temp targets)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_14118e620_target) == 0x70, "Struct_14118e620_target layout");
static_assert(offsetof(Struct_14118e620_target, requestedWidth) == 0x60, "requestedWidth");

template <class T>
struct Struct_14118e620_array {
    T** data;                           // 00
    unsigned long long size;            // 08
    unsigned long long capacity;        // 10
};

// Renderer: the parts of the renderer this function uses; src: SHAPE (class not known)
struct Struct_14118e620_renderer {
    void** vtbl;  // 000
    unsigned char _pad_8[0x618];
    unsigned char unk620[0x20];         // 620  // src: GUESS (confidence: low) (passed to the depth buffer constructor)
    unsigned char lock[0x28];           // 640  CRITICAL_SECTION
    unsigned char _pad_668[0xF8];
    Struct_14118e620_array<Struct_14118e620_target> tempTargets;  // 760  // src: GUESS (confidence: medium)
    Struct_14118e620_array<Struct_14118e620_depth> depthBuffers;  // 778  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_14118e620_renderer) == 0x790, "Struct_14118e620_renderer layout");
static_assert(offsetof(Struct_14118e620_renderer, lock) == 0x640, "lock");
static_assert(offsetof(Struct_14118e620_renderer, tempTargets) == 0x760, "tempTargets");
static_assert(offsetof(Struct_14118e620_renderer, depthBuffers) == 0x778, "depthBuffers");

struct Struct_14118e620_heap {
    void** vtbl;
};
}

extern "C" void GRendererD3D1xImpl_ReleaseQueuedResources(void* self);  // 14118eaf0
extern "C" void GArrayData_GPtr_Resize_8f9e0(void* array, void* heapOwner, unsigned long long size);  // 14118f9e0
extern "C" void GArrayDataBase_GPtr_GRenderTarget_Resize(void* array, void* heapOwner, unsigned long long size);  // 14118faa0
extern "C" void GRendererNode_LinkIntoList(void* self, void* p);  // 1411a3d60
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

extern "C" Struct_14118e620_heap* DAT_143275ae0;  // Scaleform global heap
extern "C" void* vtbl_141ab7618[];

namespace {
template <class T>
static __forceinline void AddRef(T* object) {
    _InterlockedExchangeAdd(&object->refCount, 1);
}

template <class T>
static __forceinline void Release(T* object) {
    if (_InterlockedExchangeAdd(&object->refCount, -1) == 1)
        ((void (*)(T*, int))object->vtbl[0])(object, 1);
}

typedef bool (*InitTextureFn)(void* self, unsigned int width, unsigned int height, int format, int mipmaps, int usage);
// slot 2 of the renderer takes no real arguments; retail passes whatever is left in rdx/r8/r9
typedef Struct_14118e620_texture* (*CreateTextureFn)(void* self, unsigned long long leftRdx, long long leftR8, long long leftR9);

static __forceinline Struct_14118e620_target* CreateTempTarget(Struct_14118e620_renderer* self, unsigned long long leftRdx,
                                                               long long leftR8, long long leftR9) {
    Struct_14118e620_texture* texture = ((CreateTextureFn)self->vtbl[0x10 / 8])(self, leftRdx, leftR8, leftR9);
    Struct_14118e620_target* target = ((Struct_14118e620_target * (*)(void*)) self->vtbl[0x30 / 8])(self);
    target->isTemp = 1;
    if (texture)
        AddRef(texture);
    Struct_14118e620_texture* old = target->texture;
    if (old)
        Release(old);
    target->texture = texture;
    GArrayData_GPtr_Resize_8f9e0(&self->tempTargets, &self->tempTargets, self->tempTargets.size + 1);
    Struct_14118e620_target** slot = self->tempTargets.data + self->tempTargets.size;
    AddRef(target);
    slot[-1] = target;
    Release(target);
    if (_InterlockedExchangeAdd(&texture->refCount, -1) == 1 && texture)
        ((void (*)(void*, int))texture->vtbl[0])(texture, 1);
    return target;
}

static __forceinline Struct_14118e620_depth* CreateDepthBuffer(Struct_14118e620_renderer* self) {
    GRendererD3D1xImpl_ReleaseQueuedResources(self);
    EnterCriticalSection(self->lock);
    Struct_14118e620_depth* depth =
        ((Struct_14118e620_depth * (*)(void*, unsigned long long, unsigned long long)) GMemory_pGlobalHeap->vtbl[0x50 / 8])(GMemory_pGlobalHeap, 0x80, 0);
    if (depth) {
        GRendererNode_LinkIntoList(depth, self->unk620);
        depth->owner = self;
        depth->vtbl = vtbl_141ab7618;
        depth->unk70 = 0;
        depth->unk78 = 0;
        depth->size = 0;
        depth->unk40 = 0;
        depth->unk48 = 0;
        depth->unk50 = 0;
        depth->unk58 = 0;
        depth->unk60 = 0;
    } else {
        depth = nullptr;
    }
    LeaveCriticalSection(self->lock);
    return depth;
}
}

extern "C" Struct_14118e620_texture* sub_14118e620(Struct_14118e620_renderer* self /* src: GUESS (high) */,
                                                   void* frameRect /* src: GUESS (medium) */,
                                                   long long widthArg /* src: GUESS (high) (low dword is the width) */,
                                                   long long heightArg /* src: GUESS (high) (low dword is the height) */,
                                                   bool wantStencil /* src: GUESS (medium) */) {
    const int width = (int)widthArg;
    const int height = (int)heightArg;
    int potWidth = 1;
    int potHeight = 1;
    bool created = false;
    Struct_14118e620_target* target = nullptr;

    // A free target that is already big enough.
    for (unsigned int i = 0; i < self->tempTargets.size; ++i) {
        Struct_14118e620_target* candidate = self->tempTargets.data[i];
        if (candidate->texture->refCount <= 1 && candidate->texture->width >= (unsigned int)width &&
            candidate->texture->height >= (unsigned int)height) {
            target = candidate;
            break;
        }
    }

    if (!target) {
        while (potWidth < width)
            potWidth *= 2;
        while (potHeight < height)
            potHeight *= 2;
        unsigned int freeIndex = 0;
        for (; freeIndex < self->tempTargets.size; ++freeIndex) {
            if (self->tempTargets.data[freeIndex]->texture->refCount <= 1) {
                target = self->tempTargets.data[freeIndex];
                break;
            }
        }
        if (!target)
            target = CreateTempTarget(self, freeIndex, widthArg, heightArg & ~0xFFll);
        created = true;
    }

    unsigned int targetWidth = target->texture->width;
    if (potWidth >= (int)targetWidth)
        targetWidth = potWidth;
    unsigned int targetHeight = target->texture->height;
    if (potHeight >= (int)targetHeight)
        targetHeight = potHeight;

    Struct_14118e620_depth* depth = nullptr;
    bool needsDepth = wantStencil && !(target->depth && target->depth->refCount <= 1);
    if (needsDepth || created) {
        if (needsDepth) {
            for (unsigned int i = 0; i < self->depthBuffers.size; ++i) {
                Struct_14118e620_depth* candidate = self->depthBuffers.data[i];
                if (candidate->refCount <= 1 && candidate->width >= (unsigned int)width &&
                    candidate->height >= (unsigned int)height) {
                    depth = candidate;
                    break;
                }
            }
            if (!depth) {
                for (unsigned int i = 0; i < self->depthBuffers.size; ++i) {
                    if (self->depthBuffers.data[i]->refCount <= 1) {
                        depth = self->depthBuffers.data[i];
                        break;
                    }
                }
                if (depth) {
                    ((InitTextureFn)depth->vtbl[0x10 / 8])(depth, targetWidth, targetHeight, 0x12E, 0, 0x40);
                } else {
                    depth = CreateDepthBuffer(self);
                    ((InitTextureFn)depth->vtbl[0x10 / 8])(depth, targetWidth, targetHeight, 0x12E, 0, 0x40);
                    GArrayDataBase_GPtr_GRenderTarget_Resize(&self->depthBuffers, &self->depthBuffers, self->depthBuffers.size + 1);
                    Struct_14118e620_depth** slot = self->depthBuffers.data + self->depthBuffers.size;
                    AddRef(depth);
                    slot[-1] = depth;
                    Release(depth);
                }
            }
        }

        Struct_14118e620_texture* texture = target->texture;
        if (targetWidth != texture->width || targetHeight != texture->height) {
            ((InitTextureFn)texture->vtbl[0x10 / 8])(texture, targetWidth, targetHeight, 1, 0, 0x40);
            texture = target->texture;
        }
        ((void (*)(void*, void*, void*, void*))target->vtbl[1])(target, texture, depth, depth);
    }

    target->requestedWidth = width;
    target->requestedHeight = height;
    ((void (*)(void*, void*, void*))self->vtbl[0x40 / 8])(self, frameRect, target);
    return target->texture;
}
