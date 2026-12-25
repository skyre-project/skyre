// name: Script::CompilePartialScript  // src: FO4_PDB (order: between 140343c90 and 140343e70; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 126, here 140)
// Scoped TLS-tag guard (set 0x14 at TLS+0x768) around sub_140347930; returns call && a1->[0x28] != 0.
#include "types/TESForm.h"
#include "types/Script.h"
#include "types/ScriptCompiler.h"
#include <windows.h>
#include <intrin.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned int DAT_14369a278;
extern "C" bool ScriptCompiler_CompilePartialScript(ScriptCompiler* a, void* b, void* c, unsigned int d, char e);  // 140347930

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Checks a field at +0x28 of the first object; the rest is passed through to the callee.
extern "C" bool sub_140343dd0(Script* obj /* src: GUESS (low) */, ScriptCompiler* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, TESForm* extra /* src: GUESS (low) */) {
    int* slot = (int*)&core1_tlsAllocTag;
    TagScope g(slot, 0x14);
    bool result = ScriptCompiler_CompilePartialScript(ctx, obj, extra, flags, 0) && (int)obj->header.dataSize != 0;
    return result;
}
