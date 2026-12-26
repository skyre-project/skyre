// name: ModManagerMenu::BindCodeObject  // src: GUESS (confidence: medium) (puts the menu's functions into _root.CodeObj and calls _root.onCodeObjectInit)
// sub_1405af290: binds ModManager UI GFxFunctionHandler methods onto _root.CodeObj and invokes _root.onCodeObjectInit
#include <stdint.h>

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p) throw(...);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxMovieView {
    void** vtbl;
};

struct ModMenuObj {
    char pad00[0x10];
    GFxMovieView* view;
    char pad18[0x28];
    char handler[1];
};

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad0C;
    int* Value;

    __forceinline GFxValue() : pObjectInterface(0), Type(0) {}

    __forceinline ~GFxValue() {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, Value);
        }
    }

    __forceinline void SetMember(const char* name, GFxValue* val) {
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)Value, (void*)name, val, (Type & 0x8F) == 8);
    }
};

__forceinline bool IsAvailable(GFxMovieView* v, const char* path) {
    return (*(bool(__fastcall**)(GFxMovieView*, const char*))((char*)v->vtbl + 0x50))(v, path);
}

__forceinline void GetVariable(GFxMovieView* v, GFxValue* val, const char* path) {
    (*(void(__fastcall**)(GFxMovieView*, GFxValue*, const char*))((char*)v->vtbl + 0x88))(v, val, path);
}

__forceinline void CreateFunction(GFxMovieView* v, GFxValue* val, void* handler, void* userData) {
    (*(void(__fastcall**)(GFxMovieView*, GFxValue*, void*, void*))((char*)v->vtbl + 0x78))(v, val, handler, userData);
}

__forceinline void Invoke(GFxMovieView* v, const char* method, void* result, void* args, unsigned int numArgs) {
    (*(void(__fastcall**)(GFxMovieView*, const char*, void*, void*, unsigned int))((char*)v->vtbl + 0xB8))(v, method, result, args, numArgs);
}

}  // namespace

extern "C" void sub_1405af290(ModMenuObj* self) {
    if (IsAvailable(self->view, "_root.CodeObj")) {
        GFxValue codeObj;
        GetVariable(self->view, &codeObj, "_root.CodeObj");
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, nullptr);
            codeObj.SetMember("InitModManager", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)1);
            codeObj.SetMember("FollowMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)2);
            codeObj.SetMember("UnfollowMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)3);
            codeObj.SetMember("RateMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)5);
            codeObj.SetMember("DownloadMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)6);
            codeObj.SetMember("UpdateMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)7);
            codeObj.SetMember("DeleteMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)8);
            codeObj.SetMember("DeleteModFromLibrary", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)9);
            codeObj.SetMember("onDisabledLibraryPress", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0xA);
            codeObj.SetMember("onBlacklistLibraryPress", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)4);
            codeObj.SetMember("ReportMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0xB);
            codeObj.SetMember("InstallMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0xC);
            codeObj.SetMember("UninstallMod", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0xD);
            codeObj.SetMember("InstallMod_NonBnet", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0xE);
            codeObj.SetMember("UninstallMod_NonBnet", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0xF);
            codeObj.SetMember("searchForMods", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x10);
            codeObj.SetMember("SetLoadedPlugins", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x12);
            codeObj.SetMember("startEditText", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x13);
            codeObj.SetMember("endEditText", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x14);
            codeObj.SetMember("attemptLogin", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x15);
            codeObj.SetMember("PopulateEULA", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x16);
            codeObj.SetMember("AcceptLegalDoc", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x17);
            codeObj.SetMember("createQuickAccount", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x18);
            codeObj.SetMember("StartCategoryRefresh", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x19);
            codeObj.SetMember("populateDetails", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x1C);
            codeObj.SetMember("confirmCloseManager", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x1D);
            codeObj.SetMember("attemptCloseManager", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x1E);
            codeObj.SetMember("LoadThumbnail", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x1F);
            codeObj.SetMember("UnregisterImage", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x20);
            codeObj.SetMember("onDisplayImage", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x1A);
            codeObj.SetMember("DeleteAllMods", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x1B);
            codeObj.SetMember("DisableAllMods", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x21);
            codeObj.SetMember("onLibraryReorderComplete", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x22);
            codeObj.SetMember("UseMinimalModMenu", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x23);
            codeObj.SetMember("onLoginScreenOpen", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x24);
            codeObj.SetMember("onLoginScreenClose", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x25);
            codeObj.SetMember("PlaySound", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->view, &fn, self->handler, (void*)0x26);
            codeObj.SetMember("ExitDetails", &fn);
        }
        if (IsAvailable(self->view, "_root.onCodeObjectInit")) {
            Invoke(self->view, "_root.onCodeObjectInit", 0, 0, 0);
        }
    }
}
