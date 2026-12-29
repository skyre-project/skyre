// name: BSRenderer_ProcessScopedPass  // src: GUESS (confidence: low) (sets per-thread tag 0x1A with RAII restore, then dispatches vfunc+0x38 on inner object)
// sub_141560a30: save TLS tag (+0x768), set 0x1A, call helpers + vfunc+0x38 on *a1, restore tag.
#include "types/Struct_141560a30.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSRenderPass;
struct BSShader;

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_143336405;
extern "C" long long BSShader_SetupGeometry(void* a1, BSShader* shader, unsigned char a3, unsigned int flags);  // 141562270
extern "C" void BSBatchRenderer_Draw(BSRenderPass* a1);  // 14155f050

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Scope guard: tag is restored on every return path.
extern "C" long long sub_141560a30(Struct_141560a30* self /* src: GUESS (low) */, char useFlag /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    unsigned int* slot = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) per-thread tag slot at TLS+0x768
    TagScope ts(slot, 0x1A);  // src: GUESS (medium) RAII guard that saves and restores the tag
    void* inner = self->unk00;  // src: GUESS (medium) first pointer of self, vtable-bearing
    bool flag;  // src: GUESS (medium) combined useFlag / global byte
    if (useFlag || g_ToggleEarlyZ_Execute_flag)
        flag = true;
    else
        flag = false;
    BSShader_SetupGeometry(self, (BSShader*)self->unk00, flag, flags);
    BSBatchRenderer_Draw((BSRenderPass*)self);
    return (*(long long (**)(void*, void*, unsigned int))(*(char**)inner + 0x38))(inner, self, flags);
}
