// name: BSGraphics_ReloadShaderCaches  // src: GUESS (confidence: low) (calls the same vslot+0x48 with arg 0 on three objects; sole caller is ShaderReload_ConsoleCommand)
// sub_141545310: calls vfunc+0x48(obj,0) on a[0], a[1]; tail-returns the same call on a[2].
#include "types/Struct_14101e4e0.h"
extern "C" long long sub_141545310(Struct_14101e4e0* objs /* src: GUESS (medium) */) {
    (*(void (**)(void*, int))(*(char**)objs->mainShader + 0x48))(objs->mainShader, 0);
    (*(void (**)(void*, int))(*(char**)objs->interfaceShader + 0x48))(objs->interfaceShader, 0);
    return (*(long long (**)(void*, int))(*(char**)objs->waterShader + 0x48))(objs->waterShader, 0);
}
