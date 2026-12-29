// name: BSShader::SetupGeometry  // src: GUESS (confidence: medium) (Gated notify helpers on shader/ctx, then tail-dispatches shader vtable slot 0x30 with shader, ctx, f)
// sub_141562270: conditional notify on a2 (via a1 helpers) then tail-dispatch a2->vfunc[0x30](a2, a1, a4)
#include "types/Struct_141560a30.h"
#include "types/BSShader.h"
#include "global_names.h"  // global names
struct BSRenderPass;
struct BSShader;
struct NiAlphaProperty;

// Opaque_141562270_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141562270_resolved;

// Opaque_141562270_resolved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141562270_resolved2;
extern "C" bool sub_141521170(void* a);
extern "C" NiAlphaProperty* BSRenderPass_GetAlphaProperty(BSRenderPass* a);  // 141555400
extern "C" void BSShader_ApplyAlphaPropertyState(BSShader* a, char* b, char* c, unsigned char d);  // 141578ad0
extern "C" void sub_141578930(BSShader* a, const NiAlphaProperty* b, const char* c);
extern "C" char* DAT_1434364f0;

extern "C" long long sub_141562270(Struct_141560a30* ctx /* src: GUESS (low) */, BSShader* shader /* src: GUESS (medium) */, unsigned char notify /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */) {
    if (((char*)shader) != g_pBSSkyShader) {
        // flag bit 2 gates a notify unless the helper says otherwise
        if ((flags & 4) != 0 && !sub_141521170((char*)(unsigned long long)ctx->unk18)) {
            Opaque_141562270_resolved* resolved /* src: GUESS (low) */ = (Opaque_141562270_resolved*)BSRenderPass_GetAlphaProperty((BSRenderPass*)ctx);
            BSShader_ApplyAlphaPropertyState(shader, (char*)resolved, (char*)ctx->unk08, notify);
        }
        if (notify && BSRenderPass_GetAlphaProperty((BSRenderPass*)ctx)) {
            Opaque_141562270_resolved2* resolved2 /* src: GUESS (low) */ = (Opaque_141562270_resolved2*)BSRenderPass_GetAlphaProperty((BSRenderPass*)ctx);
            sub_141578930(shader, (const NiAlphaProperty*)resolved2, (char*)ctx->unk08);
        }
    }
    // vtbl slot 0x30 is BSShader_vtbl::SetupGeometry (slot 006); the call is kept as a tail dispatch with its original return type
    return ((long long (*)(void*, void*, unsigned int))(*(BSShader_vtbl**)(shader))->SetupGeometry)(shader, ctx, flags);
}
