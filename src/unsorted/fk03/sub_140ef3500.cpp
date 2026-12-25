// name: NiSourceTexture::ReleaseRendererTexture  // src: GUESS (confidence: low) (slot 37 of NiSourceTexture vtable; reads rendererTexture +0x48 and forwards it to the renderer global; CommonLib slot Unk_25, vtable slot 0x25: void Unk_25void override)
// Checks field +0x48 and forwards to sub_14100f370 with global DAT_143331f40 if non-null.
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
struct Opaque_140ef3500_p;
extern "C" char DAT_143331f40[];
extern "C" int ReturnZero_0f370(void*, void*);  // 14100f370

extern "C" int sub_140ef3500(NiSourceTexture* self) {
    Opaque_140ef3500_p* p = (Opaque_140ef3500_p*)(self->rendererTexture);
    if (p) {
        return ReturnZero_0f370(BSGraphics_gRenderer, p);
    }
    return 0;
}
