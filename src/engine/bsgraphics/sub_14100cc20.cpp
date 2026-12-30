// name: BSGraphics::Renderer::DrawDynamicTriShape  // src: GUESS (confidence: medium) (maps vertex and index buffers, copies data in, sets 40-byte POS/TEX/NORM/COLOR layout, ends with Dra)
// sub_14100cc20: uploads dynamic vertex/index data, sets/caches the 40-byte POS/TEX/NORM/COLOR input layout, and calls DrawIndexed.
#include <stdint.h>
#include "d3d11_slots.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14100cc20_DAT_1420cff48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14100cc20_DAT_1420cff48 {
    unsigned char _pad_0[0x48];
    unsigned long long vertexDescMask;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100cc20_DAT_1420cff48) == 0x50, "Struct_14100cc20_DAT_1420cff48 layout");
}

namespace {
// Struct_14100cc20_shader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100cc20_shader {
    unsigned char _pad_0[0x10];
    unsigned int byteCodeLength;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x54];
    unsigned char byteCode[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14100cc20_shader) == 0x70, "Struct_14100cc20_shader layout");
}

// Opaque_14100cc20_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100cc20_a2;

// Opaque_14100cc20_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100cc20_a4;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" long long AllocateDynamicBufferRange(long long a1, int allocSize, void* outBaseOffset);  // 14100c560
extern "C" unsigned int BSGraphics_State_FlushDeferredState(char keepOnly400);  // 141010de0
extern "C" bool BSTScatterTable_Insert_141013a40(void* a1, void* a2, void* a3);

extern "C" unsigned int DAT_1420cfc00;
extern "C" unsigned long long DAT_1420cff40;
extern "C" char* DAT_1420cff48;
extern "C" unsigned int DAT_1420cff58;
extern "C" char DAT_1420d0218[];
extern "C" unsigned int DAT_1420d021c;
extern "C" void* DAT_1420d0228;
extern "C" char* DAT_1420d0238;
extern "C" void* DAT_143330190;
extern "C" void* DAT_1433301a0[];
extern "C" unsigned int DAT_1433301b8;
extern "C" unsigned long long DAT_1433301d8;
extern "C" void* DAT_143331f30;

namespace {
struct InputElementDesc {
    const char* semanticName;
    unsigned int semanticIndex;
    unsigned int format;
    unsigned int inputSlot;
    unsigned int alignedByteOffset;
    unsigned int inputSlotClass;
    unsigned int instanceDataStepRate;
};

struct ScatterEntry {
    unsigned long long key;
    unsigned long long val;
    ScatterEntry* next;
};
}  // namespace

