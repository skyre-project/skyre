// name: NiSourceTexture::GetRendererTextureState  // src: GUESS (confidence: low) (slot 38 of NiSourceTexture vtable; reads rendererTexture at +0x48; forwards to renderer global; CommonLib slot Unk_26, vtable slot 0x26: void Unk_26void override)
// sub_140ef3520: checks pointer at +0x48 and tail-calls sub_14100f380(&DAT_143331f40, ptr) if non-null, else returns 0.
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
struct Opaque_140ef3520_p;
extern "C" char DAT_143331f40[];
extern "C" int ReturnZero_0f380(void*, void*);  // 14100f380

extern "C" int sub_140ef3520(NiSourceTexture* self) {
    Opaque_140ef3520_p* p = (Opaque_140ef3520_p*)(self->rendererTexture);
    if (p)
        return ReturnZero_0f380(BSGraphics_gRenderer, p);
    return 0;
}
