// BSShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShader.h
#include "types/NiSkinData.h"
#include "module_tls.h"
#include "d3d11_slots.h"
#include "types/Struct_141555820.h"
#include "types/BSTriShape.h"
#include "types/BSShaderProperty.h"
#include "types/BSShader.h"
#include <intrin.h>
#include "types/NiBoneMatrixSetterI.h"
#include "types/NiSkinInstance.h"
#include <windows.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "scatter_body.h"
#include "types/BSIStream.h"
#include "global_names.h"  // global names
#include "types/NiAlphaProperty.h"
#include <stdint.h>
#include "types/BSBloodSplatterShader.h"
#include "types/MemoryManager.h"

namespace {
// Struct_141555820_unk38: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555820_unk38 {
    long long unk00;  // 00
};
}

namespace {
// Struct_141555820_unk38_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141555820_unk38_b {
    long long unk00;  // 00
};
}

namespace {
// Struct_141578c80_geometry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141578c80_geometry {
    unsigned char _pad_0[0x3C];
    unsigned short unk3C;  // 3C
};
static_assert(sizeof(Struct_141578c80_geometry) == 0x3E, "Struct_141578c80_geometry layout");
}

// Opaque_141578c80_boneMatrices: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141578c80_boneMatrices;

// Opaque_141578c80_curBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141578c80_curBuffer;

// Opaque_141578c80_prevBoneMatrices: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141578c80_prevBoneMatrices;

// Opaque_141578c80_prevBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141578c80_prevBuffer;

