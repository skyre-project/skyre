// name: GFxMovieDefImpl::GetHeight  // src: SCALEFORM_SDK (slot 7 of GFxMovieDefImpl's vtable 141a2de68 in the GFx 3.3.94 library)
// sub_140d80450 -- ceilf((extent hi - lo) / 20): the frame rectangle of the movie behind (+0x38)->+0x18->+0x40, in pixels
// (Scaleform twips are 1/20 px).
// retail runs it before the main menu. From the bytes.
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/Struct_140d7bd60.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieDataDef.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" float crt_ceilf(float value);  // 1415a9ad4: ceilf import thunk

extern "C" float sub_140d80450(GFxMovieDefImpl* self) {
    Struct_140d7bd60* r = (Struct_140d7bd60*)*(char**)&self->pBindData->pDataDef->pData;
    return crt_ceilf((r->unk64 - r->unk5C) / 20.0f);
}
