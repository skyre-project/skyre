// ImageSpaceShaderParam: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceShaderParam.h
#include "types/MemoryManager.h"
#include "types/ImageSpaceShaderParam.h"
#include <windows.h>
#include <intrin.h>
#include <new>
#include "mem_tag_field_vcall.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14152b590_arrayData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14152b590_arrayData {
    unsigned long long unk00;  // 00
};
}

// Opaque_14150b630_oldPixelGroup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150b630_oldPixelGroup;

// Opaque_14150b630_oldVertexGroup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150b630_oldVertexGroup;

// Opaque_14152aeb0_vecData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152aeb0_vecData;
struct MemoryManager;
extern "C" int DAT_14369a278;
namespace {
struct TagScope_14150b630 {
    int* slot;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope_14150b630() {
        slot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
        old = *slot;
        *slot = 0x21;
    }
    ~TagScope_14150b630() { *slot = old; }
};

// Byte size of n 4-byte entries, saturating to all-ones on overflow.
__forceinline unsigned long long bytesFor(int n) {
    unsigned long long highWord;  // src: GUESS (low)
    unsigned long long entryBytes = (unsigned long long)(long long)(int)((unsigned)n * 4u);  // src: GUESS (low)
    unsigned long long lowWord = _umul128(4, entryBytes, &highWord);  // src: GUESS (low)
    return highWord ? ~0ULL : lowWord;
}
}
extern "C" char vtbl_141b40a38[];
extern "C" char vtbl_141b40a08[];
extern "C" char vtbl_141b40a28[];
namespace {
struct Arr {
    void* vt;
    void* data;
    unsigned n;
    unsigned cap;
    explicit Arr(void* v) {
        n = 0;
        cap = 0x10000;
        data = 0;
        vt = v;
    }
};
}
extern "C" char DAT_141b40a38[];
extern "C" char DAT_141b40a18[];
extern "C" char DAT_141b409f8[];
extern "C" char DAT_141b409e8[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" long long NiPointer_Release_b29d0(void* p);  // 1401b29d0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_14152afd0_handle30;
struct Opaque_14152afd0_handle40;
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);

// sub_14150b630  name: ImageSpaceShaderParam::AllocateConstantGroups  // src: GUESS (confidence: medium) (frees the old vertex and pixel constant groups, reallocates each sized by count, stores counts; call)
// sub_14150b630: sets TLS tag 0x21, refreshes two MM-allocated arrays at a1+0x30/+0x40 (count a2/a3), restores tag.
void ImageSpaceShaderParam::AllocateConstantGroups(int vertexCount /* src: GUESS (medium) */, int pixelCount /* src: GUESS (medium) */) {
    SKD_FN(14150b630);
    TagScope_14150b630 tag;  // src: GUESS (low)

    // Release the old vertex group, then the old pixel group.
    Opaque_14150b630_oldVertexGroup* oldVertexGroup = (Opaque_14150b630_oldVertexGroup*)this->vertexConstantGroup;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldVertexGroup, false);

    Opaque_14150b630_oldPixelGroup* oldPixelGroup = (Opaque_14150b630_oldPixelGroup*)this->pixelConstantGroup;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldPixelGroup, false);

    if (vertexCount > 0) {
        u64 vertexBytes = bytesFor(vertexCount);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        this->vertexConstantGroup = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, vertexBytes, 0, false);
        this->vertexConstantGroupSize = vertexCount;
    }
    if (pixelCount > 0) {
        u64 pixelBytes = bytesFor(pixelCount);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        this->pixelConstantGroup = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, pixelBytes, 0, false);
        this->pixelConstantGroupSize = pixelCount;
    }
}

