// name: ResolveNamedObject  // src: GUESS (confidence: low) (looks up self via sub-helpers, falls back to manager 0xFB by name, then cleans up self)
// Resolves a named object via sub_140584b00/sub_14059b400/sub_1405869a0 with 0xFB manager fallback, then runs sub_14125ad10 cleanup.
#include "types/MarketplaceContent.h"
#include "types/BSPlatform__ContentId.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

// Opaque_1405999a0_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405999a0_ret;

namespace {
struct Rec {
    char d[56];
    ~Rec() {}
};

struct FnObj {
    void* f;
    int n;
};

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool sub_14059b400(void* r);
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" unsigned long long BNETRequester_StartRequest_f54f0(void* mgr, unsigned int id, void* obj, long long a4);  // 1405f54f0
extern "C" long long BNETRequester_StartRequest_f4380(void* mgr, unsigned int id, const void* name, void* fo);  // 1405f4380
extern "C" long long sub_140599890(void* r);
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" long long BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20(char* self, char* a2, char* callbackHolder);  // 141254e20
extern "C" char* DAT_1432049c0;
extern "C" char DAT_141b58020[];

}  // namespace
extern "C" void* sub_1405999a0(BSPlatform__ContentId* self /* src: GUESS (medium) */) {
    Rec copy;  // src: GUESS (medium) scratch copy passed to sub_140584b00
    Opaque_1405999a0_ret* result;  // src: GUESS (medium) return value of the lookup path
    MarketplaceContent* entry;  // src: GUESS (medium) object found by sub_1405869a0
    Rec* r = (Rec*)BSPlatform_ContentId_ContentId_Copy(&copy, self);  // src: GUESS (medium)
    if (sub_14059b400(r) && (entry = FindMarketplaceContent(self)) != 0) {
        if (entry->priceId) {
            // entry has a cached handle at +0x68; use it directly
            result = (Opaque_1405999a0_ret*)(BNETRequester_StartRequest_f54f0(g_pRequester, 0xfb, self, entry->priceId));
        } else {
            FnObj fo;  // src: GUESS (medium) callback descriptor
            fo.f = (void*)BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20;
            fo.n = 0;
            const char* nm = (const char*)self->contentPath;  // src: GUESS (low) name string
            nm = nm ? nm : str_Empty_19;  // fall back to empty name
            result = (Opaque_1405999a0_ret*)(BNETRequester_StartRequest_f4380(g_pRequester, 0xfb, nm, &fo));
        }
    } else {
        Rec* fallback = (Rec*)BSPlatform_ContentId_ContentId_Copy(&copy, self);  // src: GUESS (medium)
        result = (Opaque_1405999a0_ret*)(sub_140599890(fallback));
    }
    Opaque_1405999a0_ret* ret = result;  // src: GUESS (medium) value kept across cleanup
    BSPlatform_ContentId_dtor(self);
    return ret;  // src: GUESS (low)
}
