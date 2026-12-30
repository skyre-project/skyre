// ImageSpaceEffectMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceEffectMap.h
#include "polymorphic_object.h"
#include "types/ImageSpaceManager.h"
#include "types/Struct_14153d860.h"
#include "types/MemoryManager.h"
#include "types/ImageSpaceShaderParam.h"
#include "types/ImageSpaceEffect.h"
#include "types/ImageSpaceEffectMap.h"
extern "C" char DAT_141b4ec88[];
extern "C" long long ImageSpaceEffect_SetEffectCount(ImageSpaceEffect* a, unsigned int f);  // 141553df0
extern "C" char* crt_NiMalloc(unsigned long long size);  // 140eac790
#include <stdint.h>
#include "global_names.h"  // global names
struct ImageSpaceEffect;
struct ImageSpaceShaderParam;
struct MemoryManager;

namespace {
// Struct_141584d90_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141584d90_data {
    unsigned char _pad_0[0x150];
    char* sourceEffect;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_141584d90_data) == 0x158, "Struct_141584d90_data layout");
}

namespace {
// Struct_1415850e0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415850e0_data {
    unsigned char _pad_0[0x8];
    void* texture;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415850e0_data) == 0x10, "Struct_1415850e0_data layout");
}

namespace {
// Struct_141584d90_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141584d90_base {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0xB8];          // 90  src: SHAPE (embedded object: address only)
    int vertexRegisterCount;                         // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x14];
    int heightCount;  // 160  src: GUESS (low)
};
static_assert(sizeof(Struct_141584d90_base) == 0x164, "Struct_141584d90_base layout");
}
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
static __forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
static __forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
extern "C" void ImageSpaceTexture_GetDimensions(const void* p, void* a, void* b);  // 141555030
extern "C" void ImageSpaceShaderParam_SetPixelConstant_2b170(ImageSpaceShaderParam* p, int d, float x, float y, float z, float w);  // 14152b170
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141584cf0  name: ImageSpaceEffectMap::ImageSpaceEffectMap  // src: FO4_PDB (ImageSpaceEffectMap::ImageSpaceEffectMap, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.903), agrees with candidate rank 1)
// sub_141584cf0: ImageSpaceEffectMap ctor shim -- base init, set vptr, return this
ImageSpaceEffectMap* ImageSpaceEffectMap::Construct() {
    SKD_FN(141584cf0);
    // base ctor first, then install the ImageSpaceEffectMap vtable
    this->ImageSpaceEffect::Construct();
    *((void**)this) = ImageSpaceEffectMap_vftable;
    return this;
}

// sub_141584d20  name: ImageSpaceEffectMap::~ImageSpaceEffectMap  // src: FO4_PDB (??1ImageSpaceEffectMap@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 10.3)
// sub_141584d20: ImageSpaceEffectMap-style teardown: set vptr, release held object via vcall(1), adjust counters, tail-call base cleanup.
void ImageSpaceEffectMap::Destruct() {
    SKD_FN(141584d20);
    *(void**)this = ImageSpaceEffectMap_vftable;
    Struct_14153d860* holder = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (low)
    void* obj = holder->unk00;  // src: GUESS (medium)
    if (obj) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
        holder = (Struct_14153d860*)this->effectParams.data;
        if (this->effectParams.freeIdx) {
            if (holder->unk00)
                this->effectParams.size += 0xFFFF;
        } else {
            this->effectParams.freeIdx = 1;
        }
        holder->unk00 = 0;
    }
    this->ImageSpaceEffect::Destruct();
}