// sub_14152ae10  name: ImageSpaceShaderParam::ImageSpaceShaderParam  // src: FO4_PDB (??0ImageSpaceShaderParam@@QEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14152ae10 -- ImageSpaceShaderParam-style ctor: vptr = vtbl_141b40a38, zero fields, [0x28] = 7.0f, two NiTArray-style
// sub-objects at +0x50 (vtbl_141b40a08) and +0x68 (vtbl_141b40a28) {n@0x10=0, cap@0x14=0x10000, data@8=0}. Compile: -EHs.
ImageSpaceShaderParam* ImageSpaceShaderParam::Construct() {
    SKD_FN(14152ae10);
    ImageSpaceShaderParam* self = this;
    try {
        *(void**)self = vtbl_141b40a38;
        this->filtermode = 0;
        (*(unsigned char*)&this->SLIMode) = 0;
        this->stencil = 0;
        this->depthStencilStencilMode = 0;
        // 0x40e00000 is the float 7.0f default
        *(unsigned int*)&self->dofBlurRadius = 0x40e00000;
        this->vertexConstantGroup = nullptr;
        this->vertexConstantGroupSize = 0;
        this->pixelConstantGroup = nullptr;
        this->pixelConstantGroupSize = 0;
        // barriers keep the sub-object construction ordered against the field stores
        _ReadWriteBarrier();
        new ((char*)&self->textures) Arr(vtbl_141b40a08);
        _ReadWriteBarrier();
        new ((char*)&self->textureFilterModes) Arr(vtbl_141b40a28);
        _ReadWriteBarrier();
        this->unk10 = 0;
        this->unk18 = 0;
    } catch (...) { throw; }
    return self;
}

// sub_14152aeb0  name: ImageSpaceShaderParam::~ImageSpaceShaderParam  // src: EXE (stores the vtables ImageSpaceShaderParam -> ImageSpaceEffectParam into its object in this order (RTTI))
// sub_14152aeb0: ImageSpaceEffectParam-style dtor; resets vtables, frees MM arrays and counted vector at +0x58.
void** ImageSpaceShaderParam::Destruct() {
    SKD_FN(14152aeb0);
    Opaque_14150b630_oldVertexGroup* allocAt30;  // src: GUESS (medium)
    Opaque_14150b630_oldPixelGroup* allocAt40;  // src: GUESS (medium)
    char* vecData;  // src: GUESS (medium)
    char* vecHeader;  // src: GUESS (medium)

    *(void**)this = ImageSpaceShaderParam_vftable;
    allocAt30 = (Opaque_14150b630_oldVertexGroup*)this->vertexConstantGroup;
    if (allocAt30) {
        // one-time MM init guard before freeing
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocAt30, false);
        this->vertexConstantGroup = 0;
        this->vertexConstantGroupSize = 0;
    }
    allocAt40 = (Opaque_14150b630_oldPixelGroup*)this->pixelConstantGroup;
    if (allocAt40) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocAt40, false);
        this->pixelConstantGroup = 0;
        this->pixelConstantGroupSize = 0;
    }
    this->textureFilterModes.__vftable = NiTArray_NiTMallocInterface_BSGraphics_TextureFilterMode_vftable;
    crt_NiFree((char*)this->textureFilterModes.data);
    this->textures.__vftable = NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;
    vecData = (char*)this->textures.data;
    if (vecData) {
        // element count is stored in the 8-byte header just before the data
        vecHeader = vecData - 8;
        CRT_EHVectorDestructorIterator(vecData, 8, *(unsigned long long*)vecHeader, (void (*)(void*))NiPointer_Release_b29d0);
        operator_delete_array_sized(vecHeader, 8 * (*(unsigned long long*)vecHeader) + 8);
    }
    *(void**)this = ImageSpaceEffectParam_vftable;
    return (void**)ImageSpaceEffectParam_vftable;
}

// sub_14152b170  name: ImageSpaceShaderParam::SetPixelConstant  // src: GUESS (confidence: medium) (writes four floats into pixelConstantGroup at index*4; self is ImageSpaceShaderParam; callers are Im)
// sub_14152b170 -- store a float4 constant into register <index> of the shader constant array at +0x40.
void ImageSpaceShaderParam::SetPixelConstant(int index /* src: GUESS (medium) */, float x /* src: GUESS (high) */, float y /* src: GUESS (high) */, float z /* src: GUESS (high) */, float w /* src: GUESS (high) */) {
    SKD_FN(14152b170);
    float* regs = (float*)this->pixelConstantGroup;  // src: GUESS (medium)
    int base = index * 4;  // src: GUESS (medium)
    regs[base + 0] = x;
    regs[base + 1] = y;
    regs[base + 2] = z;
    regs[base + 3] = w;
}

