// name: ModManagerMenu_DeleteObject  // src: GUESS (confidence: medium) (ends the subscription and the installation of the mod, deletes its files and changes the movie object)
// sub_1405b43b0: updates Workshop item subscription/installation state on a GFxValue data object
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_1405b43b0_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b43b0_str;

namespace {
struct SrcObj;
struct VObj;
}

extern "C" void ContentMenu_RefreshLibraryList(char* a1, void* a2);  // 140571af0
extern "C" void ModManagerMenu_RequestUnsubscribe(void* entry);  // 1405b2820
extern "C" void ModManagerMenu_RemoveLibraryEntry(void* root);  // 1405b3460
extern "C" void ModManager_UninstallFromFileList(void* recs, bool a2);  // 1405b3bc0
extern "C" void ModManager_DisableAllMods(void);  // 1405b6ed0
extern "C" void ModManager_GetDownloadPath(SrcObj* a1, void* a2, void* a3);  // 1406476e0
extern "C" void LoadFilesOfDownload(const char* listPath);  // 140647dd0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" float BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned BSResource_DeleteFile(const char* path);  // 140ec0250

extern "C" void* DAT_1420b4760;
extern "C" void** DAT_1432111b0;
extern "C" unsigned int DAT_1432111b8;
extern "C" char* DAT_1432111c0;
extern "C" char DAT_143211220[];
extern "C" unsigned short DAT_14321131d;

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        int* pData;
        bool bVal;
        void* pVal;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline GFxValue(bool v) : pObjectInterface(nullptr), Type(2) {
        bVal = v;
    }

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline bool GetMember(const char* name, GFxValue* pval) {
        return GFxValue_ObjectInterface_GetMember((void**)pObjectInterface, (VObj*)pData, (void*)name, (char*)pval, (Type & 0x8F) == 8);
    }

    __forceinline bool SetMember(const char* name, const GFxValue& val) {
        return GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)pData, (void*)name, (void*)&val, (Type & 0x8F) == 8);
    }
};

struct BSFixedString {
    const char* data;
    __forceinline BSFixedString() : data(nullptr) {}
    __forceinline ~BSFixedString() {
        BSFixedString_Release(this);
    }
};

}  // namespace

extern "C" void sub_1405b43b0(GFxValue* recs /* src: GUESS (medium) */) {
    g_ModManagerMenu_DeleteObject_byte = 0x101;

    GFxValue subscribed;
    GFxValue subscribeSyncing;

    recs->GetMember("subscribed", &subscribed);
    recs->GetMember("subscribeSyncing", &subscribeSyncing);

    if ((subscribed.Type & 0x8F) == 2 && !subscribed.bVal &&
        ((subscribeSyncing.Type & 0x8F) != 2 || !subscribeSyncing.bVal)) {
        BSFixedString handle;
        ModManager_GetDownloadPath((SrcObj*)recs, g_pszMods, &handle);

        GFxValue installed;
        GFxValue installQueued;
        recs->GetMember("installed", &installed);
        recs->GetMember("installQueued", &installQueued);

        Opaque_1405b43b0_str* str = (Opaque_1405b43b0_str*)(handle.data);
        LoadFilesOfDownload((char*)str);
        ContentMenu_RefreshLibraryList(g_ContentMenu, g_pszMods);
        BSResource_DeleteFile((char*)str);
        ModManager_DisableAllMods();

        GFxValue localVersion;
        if (recs->GetMember("localVersion", &localVersion) && (localVersion.Type & 0x8F) == 3) {
            ModManagerMenu_RemoveLibraryEntry(recs);
        }

        GFxValue undefVal;
        recs->SetMember("downloaded", GFxValue(false));
        recs->SetMember("installed", GFxValue(false));
        recs->SetMember("localVersion", undefVal);

        GFxValue_ObjectInterface_Invoke(
            g_ModManagerMenu_Call_pGFxVal,
            g_ModManagerMenu_Call_ptr,
            0,
            "onDataObjectChange",
            (char*)recs,
            1,
            (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);

        *(unsigned char*)&g_ModManagerMenu_DeleteObject_byte = 0;
    } else {
        ModManager_UninstallFromFileList(recs, true);
        ModManagerMenu_RequestUnsubscribe(recs);
    }
}
