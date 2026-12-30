// name: ModManagerMenu_ToggleInstall  // src: GUESS (confidence: medium) (by installed, update_wasDisabled and localVersion starts the installation, the removal or the update)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b32e0: installed/update_wasDisabled/localVersion probe over a1 (flag word at +8, obj at +0, +0x10); cleanup via sub_140cf6890.
#include "types/Struct_140cf5a40.h"
#include "types/Struct_1401bb0c0.h"
#include "types/Struct_140571400.h"
#include <windows.h>
#include "global_names.h"  // global names

struct VObj;

namespace {
struct Rec {
    long long p;
    unsigned f;
    unsigned pad;
    long long q;
};
}

extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(Struct_140cf5a40* self, Struct_1401bb0c0* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" unsigned BSResource_DeleteFile(const char* path);  // 140ec0250
extern "C" void ModManagerMenu_DownloadObject(void* self);  // 1405b3080
extern "C" void ModManagerMenu_RemoveLibraryEntry(void* self);  // 1405b3460
extern "C" void ModManager_SaveLoadOrder(bool b);  // 1405b4af0
extern "C" void LoadFilesOfDownload(void* h);  // 140647dd0
extern "C" void ModManager_GetDownloadPath(void* self, void* ctx, long long* out);  // 1406476e0
extern "C" void* DAT_1420b4760;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1405b32e0(Struct_140571400* object /* src: GUESS (low) */) {
    Rec pval;
    pval.p = 0;
    pval.f = 0;
    if (!GFxValue_ObjectInterface_GetMember(object->objectInterface, (VObj*)object->payload, "installed", (char*)&pval, (object->typeFlags & 0x8f) == 8) || (pval.f & 0x8f) != 2 || !(char)pval.q) {
        Rec wasDisabled;
        wasDisabled.p = 0;
        wasDisabled.f = 2;
        *(char*)&wasDisabled.q = 1;
        GFxValue_ObjectInterface_SetMember(object->objectInterface, object->payload, "update_wasDisabled", &wasDisabled, (object->typeFlags & 0x8f) == 8);
        if ((wasDisabled.f & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease((void*)wasDisabled.p, (char*)&wasDisabled, (int*)wasDisabled.q);
    }
    long long listPath = 0;
    ModManager_GetDownloadPath(object, g_pszMods, &listPath);
    LoadFilesOfDownload((void*)listPath);
    BSResource_DeleteFile((const char*)listPath);
    ModManager_SaveLoadOrder(true);
    Rec versionValue;
    versionValue.p = 0;
    versionValue.f = 0;
    GFxValue_ObjectInterface_SetMember(object->objectInterface, object->payload, "localVersion", &versionValue, (object->typeFlags & 0x8f) == 8);
    ModManagerMenu_DownloadObject(object);
    ModManagerMenu_RemoveLibraryEntry(object);
    if ((versionValue.f & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease((void*)versionValue.p, (char*)&versionValue, (int*)versionValue.q);
        versionValue.p = 0;
    }
    ((void (*)(void*))BSFixedString_Release)(&listPath);
    long long result = pval.f >> 6;
    if ((pval.f & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease((void*)pval.p, (char*)&pval, (int*)pval.q);
        return 0;
    }
    return result;
}
