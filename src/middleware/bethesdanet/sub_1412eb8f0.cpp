// name: std::make_shared<BSPlatform::BSMarketplaceImage>  // src: GUESS (confidence: medium) (the vtables are BSPlatform::BSBNETImage's and BSPlatform::BSMarketplaceImage's (RTTI); a std::shared_ptr in one block)
// sub_1412eb8f0: makes a std::shared_ptr to a new BSMarketplaceImage in one block with its counter (game memory, 0x60 bytes),
// made from an image of the Bethesda.net library: its two texts, width and height, data; the size is width * height * 8.
#include "bs_game_types.h"
#include "bnet_support.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

namespace {
// BSPlatform::BSMarketplaceImage (base BSPlatform::BSBNETImage up to 0x30); src: SHAPE
struct Struct_1412eb8f0_image {
    const void* vtbl;                   // 00
    long long size;                     // 08  // src: GUESS (medium)
    int width;                          // 10  // src: GUESS (medium)
    int height;                         // 14  // src: GUESS (medium)
    void* data;                         // 18  // src: GUESS (low)
    void* unk20;                        // 20
    msvc::RefCount* unk28;              // 28  a shared owner  // src: GUESS (low)
    BSString path;                      // 30  // src: GUESS (low)
    BSString unk40;                     // 40  // src: GUESS (low)
};
static_assert(offsetof(Struct_1412eb8f0_image, path) == 0x30 && sizeof(Struct_1412eb8f0_image) == 0x50, "Struct_1412eb8f0_image layout");

// std::_Ref_count_obj: the counter, and the image right after it in the same block; src: SHAPE
struct Struct_1412eb8f0_block {
    const void* vtbl;                   // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C

    __forceinline Struct_1412eb8f0_image* Object() { return (Struct_1412eb8f0_image*)(this + 1); }
};
static_assert(sizeof(Struct_1412eb8f0_block) == 0x10, "Struct_1412eb8f0_block layout");

// The image as the library gives it; src: SHAPE
struct Struct_1412eb8f0_source {
    unsigned char _pad_000[0x58];
    bnet::FixedString<0x40> address;    // 058  // src: GUESS (low)
    bnet::FixedString<0x400> unkB8;     // 0B8  how much room it has is not known  // src: GUESS (low)
    unsigned char _pad_4D8[0xB8];
    int width;                          // 590  // src: GUESS (medium)
    int height;                         // 594  // src: GUESS (medium)
    void* data;                         // 598  // src: GUESS (low)
};
static_assert(offsetof(Struct_1412eb8f0_source, unkB8) == 0xB8 && offsetof(Struct_1412eb8f0_source, width) == 0x590 &&
                  offsetof(Struct_1412eb8f0_source, data) == 0x598,
              "Struct_1412eb8f0_source layout");
}  // namespace

extern "C" const void* vtbl_141ae3fa8[];  // std::_Ref_count_obj<BSPlatform::BSMarketplaceImage>
extern "C" const void* vtbl_141ae3ee8[];  // BSPlatform::BSBNETImage
extern "C" const void* vtbl_141ae3f28[];  // BSPlatform::BSMarketplaceImage

extern "C" void BSPlatform_BSBNETImage_Reset(Struct_1412eb8f0_image* self);  // 1412ea8a0: BSPlatform::BSBNETImage::Reset

namespace {
// BSString(): the padding is not written
__forceinline void EmptyString(BSString* self) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
}

// BSPlatform::BSMarketplaceImage::ResetPathToDefault (sub_1412ec090)
__forceinline void ResetPath(Struct_1412eb8f0_image* self) {
    BSPlatform_BSBNETImage_Reset(self);
    BSString_Set_0d710(&self->unk40, str_Empty_19, 0);
    BSString_Set_0d710(&self->path, TextOf(self->unk40.text), 0);
}

__forceinline void Construct(Struct_1412eb8f0_image* self, const Struct_1412eb8f0_source* source) {
    self->vtbl = vtbl_141ae3ee8;
    self->unk20 = nullptr;
    self->unk28 = nullptr;
    BSPlatform_BSBNETImage_Reset(self);
    self->vtbl = vtbl_141ae3f28;
    EmptyString(&self->path);
    EmptyString(&self->unk40);
    ResetPath(self);
    BSString_Set_0d710(&self->path, source->address.Get(), 0);
    BSString_Set_0d710(&self->unk40, source->unkB8.Get(), 0);
    self->width = source->width;
    self->height = source->height;
    self->data = source->data;
    self->size = source->height * source->width * 8;
}
}  // namespace

extern "C" msvc::SharedPointer* sub_1412eb8f0(msvc::SharedPointer* result /* src: GUESS (high) */, const Struct_1412eb8f0_source* source /* src: GUESS (high) */) {
    auto* block = (Struct_1412eb8f0_block*)GameAllocate(sizeof(Struct_1412eb8f0_block) + sizeof(Struct_1412eb8f0_image));  // src: GUESS (high)
    if (block) {
        block->uses = 1;
        block->weaks = 1;
        block->vtbl = vtbl_141ae3fa8;
        Construct(block->Object(), source);
    }
    result->object = block->Object();
    result->count = (msvc::RefCount*)block;
    return result;
}
