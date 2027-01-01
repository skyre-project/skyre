// name: NiVectorExtraData::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiVectorExtraData.cpp (NiImplementCreateObject))
// NiVectorExtraData::CreateObject
#include "global_names.h"  // global names
#include "mem_context.h"
#include "new_object.h"
#include "types/NiObject.h"
#include "types/NiVectorExtraData.h"

extern "C" char DAT_141a4f670[];

MADE_BY(NiExtraData, 0x18, 140ef9a70);
namespace made {
namespace {
struct NiVectorExtraData : NiExtraData {
    char more[0x10];

    __forceinline NiVectorExtraData() {
        ::NiVectorExtraData* data = (::NiVectorExtraData*)this;
        *(void**)data = NiVectorExtraData_vftable;
        data->vectorZ = 0;
        data->vectorW = 0;
        data->vectorX = 0;
        data->vectorY = 0.0f;
    }
};
}
}  // namespace made

extern "C" NiObject* /* src: FO4_PDB */ sub_140f1a400() throw(...) {
    AutoMemContext context(MC_GB_EXTRADATA);
    return (NiObject*)new made::NiVectorExtraData;
}
