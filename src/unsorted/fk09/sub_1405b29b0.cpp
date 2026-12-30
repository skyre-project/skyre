// name: ModManagerMenu::OnFollowSyncingRequested  // src: GUESS (confidence: medium) (reads contentId and followSyncing from the GFx object, sets followSyncing true, then dispatches a co)
// sub_1405b29b0: reads "contentId" and "followSyncing" GFxValue members, sets "followSyncing" = true, and invokes sub_1405f4380
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct VObj;

extern "C" long long BNETRequester_StartRequest_f4380(void* self, unsigned int requestCode, const void* srcName, void* request);  // 1405f4380
extern "C" bool GFxValue_ObjectInterface_GetMember(void* ctx, void* obj, const void* x, void* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350
extern "C" long long BSPlatform_BSBethesdaPlatform_UpdateContentPreference_550a0(char* self, char* a2, char* callbackHolder);  // 1412550a0

extern "C" long long DAT_1432049c0;

namespace {

struct Callback {
    long long (*fn)(char*, char*, char*);
    unsigned int pad;
};

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        int* pData;
        unsigned char** ppStr;
        unsigned char* pStr;
        bool bVal;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline GFxValue(bool v) : pObjectInterface(nullptr), Type(2) {
        bVal = v;
    }

    __forceinline ~GFxValue() {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool GetMember(const char* name, GFxValue* pval) const {
        return GFxValue_ObjectInterface_GetMember(pObjectInterface, pData, name, pval, (Type & 0x8F) == 8);
    }

    __forceinline bool SetMember(const char* name, const GFxValue& val) {
        return GFxValue_ObjectInterface_SetMember(pObjectInterface, pData, name, (void*)&val, (Type & 0x8F) == 8);
    }

    __forceinline unsigned char* GetString() const {
        if ((unsigned char)(Type >> 6) & 1)
            return *ppStr;
        return pStr;
    }
};

}  // namespace

extern "C" void sub_1405b29b0(GFxValue* self) {
    GFxValue contentId;
    GFxValue followSyncing;
    self->GetMember("contentId", &contentId);
    self->GetMember("followSyncing", &followSyncing);
    if ((contentId.Type & 0x8F) == 4 && ((followSyncing.Type & 0x8F) != 2 || !followSyncing.bVal)) {
        {
            GFxValue tr(true);
            self->SetMember("followSyncing", tr);
        }
        Callback cb;
        cb.fn = &BSPlatform_BSBethesdaPlatform_UpdateContentPreference_550a0;
        cb.pad = 0;
        Callback cbCopy = cb;
        BNETRequester_StartRequest_f4380((void*)g_pRequester, 3, contentId.GetString(), &cbCopy);
    }
}