// sub_14152b590  name: ImageSpaceShaderParam::~ImageSpaceShaderParam  // src: COMMONLIB (vtable slot 0x0: ~ImageSpaceShaderParam() override)
// Resets ImageSpaceShaderParam fields/vtables; optionally frees the object (flags & 1).
// sub_140cde6a0 is MemoryManager::Deallocate; the DAT_14369ac98 guard is a one-time init check.
ImageSpaceShaderParam* ImageSpaceShaderParam::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14152b590);
    *(void**)this = ImageSpaceShaderParam_vftable;
    Opaque_14150b630_oldVertexGroup* ownedAt30 = (Opaque_14150b630_oldVertexGroup*)this->vertexConstantGroup;  // src: GUESS (low)
    if (ownedAt30) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(ownedAt30, 0);
        this->vertexConstantGroup = 0;
        this->vertexConstantGroupSize = 0;
    }
    Opaque_14150b630_oldPixelGroup* ownedAt40 = (Opaque_14150b630_oldPixelGroup*)this->pixelConstantGroup;  // src: GUESS (low)
    if (ownedAt40) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(ownedAt40, 0);
        this->pixelConstantGroup = 0;
        this->pixelConstantGroupSize = 0;
    }
    this->textureFilterModes.__vftable = NiTArray_NiTMallocInterface_BSGraphics_TextureFilterMode_vftable;
    crt_NiFree((char*)this->textureFilterModes.data);  // src: GUESS (low)
    this->textures.__vftable = NiTArray_NiPointer_NiTexture_NiTNewInterface_NiPointer_NiTexture_vftable;
    Opaque_14152aeb0_vecData* arrayData = (Opaque_14152aeb0_vecData*)this->textures.data;  // src: GUESS (medium)
    if (arrayData) {
        unsigned long long* arrayHeader = (unsigned long long*)((char*)arrayData - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(arrayData, 8, ((Struct_14152b590_arrayData*)arrayData)[-1].unk00, (void (*)(void*))NiPointer_Release_b29d0);
        operator_delete_array_sized(arrayHeader, 8ULL * *arrayHeader + 8);
    }
    *(void**)this = ImageSpaceEffectParam_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x80);
    return this;  // src: GUESS (low)
}

// sub_14152afd0  name: ImageSpaceShaderParam::ClearConstantGroup  // src: FO4_PDB (?ClearConstantGroup@ImageSpaceShaderParam@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 6.4)
// Releases two handles at self+0x30 / self+0x40 through the MM singleton, nulling each slot.
void ImageSpaceShaderParam::ClearConstantGroup() {
    SKD_FN(14152afd0);
    try {
        Opaque_14152afd0_handle30* handle30 = (Opaque_14152afd0_handle30*)(this->vertexConstantGroup);  // src: GUESS (medium)
        if (handle30) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(handle30, false);
            this->vertexConstantGroup = nullptr;
            this->vertexConstantGroupSize = 0;
        }
        Opaque_14152afd0_handle40* handle40 = (Opaque_14152afd0_handle40*)(this->pixelConstantGroup);  // src: GUESS (medium)
        if (handle40) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(handle40, false);
            this->pixelConstantGroup = nullptr;
            this->pixelConstantGroupSize = 0;
        }
    } catch (...) {
        throw;
    }
}

// sub_14152b1b0  name: ImageSpaceShaderParam::SetPixelConstant  // src: FO4_PDB (order: between 14152adf0 and 14152b3a0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 32, here 32)
// sub_14152b1b0: copies data into 16-byte (4-float) slots of the buffer at +0x40
void* ImageSpaceShaderParam::SetPixelConstant_14152b1b0(int index /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    SKD_FN(14152b1b0);
    float* base = (float*)this->pixelConstantGroup;  // src: GUESS (medium) pixel constant buffer at +0x40
    return crt_memcpy(&base[4 * index], src, (int64_t)size);
}

// sub_14152b0e0  name: ImageSpaceShaderParam::ImageSpaceEffect_SetVector4  // src: GUESS (confidence: low) (writes four floats at a 4-float slot index into a buffer at self+0x30; caller is a water-displacemen)
// sub_14152b0e0: stores a 4-float tuple into buffer at +0x30[4 * index]
void ImageSpaceShaderParam::ImageSpaceEffect_SetVector4(int index, float x, float y, float z, float w) {
    SKD_FN(14152b0e0);
    float* buf = (float*)this->vertexConstantGroup;
    int base = index * 4;
    buf[base] = x;
    buf[base + 1] = y;
    buf[base + 2] = z;
    buf[base + 3] = w;
}
