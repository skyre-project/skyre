// ImageSpaceEffectWorldMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectWorldMap.h
#include "polymorphic_object.h"
#include "types/ImageSpaceEffectParam.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_14153d860.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectWorldMap.h"
#include <stddef.h>
#include "types/ImageSpaceShaderParam.h"
#include "types/NiCamera.h"

namespace {
// Struct_14156a510_BSGraphics_gRenderTargetManager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14156a510_BSGraphics_gRenderTargetManager {
    unsigned char _pad_0[0x4];
    int height;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_14156a510_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14156a510_data {
    unsigned char _pad_0[0x8];
    char* sourceTexture;                        // 08  src: GUESS (low)
    char* depthTexture;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14156a510_data) == 0x18, "Struct_14156a510_data layout");
}

namespace {
// Struct_14156a140_srcBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156a140_srcBase {
    unsigned char _pad_0[0x90];
    unsigned char effect[0x8];           // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char isEnabled;                         // 98  src: GUESS (low)
    unsigned char _pad_99[0xAF];
    int vsConstantCount;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int bufM;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_14156a140_srcBase) == 0x164, "Struct_14156a140_srcBase layout");
}

namespace {
// Struct_14156a140_descr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14156a140_descr {
    long long texture;                    // 00  src: GUESS (low)
    int renderTarget;                          // 08  src: GUESS (low)
    unsigned char unk0C[0x8];           // 0C
    int unk14;                          // 14
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14156a140_descr) == 0x20, "Struct_14156a140_descr layout");
}
extern "C" char DAT_141b4ae20[];
extern "C" __int64 ImageSpaceEffect_dtor_53a30(ImageSpaceEffect* self);  // 141553a30
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420d91b0;
extern "C" void ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* self, int n);  // 141553df0
extern "C" void* crt_NiMalloc(long long);  // 140eac790
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"
extern "C" void crt_NiFree(void* p);  // 140eaca30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long ImageSpaceEffect_SetEffectTexture(ImageSpaceEffect* self, int a, void* b, int c);  // 141554640
namespace {
struct Cell {
    float f;
    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
};
__forceinline void* MMAlloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, 0);
}
__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
}
extern "C" int GetDepthStencilTarget_MAIN();  // 141015790
extern "C" void ImageSpaceTexture_SetTextureDepthBuffer(char* a, int b);  // 141554f90
extern "C" unsigned int sub_1415550b0(char* a);
extern "C" void sub_141555120(char* a, unsigned int b);
extern "C" NiCamera* DAT_1433d3d28;
extern "C" char DAT_143335600[];
extern "C" char DAT_141b48068[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_143698b68[];
extern "C" char DAT_143698b6c[];
extern "C" char DAT_143698b70[];
extern "C" char DAT_143698b74[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14156a0a0  name: ImageSpaceEffectWorldMap::ImageSpaceEffectWorldMap  // src: LE_MAP (??0ImageSpaceEffectWorldMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 10.7)
// Ctor for ImageSpaceEffectWorldMap: base ctor call, vptr store, return this.
ImageSpaceEffectWorldMap* ImageSpaceEffectWorldMap::Construct() {
    SKD_FN(14156a0a0);
    this->ImageSpaceEffect::Construct();  // src: GUESS (low)
    *((void**)this) = ImageSpaceEffectWorldMap_vftable;
    return this;  // src: GUESS (low)
}

// sub_14156a0d0  name: ImageSpaceEffectWorldMap::~ImageSpaceEffectWorldMap  // src: GUESS (confidence: medium) (resets vptr to the subclass table, releases the slot at +0x30, then tail-calls ImageSpaceEffect::Tea)
// sub_14156a0d0: ImageSpaceEffectWorldMap cleanup; resets vptr, releases inner slot, tail-calls base cleanup.
__int64 ImageSpaceEffectWorldMap::Destruct() {
    SKD_FN(14156a0d0);
    (*(const ImageSpaceEffectWorldMap_vtbl**)this) = (const ImageSpaceEffectWorldMap_vtbl*)ImageSpaceEffectWorldMap_vftable;  // reset vptr to this class's table
    ImageSpaceEffectParam* inner = (ImageSpaceEffectParam*)*(void**)this->effectParams.data;  // src: GUESS (medium) object held in the slot at +0x30
    if (inner) {
        ((PolymorphicObject*)inner)->DeletingDtor(1);
        Struct_14153d860* slot = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium) pointer to the slot's storage
        if (this->effectParams.freeIdx) {
            if (slot->unk00)
                --this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
        }
        slot->unk00 = 0;
    }
    return ImageSpaceEffect_dtor_53a30(this);
}

// sub_14156a140  name: ImageSpaceEffectWorldMap::Setup  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2 of ImageSpaceEffect; 1 of 1 other sourced functions in this slot have the name)
// sub_14156a140: trims a render-pass slot array (+0x48/+0x50/+0x52/+0x54) to 3 slots, builds a 0x80-byte pass-target object (sub_14152ae10),
// sizes its two float buffers (+0x30 count n-1 and +0x40 count m) from the source object found via a2+0x28, installs it in slot 0 and
// registers a 0x20-byte descriptor via sub_141554640.
long long ImageSpaceEffectWorldMap::Setup(char* srcObj__p /* src: GUESS (low) */) {
    ImageSpaceManager* srcObj = (ImageSpaceManager*)srcObj__p;
    SKD_FN(14156a140);
    try {
        ImageSpaceEffect_SetEffectCount(this, 1);
        if (this->effectTextures.capacity != 3) {
            if (this->effectTextures.freeIdx > 3) {
                unsigned short slot = 3;  // src: GUESS (low)
                do {
                    long long* arr = (long long*)this->effectTextures.data;  // src: GUESS (medium)
                    if (arr[slot]) {
                        arr[slot] = 0;
                        --this->effectTextures.size;
                    }
                    ++slot;
                } while (slot < this->effectTextures.freeIdx);
                this->effectTextures.freeIdx = 3;
            }
            char* oldArr = (char*)this->effectTextures.data;  // src: GUESS (medium)
            this->effectTextures.capacity = 3;
            *(void**)&this->effectTextures.data = crt_NiMalloc(0x18);
            unsigned short copyIdx = 0;  // src: GUESS (low)
            unsigned short freeCount = this->effectTextures.freeIdx;  // src: GUESS (low)
            if (freeCount) {
                do {
                    *ARRAY_ELEMENT(long long, this->effectTextures.data, copyIdx) = *ARRAY_ELEMENT(long long, oldArr, copyIdx);
                    ++copyIdx;
                    freeCount = this->effectTextures.freeIdx;
                } while (copyIdx < freeCount);
            }
            for (; freeCount < this->effectTextures.capacity; ++freeCount)
                ((long long*)this->effectTextures.data)[freeCount] = 0;
            crt_NiFree(oldArr);
        }
        ImageSpaceShaderParam* passMem = (ImageSpaceShaderParam*)MMAlloc(0x80);  // src: GUESS (medium)
        ImageSpaceShaderParam* passTarget;  // src: GUESS (medium)
        if (passMem)
            passTarget = passMem->Construct();
        else
            passTarget = 0;
        long long paramOff = 0x158;  // src: GUESS (low)
        if (bWorldMapNoSkyDepthBlur_MapMenu)
            paramOff = 0x160;
        char* srcEntry = *(char**)(paramOff + (char*)srcObj->effects.data);  // src: GUESS (low)
        Struct_14156a140_srcBase* srcBase = (Struct_14156a140_srcBase*)(srcEntry - 0x90);  // src: GUESS (low)
        if (!srcEntry)
            srcBase = 0;
        srcBase->isEnabled = 1;
        int bufM = srcBase->bufM;  // src: GUESS (low)
        int bufNm1 = srcBase->vsConstantCount - 1;  // src: GUESS (low)
        unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x21;
        MMFree(passTarget->vertexConstantGroup);
        MMFree(passTarget->pixelConstantGroup);
        if (bufNm1 > 0) {
            passTarget->vertexConstantGroup = new Cell[4 * bufNm1];
            passTarget->vertexConstantGroupSize = bufNm1;
        }
        if (bufM > 0) {
            passTarget->pixelConstantGroup = new Cell[4 * bufM];
            passTarget->pixelConstantGroupSize = bufM;
        }
        *tlsTag = savedTag;
        Struct_14153d860* paramSlot = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium)
        if (this->effectParams.freeIdx) {
            if (!paramSlot->unk00)
                ++this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
            ++this->effectParams.size;
        }
        paramSlot->unk00 = passTarget;
        this->SetEffectInputs(0, 1, 2, 0, 0);
        char* srcPtr = (char*)&srcBase->effect;  // src: GUESS (low)
        if (!srcBase)
            srcPtr = 0;
        this->SetEffect(0, (__int64)srcPtr, passTarget, 0);
        Struct_14156a140_descr* descr = (Struct_14156a140_descr*)MMAlloc(0x20);  // src: GUESS (medium)
        if (descr) {
            descr->texture = 0;
            descr->renderTarget = -1;
            (*(long long*)&descr->unk0C) = 0;
            descr->unk14 = 0;
            descr->unk18 = 0;
        } else {
            descr = 0;
        }
        return ImageSpaceEffect_SetEffectTexture(this, 2, descr, 0);
    } catch (...) { throw; }
}

