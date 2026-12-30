// name: BSGraphics::Renderer::DrawParticleShaderTriShape  // src: FO4_PDB (?DrawParticleShaderTriShape@Renderer@BSGraphics@@QEAAXPEBXI@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 6.6)
// sub_14100c980: uploads 48-byte quad vertices, creates/caches the input layout, and draws indexed quads
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "d3d11_slots.h"
#include "global_names.h"  // global names

namespace {
// Struct_14100c980_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100c980_DAT_1420cff48 {
    unsigned char _pad_0[0x48];
    unsigned long long vertexDescMask;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100c980_DAT_1420cff48) == 0x50, "Struct_14100c980_DAT_1420cff48 layout");
}

namespace {
// Struct_14100c980_shaderBlob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100c980_shaderBlob {
    unsigned char _pad_0[0x10];
    unsigned int byteCodeLength;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    unsigned char byteCode[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100c980_shaderBlob) == 0x70, "Struct_14100c980_shaderBlob layout");
}

// Opaque_14100c980_sentinel: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c980_sentinel;

// Opaque_14100c980_vertexData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c980_vertexData;

namespace {
// Struct_14100c980_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100c980_entry {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100c980_entry) == 0x18, "Struct_14100c980_entry layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" long long AllocateDynamicBufferRange(long long a1, int allocSize, void* outBaseOffset);  // 14100c560
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" bool BSTScatterTable_Insert_141013a40(void* a1, void* a2, void* a3);

extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned long long DAT_1420cff40;
extern "C" char* DAT_1420cff48;
extern "C" int DAT_1420cff58;
extern "C" char DAT_1420d0218[];
extern "C" unsigned int DAT_1420d021c;
extern "C" void* DAT_1420d0228;
extern "C" char* DAT_1420d0238;
extern "C" void* DAT_143330190;
extern "C" void* DAT_1433301a0[];
extern "C" unsigned int DAT_1433301b8;
extern "C" void* DAT_1433301c0;
extern "C" void* DAT_1433301d0;
extern "C" void* DAT_143331f30;

namespace {
struct InputElementDesc {
    const char* SemanticName;
    unsigned int SemanticIndex;
    unsigned int Format;
    unsigned int InputSlot;
    unsigned int AlignedByteOffset;
    unsigned int InputSlotClass;
    unsigned int InstanceDataStepRate;
};
}

extern "C" void sub_14100c980(__int64 bufferAllocator /* src: GUESS (low) */, const Opaque_14100c980_vertexData* vertexData /* src: GUESS (high) */, unsigned int vertexCount /* src: GUESS (medium) */) {
    unsigned int stride = 0x30;  // src: GUESS (high) 48-byte vertex
    unsigned int byteSize = vertexCount * 0x30;  // src: GUESS (high)
    unsigned int offset = 0;  // src: GUESS (high)

    void* dst = (void*)AllocateDynamicBufferRange(bufferAllocator, byteSize, &offset);  // src: GUESS (medium)
    crt_memcpy_s_0c240(dst, byteSize, vertexData, byteSize);

    ((void(__fastcall*)(void*, void*, unsigned int))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(  // class: GUESS (confidence: medium) (read, not recorded)
        BSGraphics_pContext,
        g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index],
        0);

    unsigned int flags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (medium) render state bits
    if (g_BSGraphics_SetupRenderPass_int != 4) {
        g_BSGraphics_SetupRenderPass_int = 4;
        flags |= 0x800u;
    }
    g_BSGraphics_RenderLocalMap_pStateCache = flags & ~0x400u;
    BSGraphics_State_FlushDeferredState(0);

    if (!g_BSGraphics_Renderer_data_4) {
        InputElementDesc desc[4];  // src: GUESS (high) POSITION/NORMAL/TEXCOORD x2 layout

        desc[0].SemanticName = "POSITION";
        desc[0].SemanticIndex = 0;
        desc[0].Format = 2;
        desc[0].InputSlot = 0;
        desc[0].AlignedByteOffset = 0;
        desc[0].InputSlotClass = 0;
        desc[0].InstanceDataStepRate = 0;

        desc[1].SemanticName = "NORMAL";
        desc[1].SemanticIndex = 0;
        desc[1].Format = 2;
        desc[1].InputSlot = 0;
        desc[1].AlignedByteOffset = 0x10;
        desc[1].InputSlotClass = 0;
        desc[1].InstanceDataStepRate = 0;

        desc[2].SemanticName = "TEXCOORD";
        desc[2].SemanticIndex = 0;
        desc[2].Format = 6;
        desc[2].InputSlot = 0;
        desc[2].AlignedByteOffset = 0x20;
        desc[2].InputSlotClass = 0;
        desc[2].InstanceDataStepRate = 0;

        desc[3].SemanticName = "TEXCOORD";
        desc[3].SemanticIndex = 1;
        desc[3].Format = 0x20;
        desc[3].InputSlot = 0;
        desc[3].AlignedByteOffset = 0x2C;
        desc[3].InputSlotClass = 0;
        desc[3].InstanceDataStepRate = 0;

        Struct_14100c980_shaderBlob* shaderBlob = (Struct_14100c980_shaderBlob*)BSGraphics_pDefaultContext;  // src: GUESS (low) shader bytecode holder
        ((void(__fastcall*)(void*, InputElementDesc*, unsigned int, const void*, size_t, void**))(*(const ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateInputLayout)(  // class: GUESS (confidence: medium) (read, not recorded)
            BSGraphics_pDevice,
            desc,
            4,
            &shaderBlob->byteCode,
            shaderBlob->byteCodeLength,
            &g_BSGraphics_Renderer_data_4);
    }

    unsigned long long key = ((Struct_14100c980_DAT_1420cff48*)BSGraphics_pDefaultContext)->vertexDescMask & g_BSGraphics_SetupRenderPass_qword;  // src: GUESS (medium) layout cache key
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, key);

    char* table = g_BSGraphics_Renderer_pScatterEntry_2;  // src: GUESS (medium) layout cache buckets
    if (table) {
        Struct_14100c980_entry* entry = &((Struct_14100c980_entry*)table)[(hash & (g_BSGraphics_Renderer_int_5 - 1))];  // src: GUESS (medium) bucket entry
        if (entry->next) {
            Opaque_14100c980_sentinel* sentinel = (Opaque_14100c980_sentinel*)g_BSGraphics_Renderer_pScatterEntry;  // src: GUESS (medium) end-of-chain marker
            while (entry->key != key) {
                entry = (Struct_14100c980_entry*)entry->next;
                if ((void*)entry == sentinel)
                    goto insert_entry;
            }
            goto after_lookup;
        }
    }

insert_entry: {
    u64 val = (unsigned long long)g_BSGraphics_Renderer_data_4;  // src: GUESS (low)
    u64 k = key;  // src: GUESS (low)
    BSTScatterTable_Insert_141013a40(g_BSGraphics_Renderer_data, &k, &val);
}

after_lookup:
    ((void(__fastcall*)(void*, void*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetInputLayout)(  // class: GUESS (confidence: medium) (read, not recorded)
        BSGraphics_pContext,
        g_BSGraphics_Renderer_data_4);

    g_BSGraphics_RenderLocalMap_pStateCache |= 0x400u;

    ((void(__fastcall*)(void*, void*, unsigned int, unsigned int))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetIndexBuffer)(  // class: GUESS (confidence: medium) (read, not recorded)
        BSGraphics_pContext,
        g_BSGraphics_Renderer_data_2,
        0x39,
        0);

    ((void(__fastcall*)(void*, unsigned int, unsigned int, void**, unsigned int*, unsigned int*))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->IASetVertexBuffers)(  // class: GUESS (confidence: medium) (read, not recorded)
        BSGraphics_pContext,
        0,
        1,
        &g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index],
        &stride,
        &offset);

    // draws quads: 6 indices per 4 vertices
    ((void(__fastcall*)(void*, unsigned int, unsigned int, int))(*(const ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->DrawIndexed)(  // class: GUESS (confidence: medium) (read, not recorded)
        BSGraphics_pContext,
        (vertexCount >> 2) * 6,
        0,
        0);
}