extern "C" char DAT_143436660[];
extern "C" int DAT_14369a278;
extern "C" void BSShaderManager_RegisterShaderLoader(void* p);  // 1414ecb00
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141b4cb78[];
extern "C" char vtbl_141b4cbd0[];
extern "C" char vtbl_141b4cbe8[];
extern "C" char DAT_1420d922c[];
extern "C" char DAT_1420d9228[];
extern "C" long DAT_14331c620;
// sub_141578c80: TLS-tagged dispatch: a2 cache check, two buffer copies via sub_1410104f0/sub_14010c240, vtable submits on DAT_143331f30.
namespace {
struct TagScope {
    char* base;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope(char* b /* src: GUESS (medium) */) : base(b) {
        old = ((ModuleTls*)b)->memContext;
        ((ModuleTls*)b)->memContext = 0x1A;
    }
    ~TagScope() { ((ModuleTls*)base)->memContext = old; }
};
}
extern "C" void BSSkin_Instance_UpdateBoneMatrices(NiSkinInstance* a, void* b);  // 141015800
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" void* DAT_143331f30;
extern "C" char DAT_143331f40[];
extern "C" char DAT_141b4cb78[];
extern "C" char DAT_141b4cbd0[];
extern "C" char DAT_141b4cbe8[];
extern "C" char DAT_141b4cb50[];
extern "C" char DAT_1417fffb8[];
extern "C" void BSShaderManager_UnregisterShaderLoader(void*);  // 1414ecb10
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSShader_ReleaseEntryList(void*);  // 141579510
extern "C" void sub_1415795e0(void*);
struct BSIStream;
extern "C" unsigned int* BSGraphics_Renderer_CreateVertexShaderFromStream(void* renderer, BSIStream* stream, void* shader);  // 14100fc10
extern "C" unsigned long long* BSGraphics_Renderer_CreatePixelShaderFromStream(void* renderer, BSIStream* stream, void* shader);  // 14100ffe0
extern "C" unsigned int BSIOStreamTraits_Read(void* source, void* buffer, unsigned int bytes);  // 140fe45a0
extern "C" char BSTScatterTable_Insert_793b0(void* table, void* technique, void* vertexShader, void* inserted);  // 1415793b0
extern "C" char BSTScatterTable_Insert_79250(void* table, void* technique, void* pixelShader, void* inserted);  // 141579250
// the renderer
namespace {
struct BSReloadShaderI;  // src: EXE (RTTI)

__forceinline BSShader* ShaderOf(BSReloadShaderI* part) {
    return (BSShader*)((char*)part - offsetof(BSShader, __vftable_BSReloadShaderI_));
}

// what this function uses of BSIStream; src: SHAPE
struct StreamState {
    void* vtbl;                         // 00
    char source[8];                     // 08  // src: GUESS (confidence: high) (read through BSIOStreamTraits)
    bool good;                          // 10  // src: GUESS (confidence: medium) (nothing is read if it is false)
};
static_assert(offsetof(StreamState, good) == 0x10, "StreamState layout");
}
extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned int DAT_1420cfca8;
extern "C" bool DAT_1420cfcb4;
namespace {
// Struct_141578f50_stream: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141578f50_stream {
    unsigned char _pad_0[0x10];
    unsigned char isValid[0x8];  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141578f50_stream) == 0x18, "Struct_141578f50_stream layout");
}
namespace {
// Struct_1415795e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415795e0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_1415795e0_self) == 0x8, "Struct_1415795e0_self layout");
}
extern "C" void EmptyFunction_797e0(void*, void*);  // 1415797e0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// sub_141555820  name: BSShader::MakeRenderPass  // src: COMMONLIB (CommonLibSSE-po3)
void* BSShader::MakeRenderPass(BSShaderProperty* ownerAlt /* src: GUESS (low) */, BSTriShape* ownerThird /* src: GUESS (low) */, int passType /* src: GUESS (low) */, unsigned char dataCount /* src: GUESS (medium) */, void* dataSrc /* src: GUESS (medium) */) {
    SKD_FN(141555820);
    // Free-list pop: the free node's next pointer lives at +0x28.
    unsigned* freeListIndex = (unsigned*)(*((char**)__readgsqword(0x58) + (unsigned)g_tls_index) + 0x9F4);  // src: GUESS (medium)
    unsigned long long nodeOffset = 5ULL * *freeListIndex;  // src: GUESS (medium)
    long long* freeList = (long long*)g_BSRenderPass_DrainPendingRenderPtrs_data;  // src: GUESS (medium)
    Struct_141555820* node = (Struct_141555820*)freeList[nodeOffset + 2];  // src: GUESS (medium)
    long long nextNode = node->unk28;  // src: GUESS (medium)
    freeList[nodeOffset + 2] = nextNode;
    if (!nextNode)
        freeList[nodeOffset + 3] = 0;
    node->unk00 = this;
    node->unk08 = ownerAlt;
    node->unk10 = ownerThird;
    node->unk18 = passType;
    node->unk1C = 0;
    node->unk1E = 3;
    node->unk20 = 0;
    node->unk28 = 0;
    node->unk30 = 0;
    node->unk40 = 0;
    node->unk1F = dataCount;
    if (dataCount) {
        unsigned long long off = 0;  // src: GUESS (medium)
        u64 cnt = dataCount;  // src: GUESS (medium)
        do {
            long long value = *(long long*)((char*)dataSrc + off);  // src: GUESS (medium)
            off += 8;
            ((Struct_141555820_unk38*)((char*)node->unk38 + off))[-1].unk00 = value;
            --cnt;
        } while (cnt);
    }
    if (dataCount < 0x10u) {
        unsigned long long zeroOff = 8ULL * dataCount;  // src: GUESS (medium)
        unsigned char zeroCount = 0x10 - dataCount;  // src: GUESS (medium)
        do {
            zeroOff += 8;
            ((Struct_141555820_unk38_b*)((char*)node->unk38 + zeroOff))[-1].unk00 = 0;
            --zeroCount;
        } while (zeroCount);
    }
    node->unk40 = *freeListIndex;
    return node;  // src: GUESS (low)
}

