// name: ModManagerMenu_QueueInstall  // src: GUESS (confidence: medium) (checks the mod's plugin list and changes uninstallQueued and installQueued, then calls onDataObjectChange)
// sub_1405b36f0: checks sub_1405b3840 and updates uninstallQueued/installQueued on a GFxValue before firing onDataObjectChange.
#include <stdint.h>
#include "global_names.h"  // global names

struct SrcObj;

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" unsigned char ModManager_InstallFromFileList(void* stream);  // 1405b3840
extern "C" void ModManager_GetDownloadPath(SrcObj* a1, void* a2, void* a3);  // 1406476e0
extern "C" void BSFixedString_Release(char** str);  // 140eb1100

extern "C" void* DAT_1420b4760;
extern "C" void** DAT_1432111b0;
extern "C" unsigned int DAT_1432111b8;
extern "C" char* DAT_1432111c0;

namespace {

struct GFxVal {
    void* pObj;
    unsigned int type;
    union {
        bool bVal;
        int* pData;
        void* pPtr;
    };

    __forceinline GFxVal() : pObj(nullptr), type(0) {}
    __forceinline GFxVal(bool b) : pObj(nullptr), type(2) { bVal = b; }

    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)this, pData);
            pObj = nullptr;
        }
    }

    __forceinline void SetMember(const char* name, const GFxVal& val) {
        GFxValue_ObjectInterface_SetMember((void**)pObj, (char*)pPtr, (void*)name, (void*)&val, (type & 0x8F) == 8);
    }
};

struct StrHolder {
    char* p;
    __forceinline StrHolder() : p(nullptr) {}
    __forceinline ~StrHolder() { BSFixedString_Release(&p); }
};

}  // namespace

extern "C" void sub_1405b36f0(GFxVal* recs /* src: GUESS (medium) */) {
    StrHolder s;
    ModManager_GetDownloadPath((SrcObj*)recs, g_pszMods, &s.p);
    if (ModManager_InstallFromFileList(s.p)) {
        GFxVal undefVal;
        recs->SetMember("uninstallQueued", undefVal);
        recs->SetMember("installQueued", GFxVal(true));
        GFxValue_ObjectInterface_Invoke(
            g_ModManagerMenu_Call_pGFxVal,
            g_ModManagerMenu_Call_ptr,
            0,
            "onDataObjectChange",
            (char*)recs,
            1,
            (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
    }
}
