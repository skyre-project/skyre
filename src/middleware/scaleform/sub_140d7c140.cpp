// name: GFxExporterInfoImpl::~GFxExporterInfoImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared GFxExporterInfoImpl::~GFxExporterInfoImpl(void))
#include "gfx_text.h"
#include "types/GFxExporterInfoImpl.h"

extern "C" void sub_140d7c140(GFxExporterInfoImpl* self /* src: GUESS (high) */) {
    gfx::Free(self->CodeOffsets);
    ((gfx::String*)&self->SWFName)->Release();
    ((gfx::String*)&self->Prefix)->Release();
}
