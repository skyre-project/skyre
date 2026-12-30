// name: CreditsMenu::BindCodeObject  // src: GUESS (confidence: medium) (puts the menu's functions into _root.CodeObj)
#include "types/CreditsMenu.h"
#include <stdint.h>

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p) throw(...);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    void* Value;

    __forceinline GFxValue() : pObjectInterface(0), Type(0) {}
    __forceinline ~GFxValue() {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)Value);
            pObjectInterface = 0;
        }
    }
    __forceinline void SetMember(const char* name, GFxValue* val) {
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)Value, (void*)name, val, (Type & 0x8F) == 8);
    }
};

}  // namespace

extern "C" void sub_140929430(CreditsMenu* menu /* src: GUESS (medium) */) {
    void* view = menu->uiMovie;
    if ((*(bool (**)(void*, const char*))(*(char**)view + 0x50))(view, "_root.CodeObj")) {
        GFxValue codeObj;
        view = menu->uiMovie;
        (*(void (**)(void*, GFxValue*, const char*))(*(char**)view + 0x88))(view, &codeObj, "_root.CodeObj");

        {
            GFxValue fn;
            view = menu->uiMovie;
            (*(void (**)(void*, GFxValue*, char*, void*))(*(char**)view + 0x78))(view, &fn, (char*)&menu->__vftable_GFxFunctionHandler_, nullptr);
            codeObj.SetMember("requestCredits", &fn);
        }
        {
            GFxValue fn;
            view = menu->uiMovie;
            (*(void (**)(void*, GFxValue*, char*, void*))(*(char**)view + 0x78))(view, &fn, (char*)&menu->__vftable_GFxFunctionHandler_, (void*)1);
            codeObj.SetMember("getScrollSpeed", &fn);
        }
        {
            GFxValue fn;
            view = menu->uiMovie;
            (*(void (**)(void*, GFxValue*, char*, void*))(*(char**)view + 0x78))(view, &fn, (char*)&menu->__vftable_GFxFunctionHandler_, (void*)2);
            codeObj.SetMember("closeMenu", &fn);
        }

        view = menu->uiMovie;
        if ((*(bool (**)(void*, const char*))(*(char**)view + 0x50))(view, "_root.onCodeObjectInit")) {
            view = menu->uiMovie;
            (*(void (**)(void*, const char*, void*, void*, unsigned int))(*(char**)view + 0xb8))(
                view, "_root.onCodeObjectInit", 0, 0, 0);
        }
    }
}