extern "C" void sub_14100cc20(__int64 bufferPool /* src: GUESS (medium) */, const Opaque_14100cc20_a2* vertices /* src: GUESS (medium) */, int vertexCount /* src: GUESS (medium) */, const Opaque_14100cc20_a4* indices /* src: GUESS (medium) */, unsigned int numIndices /* src: GUESS (medium) */) {
    unsigned int stride = 0x28;  // src: GUESS (high) 40-byte vertex stride
    unsigned int vbSize = 0x28 * vertexCount;  // src: GUESS (medium) vertex bytes
    unsigned int offset = 0;  // src: GUESS (medium) buffer offset out-param

    void* vbDst = (void*)AllocateDynamicBufferRange(bufferPool, vbSize, &offset);  // src: GUESS (medium) mapped vertex buffer
    crt_memcpy_s_0c240(vbDst, vbSize, vertices, vbSize);

    void* ctx = BSGraphics_pContext;  // src: GUESS (medium) device context
    ((void(__fastcall*)(void*, void*, unsigned int))(*(const ID3D11DeviceContext_vtbl**)ctx)->Unmap)(  // class: GUESS (confidence: medium) (read, not recorded)
        ctx, g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index], 0);

    ctx = BSGraphics_pContext;
    ((void(__fastcall*)(void*, unsigned int, unsigned int, void**, unsigned int*, unsigned int*))(*(const ID3D11DeviceContext_vtbl**)ctx)->IASetVertexBuffers)(  // class: GUESS (confidence: medium) (read, not recorded)
        ctx, 0, 1, &g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index], &stride, &offset);

    unsigned int indexCount = numIndices;  // src: GUESS (medium) index count
    void* ibDst = (void*)AllocateDynamicBufferRange(bufferPool, 2 * indexCount, &offset);  // src: GUESS (medium) mapped index buffer
    size_t ibSize = 2ULL * indexCount;  // src: GUESS (medium) 16-bit index bytes
    crt_memcpy_s_0c240(ibDst, ibSize, indices, ibSize);

    ctx = BSGraphics_pContext;
    ((void(__fastcall*)(void*, void*, unsigned int))(*(const ID3D11DeviceContext_vtbl**)ctx)->Unmap)(  // class: GUESS (confidence: medium) (read, not recorded)
        ctx, g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index], 0);

    ctx = BSGraphics_pContext;
    ((void(__fastcall*)(void*, void*, unsigned int, unsigned int))(*(const ID3D11DeviceContext_vtbl**)ctx)->IASetIndexBuffer)(  // class: GUESS (confidence: medium) (read, not recorded)
        ctx, g_BSGraphics_DispatchCurrentTableEntry_data[g_AllocateDynamicBufferRange_index], 0x39, offset);

    unsigned int flags = g_BSGraphics_RenderLocalMap_pStateCache;  // src: GUESS (low) cached state bits
    if (g_BSGraphics_SetupRenderPass_int != 5) {
        g_BSGraphics_SetupRenderPass_int = 5;
        flags |= 0x800;
    }
    g_BSGraphics_RenderLocalMap_pStateCache = flags & ~0x400u;
    BSGraphics_State_FlushDeferredState(0);

    unsigned long long layout = g_BSGraphics_Renderer_data_5;  // src: GUESS (medium) cached input layout
    if (!layout) {
        Struct_14100cc20_shader* shader = (Struct_14100cc20_shader*)BSGraphics_pDefaultContext;  // src: GUESS (medium) shader blob
        void* dev = BSGraphics_pDevice;  // src: GUESS (medium) device
        InputElementDesc desc[4];
        desc[0].semanticName = "POSITION";
        desc[0].semanticIndex = 0;
        desc[1].semanticName = "TEXCOORD";
        desc[2].semanticName = "NORMAL";
        desc[3].semanticName = "COLOR";
        *(unsigned long long*)&desc[0].format = 6;
        *(unsigned long long*)&desc[0].alignedByteOffset = 0;
        desc[0].instanceDataStepRate = 0;
        desc[1].semanticIndex = 0;
        *(unsigned long long*)&desc[1].format = 6;
        *(unsigned long long*)&desc[1].alignedByteOffset = 0xC;
        desc[1].instanceDataStepRate = 0;
        desc[2].semanticIndex = 0;
        *(unsigned long long*)&desc[2].format = 6;
        *(unsigned long long*)&desc[2].alignedByteOffset = 0x18;
        desc[2].instanceDataStepRate = 0;
        desc[3].semanticIndex = 0;
        *(unsigned long long*)&desc[3].format = 0x1C;
        *(unsigned long long*)&desc[3].alignedByteOffset = 0x24;
        desc[3].instanceDataStepRate = 0;

        ((void(__fastcall*)(void*, InputElementDesc*, unsigned int, const void*, size_t, unsigned long long*))(*(const ID3D11Device_vtbl**)dev)->CreateInputLayout)(  // class: GUESS (confidence: medium) (read, not recorded)
            dev,
            desc,
            4,
            &shader->byteCode,
            shader->byteCodeLength,
            &g_BSGraphics_Renderer_data_5);
        layout = g_BSGraphics_Renderer_data_5;
    }

    ctx = BSGraphics_pContext;
    ((void(__fastcall*)(void*, unsigned long long))(*(const ID3D11DeviceContext_vtbl**)ctx)->IASetInputLayout)(ctx, layout);  // class: GUESS (confidence: medium) (read, not recorded)

    unsigned long long key = ((Struct_14100cc20_DAT_1420cff48*)BSGraphics_pDefaultContext)->vertexDescMask & g_BSGraphics_SetupRenderPass_qword;  // src: GUESS (medium) layout hash key
    BSCRC32_CRC_8Bytes(&numIndices, key);  // CRC32Calculator::SizeOf64 (known name)

    ScatterEntry* table = (ScatterEntry*)g_BSGraphics_Renderer_pScatterEntry_2;  // src: GUESS (medium) hash bucket table
    if (table) {
        ScatterEntry* entry = &table[numIndices & (g_BSGraphics_Renderer_int_5 - 1)];
        if (entry->next) {
            ScatterEntry* end = (ScatterEntry*)g_BSGraphics_Renderer_pScatterEntry;  // src: GUESS (low) chain sentinel
            while (entry->key != key) {
                entry = entry->next;
                if (entry == end) {
                    unsigned long long val = g_BSGraphics_Renderer_data_5;  // src: GUESS (low) value to insert
                    unsigned long long k = key;  // src: GUESS (low) key to insert
                    BSTScatterTable_Insert_141013a40(g_BSGraphics_Renderer_data, &k, &val);
                    break;
                }
            }
        } else {
            unsigned long long val = g_BSGraphics_Renderer_data_5;
            unsigned long long k = key;
            BSTScatterTable_Insert_141013a40(g_BSGraphics_Renderer_data, &k, &val);
        }
    } else {
        unsigned long long val = g_BSGraphics_Renderer_data_5;
        unsigned long long k = key;
        BSTScatterTable_Insert_141013a40(g_BSGraphics_Renderer_data, &k, &val);
    }

    ctx = BSGraphics_pContext;
    g_BSGraphics_RenderLocalMap_pStateCache |= 0x400u;
    ((void(__fastcall*)(void*, unsigned int, unsigned int, int))(*(const ID3D11DeviceContext_vtbl**)ctx)->DrawIndexed)(  // class: GUESS (confidence: medium) (read, not recorded)
        ctx, indexCount, 0, 0);
}
