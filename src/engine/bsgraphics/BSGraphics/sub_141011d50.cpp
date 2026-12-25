// name: BSGraphics::Renderer::UpdateShaderStageStates  // src: GUESS (confidence: low) (loops six times over 0x50-byte entries, calling a virtual request-3 update on the global renderer)
#include "d3d11_slots.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_143334788[];
extern "C" void* DAT_143330190;

// Loops 6 times calling vtable slot +0xC0 of the global object with (&request=3, &DAT_143334788 + i*0x50); returns last result.
extern "C" long long sub_141011d50(void) {
    char* entry = g_BSGraphics_Renderer_Init_07b70_data_2;  // src: GUESS (medium)
    s64 remaining = 6;  // src: GUESS (medium)
    long long lastResult;  // src: GUESS (medium)
    do {
        long long request = 0;  // src: GUESS (low)
        *(int*)&request = 3;
        lastResult = ((long long (*)(void*, long long*, char*))(*(ID3D11Device_vtbl**)BSGraphics_pDevice)->CreateQuery)(BSGraphics_pDevice, &request, entry);
        entry += 0x50;
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}
