// BSImagespaceShaderWaterDisplacementWadingRipple: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterDisplacementWadingRipple.h
#include "types/BSImagespaceShaderWaterDisplacementWadingRipple.h"
#include "d3d11_slots.h"
#include "types/BSImagespaceShader.h"
#include "types/BSImagespaceShaderWaterFlow.h"
#include <windows.h>
#include <stddef.h>
#include "imagespace_names.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_141b383a0[];
extern "C" char vtbl_141b38420[];
extern "C" char vtbl_141b38438[];
extern "C" char vtbl_141b38448[];

// sub_141509990  name: BSImagespaceShaderWaterDisplacementWadingRipple::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterDisplacementWadingRipple::`scalar deleting destructor', vtinherit sim 0.74)
// Calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderWaterDisplacementWadingRipple* BSImagespaceShaderWaterDisplacementWadingRipple::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509990);
    this->Destruct_1415647f0();
    // bit 0 requests freeing the object (0x1a8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}

// sub_141506170  name: BSImagespaceShaderWaterDisplacementWadingRipple::BSImagespaceShaderWaterDisplacementWadingRipple  // src: FNV_XBOX_PDB (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=FNV_XBOX_PDB)
BSImagespaceShaderWaterFlow* BSImagespaceShaderWaterDisplacementWadingRipple::Construct() {
    SKD_FN(141506170);
    BSImagespaceShaderWaterFlow* self = (BSImagespaceShaderWaterFlow*)this;
    static const char* const kPixelConstants[] = {
        "CellOffset",
        "LastCenter",
        "Center",
        "Radius",
        "Magnitude",
        "Strength",
        "Falloff",
        "Scale",
        "FlowVector",
    };
    self->BSImagespaceShader::Ctor("ISWaterFlow");
    imagespace::SetVtables(self, vtbl_141b383a0, vtbl_141b38420, vtbl_141b38438, vtbl_141b38448);
    imagespace::SetNumTextures(self, 2);
    imagespace::SetNames(self, "BSImagespaceShaderWaterFlow", "ISWaterFlow");
    imagespace::ReserveMore(imagespace::PixelConstantNames(self), 9);
    imagespace::Add(imagespace::PixelConstantNames(self), kPixelConstants);
    imagespace::Add(imagespace::SamplerNames(self), "Flowmap");
    self->version = 1;
    self->BSImagespaceShader::LoadShaders();
    return self;
}
