// BSPlatform__BSMarketplaceUploader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSMarketplaceUploader.h
#include "types/BSPlatform__BSMarketplaceUploader.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ae1708[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412d22b0  name: BSPlatform::BSMarketplaceUploader::~BSMarketplaceUploader  // src: EXE (RTTI BSPlatform::BSMarketplaceUploader; scalar deleting destructor slot 0 of vtbl_141ae1708)
// BSPlatform::BSMarketplaceUploader scalar deleting destructor (sets vtable; frees 0x10 bytes if flag bit0).
BSPlatform__BSMarketplaceUploader* BSPlatform__BSMarketplaceUploader::Destruct_1412d22b0(char flags) {
    SKD_FN(1412d22b0);
    BSPlatform__BSMarketplaceUploader* self = this;
    *(void**)self = BSPlatform_BSMarketplaceUploader_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10u);
    return self;
}