// sub_14156a510  name: ImageSpaceEffectWorldMap::UpdateParams  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of ImageSpaceEffect; 4 of 4 other functions with a known name in this slot have it)
// Reconstructed sub_14156a510: initialises per-node sub-state via engine calls and returns true.
char ImageSpaceEffectWorldMap::UpdateParams() {
    SKD_FN(14156a510);
    char* textureSlot = ((Struct_14156a510_data*)this->effectTextures.data)->depthTexture;  // src: GUESS (low)
    int handle = ((int (*)(char*))GetDepthStencilTarget_MAIN)(BSGraphics_gRenderTargetManager);  // src: GUESS (low)
    // Release the old texture handle before rebinding the new one.
    ImageSpaceTexture_SetTextureDepthBuffer(textureSlot, handle);
    sub_141555120(((Struct_14156a510_data*)this->effectTextures.data)->sourceTexture, 1);
    ImageSpaceShaderParam* params = (ImageSpaceShaderParam*)(*(char**)this->effectParams.data);  // src: GUESS (medium)
    NiCamera* camera = g_pNiCamera;  // src: GUESS (medium)
    // Frustum near/far feed the parameter block below.
    float farDist = camera->viewFrustum.fFar;  // src: GUESS (medium)
    float nearDist = camera->viewFrustum.fNear;  // src: GUESS (medium)
    params->SetPixelConstant(0, *(float*)kFloat_Neg1e8, nearDist, farDist - nearDist, farDist * nearDist);
    params->SetPixelConstant(1, *(float*)g_WorldCameraMode_DoCameraMoveTransition_float, *(float*)g_WorldCameraMode_DoCameraMoveTransition_float_2, *(float*)g_WorldCameraMode_DoCameraMoveTransition_float_3, *(float*)g_WorldCameraMode_DoCameraMoveTransition_float_4);
    int index = sub_1415550b0(*(char**)this->effectTextures.data);  // src: GUESS (low)
    float half = *(float*)kFloat_0p5_copy3;  // src: GUESS (low)
    long long entryOffset = (long long)index * 0x1c;  // src: GUESS (medium)
    int dim0 = *(int*)(BSGraphics_gRenderTargetManager + entryOffset);  // src: GUESS (low)
    int dim1 = ((Struct_14156a510_BSGraphics_gRenderTargetManager*)((char*)BSGraphics_gRenderTargetManager + entryOffset))->height;  // src: GUESS (low)
    float scale1 = half / (float)(unsigned int)dim1;  // src: GUESS (low)
    float scale0 = half / (float)(unsigned int)dim0;  // src: GUESS (low)
    params->SetPixelConstant(2, scale0, scale1, 0.0f, 0.0f);
    return 1;
}

