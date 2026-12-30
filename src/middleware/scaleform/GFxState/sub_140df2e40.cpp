// name: GFxLoader::GetStateBagImpl  // src: GUESS (confidence: medium) (the state bag inside the loader's implementation, or null)
// sub_140df2e40: GFx loader vtable slot 0 (IDA-only) -- the state table interface of the loader's state bag
// (+0x8 bag, table at bag+0x10), or null if there is no bag.
#include "types/GFxLoaderImpl.h"
#include "types/GFxLoader.h"

extern "C" char* sub_140df2e40(GFxLoader* self /* src: GUESS (high) */) {
    GFxLoaderImpl* bag = self->pImpl;
    return bag ? (char*)&bag->unk10 : 0;
}
