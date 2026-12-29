// name: BSPlatform::BSBNETFile::marketplaceDownload::marketplaceModDownload::marketplaceDownloadRequest::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// Scalar deleting dtor for marketplaceDownloadRequest: resets vtable, releases members, base dtor, optional delete(this,0x90).
#include "types/BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModDownload__marketplaceDownloadRequest.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ad3d70[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_BSBNETFile_DownloadContext_dtor(void* p /* src: GUESS (low) */, int f /* src: GUESS (low) */);  // 141294680
extern "C" long long BSPlatform_BSAsyncRequestBase_dtor_b2090(void* p /* src: GUESS (low) */);  // 1412b2090

extern "C" BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModDownload__marketplaceDownloadRequest* sub_1412945f0(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModDownload__marketplaceDownloadRequest* self /* src: GUESS (high) */, int flags /* src: GUESS (medium) deleting-dtor flag bits */) {
    BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModDownload__marketplaceDownloadRequest* base = self;  // src: GUESS (medium) object base used for all field offsets
    *(void**)base = BSPlatform_marketplaceDownload_marketplaceModDownload_marketplaceDownloadRequ_vftable;
    void* ownedHandle = base->unk88;  // src: GUESS (low) member at +0x88
    if (ownedHandle)
        BSPlatform_BSBNETFile_DownloadContext_dtor(ownedHandle, 1);
    char* callback = (char*)base->unk80;  // src: GUESS (low) member at +0x80
    if (callback) {
        // Virtual release; the flag is whether the object is the embedded subobject at +0x48.
        (*(void (**)(void*, bool))(*(char**)callback + 0x20))(callback, callback != ((char*)&base->unk48));
        base->unk80 = 0;
    }
    BSPlatform_BSAsyncRequestBase_dtor_b2090(base);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(base, 0x90);
    return base;  // src: GUESS (low)
}
