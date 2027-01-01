// name: BSShaderPackageManager::LoadShadersFromStream  // src: GUESS (confidence: high) (reads two counts, creates that many vertex and pixel shaders into the tables; called on the package manager)
// Loops over two counts read via sub_140fe45a0, calling sub_141562d10 and sub_141562db0.
#include "types/BSShaderPackageManager.h"
#include "types/BSIStream.h"
#include <windows.h>

extern "C" unsigned int BSIOStreamTraits_Read(void* s, void* a, unsigned int b);  // 140fe45a0
extern "C" __int64 sub_141562d10(BSShaderPackageManager* a, BSIStream* b, __int64 c);
extern "C" __int64 BSShaderPackageManager_LoadPixelShader(BSShaderPackageManager* a, __int64 b, __int64 c, __int64 d);  // 141562db0

// Signature has four arguments; firstCount and secondCount are read into locals, not parameters.
extern "C" __int64 sub_141562800(BSShaderPackageManager* self /* src: GUESS (low) */, BSIStream* reader /* src: GUESS (low) */, __int64 ctx /* src: GUESS (low) */, __int64 pixelShaders /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: self -> BSShaderPackageManager)
    unsigned int firstCount;  // src: GUESS (medium)
    __int64 result = 0;  // src: GUESS (low)
    unsigned int secondCount;  // src: GUESS (medium)
    unsigned int secondIndex;  // src: GUESS (medium)
    unsigned int firstIndex;  // src: GUESS (medium)

    BSIOStreamTraits_Read((char*)reader + 8, &firstCount, 4);
    BSIOStreamTraits_Read((char*)reader + 8, &secondCount, 4);
    secondIndex = 0;
    for (firstIndex = 0; firstIndex < firstCount; ++firstIndex)
        result = sub_141562d10(self, reader, ctx);
    if (secondCount) {
        do {
            result = BSShaderPackageManager_LoadPixelShader(self, (__int64)reader, (__int64)self + 8, pixelShaders);
            ++secondIndex;
        } while (secondIndex < secondCount);
    }
    return result;
}
