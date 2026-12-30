// name: GFxLoader::~GFxLoader  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775; declared GFxLoader::~GFxLoader(void))
// Resets object vtable to DAT_141a3bce0, releases members at +8/+0x10, sets final vtable DAT_141a2a6e0, returns it.
#include "types/GFxLoader.h"
#include "types/GFxLoaderImpl.h"
#include "types/GFxResourceLib.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df2580_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df2580_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140df2580_a1) == 0x18, "Struct_140df2580_a1 layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char DAT_141a3bce0[];
extern "C" char DAT_141a2a6e0[];

extern "C" void* sub_140df2580(GFxLoader* self /* src: GUESS (high) */) {
    (*(void**)self) = GFxLoader_vftable;
    GFxLoaderImpl* impl = self->pImpl;
    if (impl)
        RefCountImpl_Release(impl);
    GFxResourceLib* lib = self->pStrongResourceLib;
    if (lib)
        RefCountImpl_Release(lib);
    (*(void**)self) = GFxStateBag_vftable;
    return GFxStateBag_vftable;
}
