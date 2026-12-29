// name: BSShader::LoadShaderTables_141552240  // src: GUESS (confidence: medium) (reads the vertex and pixel shader tables at +0x28 and +0x58 from a stream with LoadCountedRecords and returns true)
// sub_141552240: forwards a1 (+0x28,+0x58) and a2 to sub_141562800 with the global context, then calls sub_141562bf0 and returns true.
#include "types/BSIStream.h"
#include "global_names.h"  // global names
struct BSIStream;

namespace {
// Struct_141552240_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSShader (confidence: medium), field names from there)
struct Struct_141552240_self {
    unsigned char _pad_0[0x28];
    unsigned char vertexShaders[0x30];          // 28  src: SHAPE (embedded object: address only)
    unsigned char pixelShaders[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141552240_self) == 0x60, "Struct_141552240_self layout");
}
extern "C" void* DAT_1432309e0;
extern "C" long long BSShaderPackageManager_LoadShadersFromStream(void*, BSIStream*, void*, void*);  // 141562800
extern "C" unsigned int BSShaderPackageManager_FlushPendingShaders(void*);  // 141562bf0

extern "C" char sub_141552240(Struct_141552240_self* self /* src: GUESS (medium) */, BSIStream* context /* src: GUESS (low) */) {
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, context, &self->vertexShaders, &self->pixelShaders);
    BSShaderPackageManager_FlushPendingShaders(g_BSShaderManager_Free_ptr);
    return 1;
}
