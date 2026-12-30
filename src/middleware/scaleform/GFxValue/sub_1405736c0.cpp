// name: ContentMenu_ShowLoginPage  // src: GUESS (confidence: medium) (writes GetNewsByDefault and calls ShowNewAccountPage or ShowLoginScreen)
// Updates "GetNewsByDefault" and invokes "ShowNewAccountPage" or "ShowLoginScreen" on the GFxValue.
#include "types/Struct_14056ffd0.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* DAT_1431e0138;
extern "C" void* DAT_1420b4250;

extern "C" bool sub_141253660(char* self);
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    union {
        bool bVal;
        void* pVal;
    };

    __forceinline GFxValue(bool b) : pObjectInterface(nullptr), Type(2), bVal(b) {}
    __forceinline GFxValue(void* p) : pObjectInterface(nullptr), Type(4), pVal(p) {}
    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pVal);
        }
    }
};
}  // namespace

extern "C" void sub_1405736c0(Struct_14056ffd0* menu /* src: GUESS (high) */, bool newAccount /* src: GUESS (high) */) {
    {
        bool b = sub_141253660(g_pBSPlatform_BSBethesdaPlatform);
        GFxValue v(b);
        char resolve = (menu->menuObjectType & 0x8F) == 8;
        GFxValue_ObjectInterface_SetMember((void**)menu->menuObjectInterface, (char*)menu->menuObjectData, "GetNewsByDefault", &v, resolve);
    }
    if (newAccount) {
        char resolve = (menu->menuObjectType & 0x8F) == 8;
        GFxValue_ObjectInterface_Invoke((void**)menu->menuObjectInterface, (char*)menu->menuObjectData, 0, "ShowNewAccountPage", nullptr, 0, resolve);
    } else {
        GFxValue v(g_ContentMenu_ShowLoginPage_ptr);
        char resolve = (menu->menuObjectType & 0x8F) == 8;
        GFxValue_ObjectInterface_Invoke((void**)menu->menuObjectInterface, (char*)menu->menuObjectData, 0, "ShowLoginScreen", (char*)&v, 1, resolve);
    }
}
