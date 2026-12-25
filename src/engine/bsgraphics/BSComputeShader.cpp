// BSComputeShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSComputeShader.h
#include "types/BSComputeShader.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141b4fbf8[];
extern "C" char DAT_141b4fc18[];
extern "C" char DAT_1420d9690[];
extern "C" long DAT_14331c620;
extern "C" void BSShaderManager_RegisterShaderLoader(void*);  // 1414ecb00
namespace {
struct Guard {
    ~Guard() {}
};
}

// sub_141589c10  name: BSComputeShader::BSComputeShader  // src: FO4_PDB (??0BSComputeShader@@QEAA@PEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 6.1 above the next one)
// Constructs BSComputeShader-derived object at a1 (ref count init, vtables, field init); calls sub_1414ecb00 if a2 set.
BSComputeShader* BSComputeShader::Construct(void* target /* src: GUESS (low) */) {
    SKD_FN(141589c10);
    Guard g;  // src: GUESS (low) (RAII scope guard, no data use)
    *(void**)this = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)this = BSComputeShader_vftable;
    this->__vftable_BSReloadShaderI_ = BSComputeShader_vftable_BSReloadShaderI;
    *(void**)&this->name = target;
    *(unsigned long long*)&this->shadersMap.capacity = 0;
    this->shadersMap.good = 0;
    this->shadersMap.sentinel = g_BSComputeShader_ctor_data;
    this->shadersMap.entries = nullptr;
    if (this->name)
        ((void (*)(void*, void*))BSShaderManager_RegisterShaderLoader)(this->name, &this->__vftable_BSReloadShaderI_);
    return this;  // src: GUESS (low)
}
