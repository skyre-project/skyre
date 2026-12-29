// name: BSShader::LoadShaderTables_14152dca0  // src: GUESS (confidence: medium) (reads the vertex and pixel shader tables at +0x28 and +0x58 from a stream with LoadCountedRecords and returns true)
#include "types/BSIStream.h"
#include "global_names.h"  // global names
struct BSIStream;

namespace {
// Struct_14152dca0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152dca0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x30];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152dca0_self) == 0x60, "Struct_14152dca0_self layout");
}

// Opaque_14152dca0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152dca0_self;
extern "C" long long BSShaderPackageManager_LoadShadersFromStream(void* a, BSIStream* b, void* c, void* d);  // 141562800
extern "C" void* DAT_1432309e0;

extern "C" char sub_14152dca0(Opaque_14152dca0_self* self /* src: GUESS (medium) */, BSIStream* target /* src: GUESS (low) */) {
    BSShaderPackageManager_LoadShadersFromStream(g_BSShaderManager_Free_ptr, target, ((Struct_14152dca0_self*)self)->unk28, ((Struct_14152dca0_self*)self)->unk58);
    return 1;
}