// sub_141578980  name: BSShader::BSShader  // src: FO4_PDB (BSShader::BSShader, name bridge: our GUESS name, sim 0.74, call graph consistent)
// sub_141578980: BSShader-style object constructor; NiRefObject base init, shader vtables/fields, takes a ref on a2.
BSShader* BSShader::Construct(void* refObj /* src: GUESS (low) */) {
    SKD_FN(141578980);
    try {
        (*(void**)this) = vtbl_1417fffb8;
        this->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        (*(void**)this) = vtbl_141b4cb78;
        (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = vtbl_141b4cbd0;
        this->__vftable_BSReloadShaderI_ = vtbl_141b4cbe8;
        *(unsigned long long*)&this->vertexShaders.capacity = 0;
        this->vertexShaders.good = 0;
        this->vertexShaders.sentinel = g_BSShader_ctor_data_2;
        this->vertexShaders.entries = nullptr;
        *(unsigned long long*)&this->pixelShaders.capacity = 0;
        this->pixelShaders.good = 0;
        this->pixelShaders.sentinel = g_BSShader_ctor_data;
        this->pixelShaders.entries = nullptr;
        this->fxpFilename = (char*)refObj;
        if (refObj)
            BSShaderManager_RegisterShaderLoader(refObj);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141578c80  name: BSShader::SetupBoneMatrices  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of NiBoneMatrixSetterI; the LE vtable of the class has the same number of slots and this function there)
long long BSShader::SetupBoneMatrices(NiSkinInstance* skinInstance /* src: GUESS (high) */, void* geometry /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */) {
    SKD_FN(141578c80);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (size_t)(*(unsigned int*)&g_tls_index) * 8);  // src: GUESS (medium)
    TagScope tag(((char*)tls));  // src: GUESS (medium)
    long long result = 0x2A00;  // src: GUESS (low)
    // skip when this instance is already cached for the thread and the geometry has a nonzero count
    if (tls->lastSkinInstance != ((void*)skinInstance) && geometry && ((Struct_141578c80_geometry*)geometry)->unk3C) {
        tls->lastSkinInstance = skinInstance;
        BSSkin_Instance_UpdateBoneMatrices(skinInstance, extra);
        Opaque_141578c80_boneMatrices* boneMatrices = (Opaque_141578c80_boneMatrices*)skinInstance->boneMatrices;
        Opaque_141578c80_prevBoneMatrices* prevBoneMatrices = (Opaque_141578c80_prevBoneMatrices*)skinInstance->prevBoneMatrices;
        unsigned int count = 3 * skinInstance->skinData->bones;  // src: GUESS (medium)
        Opaque_141578c80_curBuffer* curBuffer;  // src: GUESS (medium)
        Opaque_141578c80_prevBuffer* prevBuffer;  // src: GUESS (medium)
        long long* curHandle = sub_1410104f0(BSGraphics_gRenderer, (void*)(size_t)count, &curBuffer, 10);  // src: GUESS (medium)
        crt_memcpy_s_0c240(curBuffer, 0x10LL * count, boneMatrices, 0x10LL * count);
        if (*curHandle)
            ((void (*)(void*, long long, long long))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *curHandle, 0);
        ((void (*)(void*, long long, long long, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 10, 1, curHandle);
        long long* prevHandle = sub_1410104f0(BSGraphics_gRenderer, (void*)(size_t)count, &prevBuffer, 9);  // src: GUESS (medium)
        crt_memcpy_s_0c240(prevBuffer, 0x10LL * count, prevBoneMatrices, 0x10LL * count);
        if (*prevHandle)
            ((void (*)(void*, long long, long long))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *prevHandle, 0);
        result = ((long long (*)(void*, long long, long long, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 9, 1, prevHandle);
    }
    return result;
}

// sub_1415796f0  name: BSShader::~BSShader  // src: COMMONLIB (vtable slot 0x0: ~BSShader() override)
// sub_1415796f0: scalar deleting dtor for BSShader-derived object (vptr setup, member teardown, refcount dec, optional sized delete)
BSShader* BSShader::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415796f0);
    (*(void**)this) = BSShader_vftable;
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = BSShader_vftable_NiBoneMatrixSetterI;
    this->__vftable_BSReloadShaderI_ = BSShader_vftable_BSReloadShaderI;
    if (this->fxpFilename)
        BSShaderManager_UnregisterShaderLoader(this->fxpFilename);
    this->DeleteShaders();
    BSShader_ReleaseEntryList((char*)this + 0x60);
    sub_1415795e0((char*)this + 0x30);
    (*(void**)&static_cast<NiBoneMatrixSetterI&>(*this)) = NiBoneMatrixSetterI_vftable;
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_141578e50  name: BSShader::ReloadShaders  // src: COMMONLIB (vtable slot 0 of the BSReloadShaderI part of the image space shaders: virtual void ReloadShaders(void* a_stream) = 0)
// sub_141578e50: reads the compiled vertex and pixel shaders of this shader from a stream and puts them into its two tables.
// self is the BSReloadShaderI part of the shader.
void BSShader::ReloadShaders_141578e50(BSIStream* stream /* src: GUESS (high) */) {
    SKD_FN(141578e50);
    if (!stream)
        return;
    BSShader* shader = ShaderOf(((BSReloadShaderI*)this));
    StreamState* state = (StreamState*)stream;  // src: GUESS (high)
    unsigned int vertexShaderCount = 0;  // src: GUESS (high)
    unsigned int pixelShaderCount = 0;  // src: GUESS (high)
    if (!state->good)
        return;
    BSIOStreamTraits_Read(state->source, &vertexShaderCount, sizeof(vertexShaderCount));
    BSIOStreamTraits_Read(state->source, &pixelShaderCount, sizeof(pixelShaderCount));

    char inserted;  // src: GUESS (medium)
    for (unsigned int i = 0; i < vertexShaderCount; ++i) {
        void* vertexShader = BSGraphics_Renderer_CreateVertexShaderFromStream(BSGraphics_gRenderer, stream, shader);  // src: GUESS (high)
        if (vertexShader) {
            int technique = *(int*)vertexShader;  // src: GUESS (high) the first field of the shader is its id
            BSTScatterTable_Insert_793b0(SCATTER_BODY(&shader->vertexShaders), &technique, &vertexShader, &inserted);
        }
    }
    for (unsigned int i = 0; i < pixelShaderCount; ++i) {
        void* pixelShader = BSGraphics_Renderer_CreatePixelShaderFromStream(BSGraphics_gRenderer, stream, shader);  // src: GUESS (high)
        if (pixelShader) {
            int technique = *(int*)pixelShader;  // src: GUESS (high)
            BSTScatterTable_Insert_79250(SCATTER_BODY(&shader->pixelShaders), &technique, &pixelShader, &inserted);
        }
    }
}

// sub_141578ad0  name: BSShader::ApplyAlphaPropertyState  // src: GUESS (confidence: medium) (turns NiAlphaProperty blend flags and shader alpha into the cached blend mode and alpha test state)
// sub_141578ad0: updates blend mode and alpha state globals from property flags
void BSShader::ApplyAlphaPropertyState_78ad0(NiAlphaProperty* alphaProp /* src: GUESS (high) */, BSShaderProperty* stateObj /* src: GUESS (low) float at +0x30 */, bool checkBit9 /* src: GUESS (low) gates bit 9 read */) {
    SKD_FN(141578ad0);  // src: GUESS (confidence: low) (read off the code: stateObj -> BSShaderProperty)
    (void)((void*)this);
    bool blendEnable = false;  // src: GUESS (medium) alphaFlags bit 0
    bool bit9Set = false;  // src: GUESS (medium) alphaFlags bit 9, only read when checkBit9

    if (alphaProp) {
        if (checkBit9) {
            bit9Set = ((alphaProp->alphaFlags >> 9) & 1) != 0;
        }
        blendEnable = (alphaProp->alphaFlags & 1) != 0;
    }

    if (1.0f > stateObj->alpha) {
        if (!blendEnable) {
            if (g_BSGraphics_Renderer_Init_07b70_index_3 != 1) {
                g_BSGraphics_Renderer_Init_07b70_index_3 = 1;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
            }
            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != bit9Set) {
                g_BSShaderAccumulator_RenderBatches_1ef40_flag = bit9Set;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x100;
            }
            return;
        }
    } else if (!blendEnable) {
        if (bit9Set) {
            if (g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
                g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
            }
            if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != true) {
                g_BSShaderAccumulator_RenderBatches_1ef40_flag = true;
                g_BSGraphics_RenderLocalMap_pStateCache |= 0x100;
            }
        } else if (g_BSGraphics_Renderer_Init_07b70_index_3 != 0) {
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
            g_BSGraphics_Renderer_Init_07b70_index_3 = 0;
        }
        return;
    }

    // Decode packed blend factors, then map each (src, dst) pair to a cached blend mode id.
    uint16_t raw = alphaProp->alphaFlags;  // src: GUESS (medium) packed blend factors
    uint16_t dstBlend = (raw >> 5) & 0xF;  // src: GUESS (medium) destination blend factor
    uint16_t srcBlend = raw & 0x1E;  // src: GUESS (medium) source blend factor

    if (srcBlend == 0xC && dstBlend == 7) {
        if (g_BSGraphics_Renderer_Init_07b70_index_3 != 1) {
            g_BSGraphics_Renderer_Init_07b70_index_3 = 1;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        }
    } else if ((srcBlend == 0xC && dstBlend == 0) || (srcBlend == 0 && dstBlend == 0)) {
        if (g_BSGraphics_Renderer_Init_07b70_index_3 != 2) {
            g_BSGraphics_Renderer_Init_07b70_index_3 = 2;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        }
    } else if ((srcBlend == 2 && dstBlend == 2) || (srcBlend == 8 && dstBlend == 1)) {
        if (g_BSGraphics_Renderer_Init_07b70_index_3 != 4) {
            g_BSGraphics_Renderer_Init_07b70_index_3 = 4;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        }
    } else if (srcBlend == 0xC && dstBlend == 9) {
        if (g_BSGraphics_Renderer_Init_07b70_index_3 != 2) {
            g_BSGraphics_Renderer_Init_07b70_index_3 = 2;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        }
    } else if (srcBlend == 8 && dstBlend == 7) {
        if (g_BSGraphics_Renderer_Init_07b70_index_3 != 3) {
            g_BSGraphics_Renderer_Init_07b70_index_3 = 3;
            g_BSGraphics_RenderLocalMap_pStateCache |= 0x80;
        }
    }

    if (g_BSShaderAccumulator_RenderBatches_1ef40_flag != bit9Set) {
        g_BSShaderAccumulator_RenderBatches_1ef40_flag = bit9Set;
        g_BSGraphics_RenderLocalMap_pStateCache |= 0x100;
    }
}

// sub_141578f50  name: BSShader::LoadShaders  // src: GUESS (confidence: high) (reads vertex and pixel shader counts, creates each from the stream, fills vertexShaders and pixelShaders)
// Reads count pair from a2 stream, then dispatches two record loops into a1+0x30 / a1+0x60 handlers.
void BSShader::LoadShaders_78f50(BSIStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141578f50);
    if (!stream) return;
    unsigned recordIndex = 0;  // src: GUESS (medium) loop counter for second record loop
    unsigned firstCount = 0;  // src: GUESS (medium) count read from stream, first loop bound
    unsigned secondCount = 0;  // src: GUESS (medium) count read from stream, second loop bound
    char flag;  // src: GUESS (low) out-param for the handlers
    if (*(((Struct_141578f50_stream*)stream)->isValid)) {
        BSIOStreamTraits_Read(&stream->resourceStream, &firstCount, 4);
        BSIOStreamTraits_Read(&stream->resourceStream, &secondCount, 4);
        for (unsigned i = 0; i < firstCount; ++i) {
            void* record = BSGraphics_Renderer_CreateVertexShaderFromStream(BSGraphics_gRenderer, stream, ((BSBloodSplatterShader*)this));  // src: GUESS (medium) record read from stream
            void* handle = record;  // src: GUESS (low) slot pointer passed by address
            if (record) {
                int recordValue = *(int*)record;  // src: GUESS (low) first dword of record
                BSTScatterTable_Insert_793b0((char*)SCATTER_BODY(&((BSBloodSplatterShader*)this)->vertexShaders), &recordValue, &handle, &flag);
            }
        }
        if (secondCount) {
            do {
                void* record = BSGraphics_Renderer_CreatePixelShaderFromStream(BSGraphics_gRenderer, stream, ((BSBloodSplatterShader*)this));  // src: GUESS (medium) record read from stream
                void* handle = record;  // src: GUESS (low) slot pointer passed by address
                if (record) {
                    int recordValue = *(int*)record;  // src: GUESS (low) first dword of record
                    BSTScatterTable_Insert_79250((char*)SCATTER_BODY(&((BSBloodSplatterShader*)this)->pixelShaders), &recordValue, &handle, &flag);
                }
                ++recordIndex;
            } while (recordIndex < secondCount);
        }
    }
}
