// name: BSPlatform::LibraryStartInfo::LibraryStartInfo  // src: GUESS (confidence: low) (the copy that BSBethesdaPlatform::Initialize makes)
// Copy constructor of what the game starts the library with: who it is, how the library shall work, and a functional.
#include "bnet_library_options.h"

extern "C" void bnet_LibrarySettings_LibrarySettings_Copy(void* self, const void* other);  // 141258ce0: copy constructor of the larger part of the options

extern "C" LibraryStartInfo* sub_141259030(LibraryStartInfo* self, const LibraryStartInfo* other) {
    bnet::ProductInfo* product = &self->product;
    bnet::CopyText(&product->name, &other->product.name, FixedString_Append_59dd0);
    bnet::CopyText(&product->version, &other->product.version, FixedString_Append_5a110);
    product->unk1e8 = other->product.unk1e8;
    bnet::CopyText(&product->unk1f0, &other->product.unk1f0, FixedString_Append_5a110);
    product->unk2c8 = other->product.unk2c8;
    bnet::CopyText(&product->unk2d0, &other->product.unk2d0, FixedString_159_Append);
    bnet::CopyText(&product->unk380, &other->product.unk380, FixedString_Append_59ee0);
    product->unk3f8 = other->product.unk3f8;

    bnet::CopyNumbers(&self->options, &other->options);
    bnet_LibrarySettings_LibrarySettings_Copy(&self->options.network, &other->options.network);
    bnet::CopyFlags(&self->options, &other->options);

    bnet::CopyFunctional(&self->callable, &other->callable, self->callableBuffer, sizeof(self->callableBuffer));
    self->unk18e8 = other->unk18e8;
    return self;
}
