// name: BSShader::LoadShaderTables_141558fa0  // src: GUESS (confidence: medium) (reads the vertex and pixel shader tables at +0x28 and +0x58 from a stream with LoadCountedRecords and returns true)
// sub_141558fa0: forwards (global, a2, a1+0x28, a1+0x58) to sub_141562800; returns true.
#include "types/BSIStream.h"
#include "global_names.h"  // global names
struct BSIStream;

namespace {
// Struct_141558fa0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141558fa0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x30];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141558fa0_a1) == 0x60, "Struct_141558fa0_a1 layout");
}

// Opaque_141558fa0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141558fa0_a1;
extern "C" void* DAT_1432309e0;
extern "C" long long BSShaderPackageManager_LoadShadersFromStream(void* a, BSIStream* b, void* c, void* d);  // 141562800

extern "C" char sub_141558fa0(Opaque_141558fa0_a1* shaderObj /* src: GUESS (low) */, BSIStream* streamIn /* src: GUESS (low) */) {
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, streamIn, ((Struct_141558fa0_a1*)shaderObj)->unk28, ((Struct_141558fa0_a1*)shaderObj)->unk58);
    return 1;
}
