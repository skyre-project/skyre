// name: LoginMenu__loginMenu::BindCodeObject  // src: GUESS (confidence: medium) (puts the login and EULA functions into _root.CodeObj and calls _root.onCodeObjectInit)
// sub_14057e180: binds login/EULA callback functions onto _root.CodeObj and invokes _root.onCodeObjectInit
#include "types/LoginMenu__loginMenu.h"
#include <stdint.h>

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void* objInterface;
    unsigned int type;
    int* value;

    __forceinline GFxValue() : objInterface(nullptr), type(0) {}

    __forceinline ~GFxValue() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(objInterface, (char*)this, value);
        }
    }

    __forceinline void SetMember(const char* name, GFxValue* val) {
        GFxValue_ObjectInterface_SetMember((void**)objInterface, (char*)value, (void*)name, val, (unsigned char)(type & 0x8F) == 8);
    }
};

__forceinline bool IsAvailable(void* view, const char* path) {
    return (*(bool (**)(void*, const char*))(*(char**)view + 0x50))(view, path);
}

__forceinline void GetVariable(void* view, GFxValue* val, const char* path) {
    (*(void (**)(void*, GFxValue*, const char*))(*(char**)view + 0x88))(view, val, path);
}

__forceinline void CreateFunction(void* view, GFxValue* val, void* handler, uintptr_t userData) {
    (*(void (**)(void*, GFxValue*, void*, uintptr_t))(*(char**)view + 0x78))(view, val, handler, userData);
}

__forceinline void Invoke(void* view, const char* path, void* result, void* args, unsigned int numArgs) {
    (*(void (**)(void*, const char*, void*, void*, unsigned int))(*(char**)view + 0xB8))(view, path, result, args, numArgs);
}

}  // namespace

extern "C" void sub_14057e180(LoginMenu__loginMenu* self) {
    if (IsAvailable(self->uiMovie, "_root.CodeObj")) {
        GFxValue codeObj;
        GetVariable(self->uiMovie, &codeObj, "_root.CodeObj");
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 0);
            codeObj.SetMember("InitLoginDialog", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 1);
            codeObj.SetMember("startEditText", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 2);
            codeObj.SetMember("endEditText", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 3);
            codeObj.SetMember("attemptLogin", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 4);
            codeObj.SetMember("PopulateEULA", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 5);
            codeObj.SetMember("AcceptLegalDoc", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 6);
            codeObj.SetMember("createQuickAccount", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 9);
            codeObj.SetMember("CloseDialog", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 7);
            codeObj.SetMember("onLoginScreenOpen", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 8);
            codeObj.SetMember("onLoginScreenClose", &fn);
        }
        {
            GFxValue fn;
            CreateFunction(self->uiMovie, &fn, &self->__vftable_GFxFunctionHandler_, 10);
            codeObj.SetMember("PlaySound", &fn);
        }
        if (IsAvailable(self->uiMovie, "_root.onCodeObjectInit")) {
            Invoke(self->uiMovie, "_root.onCodeObjectInit", nullptr, nullptr, 0);
        }
    }
}
