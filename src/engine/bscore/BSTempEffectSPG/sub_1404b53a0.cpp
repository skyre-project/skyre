// name: BGSLoadGameBuffer::LoadFormID<BGSShaderParticleGeometryData>  // src: LE_MAP (??$LoadFormID@VBGSShaderParticleGeometryData@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSShaderParticleGeometryData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420e4748[];

// -> false: nothing read; the form is stored as BGSShaderParticleGeometryData, or null if it is none
extern "C" bool sub_1404b53a0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSShaderParticleGeometryData_TypeDescriptor);
}
