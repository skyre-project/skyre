#include "global_names.h"
// name: GFxLoader::GFxLoader  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxLoader::GFxLoader(GFxLoader::LoaderConfig const &))
// sub_140df2400: ctor, sets vtable at [this], calls sub_140df2e60(this), returns this
extern "C" void GFxLoader_InitLoader(void* self, void*);  // 140df2e60
extern "C" char DAT_141a3bce0[];

extern "C" void* sub_140df2400(void** self, void* config /* src: GUESS (medium) */) {
    *self = GFxLoader_vftable;
    GFxLoader_InitLoader(self, config);
    return self;
}
