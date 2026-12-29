// Script__CompiledBufferHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script__CompiledBufferHolder.h
#include "types/Script__CompiledBufferHolder.h"
#include "types/Script.h"
extern "C" void BSTimer_dtor(Script* self);  // 140ce3e00

// sub_140611120  name: Script::CompiledBufferHolder::~CompiledBufferHolder  // src: GUESS (confidence: medium) (calls Script::ReleaseCompiledBuffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140611120: single-argument forwarding thunk to sub_140ce3e00 under an EH frame.
void Script__CompiledBufferHolder::Destruct_140611120() {
    SKD_FN(140611120);
    Script* script = (Script*)this;
    try {
        BSTimer_dtor(script);
    } catch (...) {
        throw;
    }
}
