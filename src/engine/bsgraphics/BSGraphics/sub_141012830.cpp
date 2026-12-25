// name: BSGraphics_CreateDynamicConstantBuffers  // src: GUESS (confidence: medium) (what the code does; see the comment below)
#include "d3d11_slots.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_141012830 -- creates the renderer's dynamic constant buffers: for each table slot calls
// ID3D11Device::CreateBuffer (vtbl +0x18) on the device DAT_143330190 with a D3D11_BUFFER_DESC
// {ByteWidth, USAGE_DYNAMIC(2), BIND_CONSTANT_BUFFER(4), CPU_ACCESS_WRITE(0x10000), 0, 0} and no initial data,
// storing the ID3D11Buffer* into the global slot arrays:
//   DAT_143331a88[4] (0xF00 bytes each), DAT_143331ab8[i] size 0x10*(i+1) for 0x10..0x130,
//   DAT_143331b58 0x10..0x90, DAT_143331ba8 0x10..0x1b0, DAT_143331c88 0x10..0x130, DAT_143331d28 0x10..0x130,
//   DAT_143331dc8 0x10..0x270, then DAT_143331aa8 (0x10), DAT_143331f00 (0x240), DAT_143331f08 (0x2D0),
//   DAT_143331f10 (0x10).
namespace {
struct BufferDesc {
    unsigned byteWidth;
    unsigned usage;
    unsigned bindFlags;
    unsigned cpuAccessFlags;
    unsigned miscFlags;
    unsigned structureByteStride;
};
struct Device {
    void** vtbl;
};
typedef int (*CreateBufferFn)(Device* self, const BufferDesc* desc, const void* initData, void** out);
}

extern "C" Device* DAT_143330190;
extern "C" void* DAT_143331a88[];
extern "C" void* DAT_143331aa8;
extern "C" void* DAT_143331ab8[];
extern "C" void* DAT_143331b58[];
extern "C" void* DAT_143331ba8[];
extern "C" void* DAT_143331c88[];
extern "C" void* DAT_143331d28[];
extern "C" void* DAT_143331dc8[];
extern "C" void* DAT_143331f00;
extern "C" void* DAT_143331f08;
extern "C" void* DAT_143331f10;

#define CREATE_BUFFER(out) ((CreateBufferFn)(*(const ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateBuffer)(BSGraphics_pDevice, &desc, 0, (out))  // class: GUESS (confidence: medium) (read, not recorded)

extern "C" void sub_141012830() {
    BufferDesc desc;  // src: GUESS (medium)
    desc.usage = 2;
    desc.bindFlags = 4;
    desc.cpuAccessFlags = 0x10000;
    desc.miscFlags = 0;
    desc.structureByteStride = 0;
    desc.byteWidth = 0xF00;
    void** slot = g_BSGraphics_Renderer_Shutdown_data;  // src: GUESS (medium)
    for (u64 n = 4; n; --n) CREATE_BUFFER(slot++);  // src: GUESS (high)
    slot = g_BSGraphics_Renderer_Shutdown_data_2;
    for (unsigned size = 0x10; size < 0x140; size += 0x10) {
        desc.byteWidth = size;
        CREATE_BUFFER(slot++);
    }  // src: GUESS (medium)
    slot = g_BSGraphics_Renderer_Shutdown_data_3;
    for (unsigned size = 0x10; size < 0xA0; size += 0x10) {
        desc.byteWidth = size;
        CREATE_BUFFER(slot++);
    }  // src: GUESS (medium)
    slot = g_BSGraphics_Renderer_Shutdown_data_4;
    for (unsigned size = 0x10; size < 0x1C0; size += 0x10) {
        desc.byteWidth = size;
        CREATE_BUFFER(slot++);
    }  // src: GUESS (medium)
    slot = g_BSGraphics_Renderer_Shutdown_data_5;
    for (unsigned size = 0x10; size < 0x140; size += 0x10) {
        desc.byteWidth = size;
        CREATE_BUFFER(slot++);
    }  // src: GUESS (medium)
    slot = g_BSGraphics_Renderer_Shutdown_data_6;
    for (unsigned size = 0x10; size < 0x140; size += 0x10) {
        desc.byteWidth = size;
        CREATE_BUFFER(slot++);
    }  // src: GUESS (medium)
    slot = g_BSGraphics_Renderer_Shutdown_data_7;
    for (unsigned size = 0x10; size < 0x280; size += 0x10) {
        desc.byteWidth = size;
        CREATE_BUFFER(slot++);
    }  // src: GUESS (medium)
    desc.byteWidth = 0x10;
    CREATE_BUFFER(&g_BSGraphics_State_FlushDeferredState_data_4);
    desc.byteWidth = 0x240;
    CREATE_BUFFER(&g_BSGraphics_Renderer_Shutdown_data_8);
    desc.byteWidth = 0x2D0;
    CREATE_BUFFER(&g_BSGraphics_Renderer_Shutdown_data_9);
    desc.byteWidth = 0x10;
    CREATE_BUFFER(&g_BSGraphics_Renderer_Shutdown_data_10);
}
