// name: GFxImageFileResourceCreator::CreateImageFileResourceData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.619; declared GFxResourceData GFxImageFileResourceCreator::CreateImageFileResourceData(GFxImageFileInfo *))
#include "types/GFxImageFileResourceCreator.h"
#include "tls_block.h"
#include "types/GFxImageFileInfo.h"
#include <intrin.h>
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" char vtbl_141a3c328[];
extern "C" char DAT_141a3c260[];

namespace {
// Struct_140df8ca0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8ca0_p {
    void* creator;                        // 00  src: GUESS (medium)
    void* imageInfo;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140df8ca0_p) == 0x10, "Struct_140df8ca0_p layout");
}
// sub_140df8ca0: TLS-guarded one-time init, virtual dispatch on DAT_1420cdff0, stores {obj, a2} into a1, returns a1.

extern "C" void* sub_140df8ca0(GFxImageFileResourceCreator* resourceCreator /* src: GUESS (medium) */, GFxImageFileInfo* imageInfo /* src: GUESS (medium) */) {
    char** tls = (char**)__readgsqword(0x58);
    static StaticInterfaceAt<vtbl_141a3c328, 0x10, GFxResourceData_DataInterface_vftable> creator;
    char* obj = (char*)&creator;
    (*(void (**)(void*, char*))(*(char**)obj + 8))(obj, (char*)imageInfo);
    Struct_140df8ca0_p* p = (Struct_140df8ca0_p*)resourceCreator;
    p->creator = obj;
    p->imageInfo = imageInfo;
    return resourceCreator;
}
