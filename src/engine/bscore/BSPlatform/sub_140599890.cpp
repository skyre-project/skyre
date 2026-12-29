// name: BSPlatform_AcquireHandle  // src: GUESS (confidence: low) (returns a handle, -1 failure path, releases handle via sub_14125ad10 and dispatches on a virtual pre)
// sub_140599890: resolve an object via sub_140584b00/sub_1405869a0 and dispatch to the matching helper; returns the resulting handle.
#include "types/MarketplaceContent.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MarketplaceContent;

// Opaque_140599890_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140599890_self;
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00: known: Rec_CopyConstruct
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0: known: FindNamedEntry
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" long long MissingContent_BuildListFromSave(void* p);  // 140599550
extern "C" long long RequestContentDownload(const void* self, unsigned int a, unsigned int b);  // 140597320
extern "C" long long NotifyContentInstallResult(void* p, int v);  // 1405971f0: known: BSPlatform::SendEventAndCleanup
extern "C" void* sub_1405890f0(void* self, unsigned char b, unsigned char c);
extern "C" unsigned int BNETRequester_HasRequest(void* p, long long v);  // 1405f3e70
extern "C" void sub_140597590(void* p, long long v);
extern "C" void* DAT_1432049c0;

extern "C" long long sub_140599890(Opaque_140599890_self* self /* src: GUESS (medium) */) {
    char buf[48];  // src: GUESS (medium) scratch record for sub_140584b00
    Rec* handle = (Rec*)BSPlatform_ContentId_ContentId_Copy(buf, self);  // src: GUESS (medium)
    MarketplaceContent* obj = FindMarketplaceContent(handle);  // src: GUESS (medium)
    s64 result;  // src: GUESS (medium) returned handle [retyped result -> s64: GUESS (confidence: low), read off the code]
    if (obj) {
        unsigned char flag = obj->vf5();  // src: GUESS (low) virtual predicate
        BSPlatform_ContentId_dtor(handle);
        if (flag) {
            Rec* dst = (Rec*)BSPlatform_ContentId_ContentId_Copy(buf, self);  // src: GUESS (low)
            result = MissingContent_BuildListFromSave(dst);
            goto done;
        }
    } else {
        BSPlatform_ContentId_dtor(handle);
    }
    result = RequestContentDownload(self, 0xFCu, 0x100u);
    if (result == -1) {
        // failure path: report through the platform event helper
        Rec* dst = (Rec*)BSPlatform_ContentId_ContentId_Copy(buf, self);  // src: GUESS (low)
        NotifyContentInstallResult(dst, 0xFFFFFFF8);
    } else {
        sub_1405890f0(self, true, 0);
        if (BNETRequester_HasRequest(g_pRequester, result) == 0x100) {
            Rec* dst = (Rec*)BSPlatform_ContentId_ContentId_Copy(buf, self);  // src: GUESS (low)
            sub_140597590(dst, result);
        }
    }
done:
    BSPlatform_ContentId_dtor(self);
    return result;
}