// sub_141584d90  name: ImageSpaceEffectMap::Setup  // src: FNV_XBOX_PDB (vtable slot 0x2 of ImageSpaceEffectMap, by order between named slots)
// sub_141584d90 -- image-space effect setup: shrink the slot array to 2, create a pass object (sub_14152ae10) with
// two int buffers sized from the target's dimensions (a2->+0x28->+0x150 chain), install it in slot 0 and bind.
long long ImageSpaceEffectMap::Setup(char* target__p /* src: GUESS (medium) */) {
    ImageSpaceManager* target = (ImageSpaceManager*)target__p;
    SKD_FN(141584d90);
    try {
        ImageSpaceEffect_SetEffectCount(this, 1);
        if (this->effectTextures.capacity != 2) {
            if (this->effectTextures.freeIdx > 2) {
                unsigned short i = 2;  // src: GUESS (low) -- compaction index
                do {
                    char* arr = (char*)this->effectTextures.data;  // src: GUESS (medium) -- texture slot array
                    if (((void**)arr)[i]) {
                        ((void**)arr)[i] = 0;
                        --this->effectTextures.size;
                    }
                    ++i;
                } while (i < this->effectTextures.freeIdx);
                this->effectTextures.freeIdx = 2;
            }
            char* old = (char*)this->effectTextures.data;  // src: GUESS (medium) -- previous slot array
            this->effectTextures.capacity = 2;
            *(char**)&this->effectTextures.data = crt_NiMalloc(0x10);
            unsigned short j = 0;  // src: GUESS (low) -- copy index
            unsigned short n = this->effectTextures.freeIdx;  // src: GUESS (low) -- live slot count
            if (n) {
                do {
                    ((void**)this->effectTextures.data)[j] = ((void**)old)[j];
                    ++j;
                    n = this->effectTextures.freeIdx;
                } while (j < n);
            }
            for (; n < this->effectTextures.capacity; ++n) ((void**)this->effectTextures.data)[n] = 0;
            crt_NiFree(old);
        }
        ImageSpaceShaderParam* mem = (ImageSpaceShaderParam*)MMAlloc(0x80);  // src: GUESS (low) -- raw allocation for the pass object
        ImageSpaceShaderParam* pass = 0;  // src: GUESS (medium) -- object returned by sub_14152ae10
        if (mem) pass = mem->Construct();
        char* targetChain = ((Struct_141584d90_data*)target->effects.data)->sourceEffect;  // src: GUESS (low)
        Struct_141584d90_base* base = (Struct_141584d90_base*)(targetChain - 0x90);  // src: GUESS (medium) -- record behind the chain pointer
        if (!targetChain) base = 0;
        int heightCount = base->heightCount;  // src: GUESS (low) -- second buffer count
        int widthCount = base->vertexRegisterCount - 1;  // src: GUESS (low) -- first buffer count
        unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) -- saved TLS alloc tag
        core1_tlsAllocTag = 0x21;
        MMFree(pass->vertexConstantGroup);
        MMFree(pass->pixelConstantGroup);
        if (widthCount > 0) {
            pass->vertexConstantGroup = MMAlloc(16ull * (unsigned long long)(long long)widthCount);
            pass->vertexConstantGroupSize = widthCount;
        }
        if (heightCount > 0) {
            pass->pixelConstantGroup = MMAlloc(16ull * (unsigned long long)(long long)heightCount);
            pass->pixelConstantGroupSize = heightCount;
        }
        core1_tlsAllocTag = oldTag;
        Struct_14153d860* slots = (Struct_14153d860*)this->effectParams.data;  // src: GUESS (medium) -- effect param slot array
        if (this->effectParams.freeIdx) {
            if (!slots->unk00) ++this->effectParams.size;
        } else {
            this->effectParams.freeIdx = 1;
            ++this->effectParams.size;
        }
        slots->unk00 = pass;
        this->SetEffectInputs(0, 1, 0);
        char* bindData = (char*)&base->unk90;  // src: GUESS (low) -- sub-record passed to bind
        if (!base) bindData = 0;
        return this->SetEffect(0, (__int64)bindData, pass, 0);
    } catch (...) {
        throw;
    }
}

// sub_1415850e0  name: ImageSpaceEffectMap::UpdateParams  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of ImageSpaceEffect; 4 of 4 other sourced functions in this slot have the name)
// sub_1415850e0: query two ints from a1+0x48 chain, call sub_14152b170 with their reciprocals, return 1.
char ImageSpaceEffectMap::UpdateParams() {
    SKD_FN(1415850e0);
    ImageSpaceEffectParam* firstParam = (ImageSpaceEffectParam*)*(void**)this->effectParams.data;  // src: GUESS (medium) first element of effectParams
    int width;  // src: GUESS (low) first int out of sub_141555030, used as a size
    int height;  // src: GUESS (low) second int out of sub_141555030, used as a size
    ImageSpaceTexture_GetDimensions(((Struct_1415850e0_data*)this->effectTextures.data)->texture, &width, &height);
    // Pass reciprocals of the queried sizes as the scale terms.
    ImageSpaceShaderParam_SetPixelConstant_2b170((ImageSpaceShaderParam*)firstParam, 0, 1.0f / (float)width, 1.0f / (float)height, 0.0f, 0.0f);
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
// sub_141585150  name: ImageSpaceEffectMap::~ImageSpaceEffectMap  // src: FNV_XBOX_PDB (vtable slot 0x0 of ImageSpaceEffectMap, by order between named slots)
// ImageSpaceEffectMap teardown: reset vptr, release owned object, optional delete (size 0x90) when a2&1.
}

// body: MUDCRAB (bsshader/ImageSpaceEffectMap_1585150.cpp)
ImageSpaceEffectMap* ImageSpaceEffectMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141585150);
    *(void**)this = ImageSpaceEffectMap_vftable;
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