namespace {
// NiTPrimitiveArray<ImageSpaceEffectParam*>::SetAt, inlined by the effects' destructors
inline void SetEffectParam(clib::NiTArray<ImageSpaceEffectParam*>& params, unsigned int index, ImageSpaceEffectParam* param) {
    if (index >= params.freeIdx) {
        params.freeIdx = (unsigned short)(index + 1);
        if (param)
            ++params.size;
    } else if (params.data[index]) {
        if (!param)
            --params.size;
    } else if (param) {
        ++params.size;
    }
    params.data[index] = param;
}
// sub_14156a660  name: ImageSpaceEffectWorldMap::~ImageSpaceEffectWorldMap  // src: GUESS (confidence: high) (scalar deleting dtor, frees 0x90 bytes when flags bit 0 is set)
// ImageSpaceEffectWorldMap scalar deleting dtor: reset vptr, release held object, base teardown, optional free(0x90).
}

// body: MUDCRAB (bsshader/ImageSpaceEffectWorldMap_156a660.cpp)
ImageSpaceEffectWorldMap* ImageSpaceEffectWorldMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14156a660);
    *(void**)this = ImageSpaceEffectWorldMap_vftable;
    ImageSpaceEffectParam* first = this->effectParams.data[0];
    if (first) {
        ((PolymorphicObject*)first)->DeletingDtor(1);
        SetEffectParam(this->effectParams, 0, nullptr);
    }
    this->ImageSpaceEffect::Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}
