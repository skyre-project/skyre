// name: BGSLoadGameBuffer::LoadFormID<BGSShaderParticleGeometryData>  // src: LE_MAP (??$LoadFormID@VBGSShaderParticleGeometryData@@@BGSLoadGameBuffer@@QAE_NAAPAVBGSShaderParticleGeometryData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404b53a0: looks up a form by key from a1 via sub_140637ab0, stores its BGSShaderParticleGeometryData dynamic_cast into *a2, returns the lookup bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1404b53a0_outCast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b53a0_outCast {
    void* geometryData;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b53a0_outCast) == 0x8, "Struct_1404b53a0_outCast layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e4748[];

extern "C" bool sub_1404b53a0(BGSLoadGameBuffer* keyStr /* src: GUESS (low) */, Struct_1404b53a0_outCast* outCast /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // src: GUESS (medium)
    bool found = keyStr->ReadTag3((int*)&formKey);  // src: GUESS (high)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTDynamicCast of the resolved form; result kept as an untyped pointer
    outCast->geometryData = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSShaderParticleGeometryData_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
