// name: Journal_InputMapping_AddButton  // src: GUESS (confidence: medium) (adds an object with text, buttonName, sortIndex and buttonID to the button array)
// sub_1409a8880: populates a Scaleform GFxValue button object ("text", "buttonName", "sortIndex", "buttonID") and pushes it to the button array.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p) throw(...);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool GDelegatedFile_IsValid_f96c0(char* self, int idx, unsigned int buttonId, void* nameBuffer);  // 140cf96c0
extern "C" float BSFixedString_Release(void);  // 140eb1100
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380

extern "C" char* DAT_143204b30;

namespace {

struct FixedStr {
    char* data;

    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() {
        ((void(__fastcall*)(FixedStr*))BSFixedString_Release)(this);
    }
};

struct GFxValue {
    void* objInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        const char* str;
        double num;
        char* obj;
        int* ptr;
    } value;

    __forceinline GFxValue() : objInterface(nullptr), type(0) {}

    __forceinline bool IsManaged() const {
        return ((type >> 6) & 1) != 0;
    }

    __forceinline void CleanManaged() {
        if (IsManaged()) {
            GFxValue_ObjectInterface_ObjectRelease(objInterface, (char*)this, value.ptr);
            objInterface = nullptr;
        }
    }

    __forceinline ~GFxValue() {
        CleanManaged();
    }

    __forceinline void SetString(const char* s) {
        CleanManaged();
        type = 4;
        value.str = s;
    }

    __forceinline void SetNumber(double n) {
        CleanManaged();
        type = 3;
        value.num = n;
    }

    __forceinline void SetMember(const char* name, GFxValue* val) {
        GFxValue_ObjectInterface_SetMember((void**)objInterface, value.obj, (void*)name, val, (type & 0x8F) == 8);
    }

    __forceinline void PushBack(GFxValue* val) {
        GFxValue_ObjectInterface_PushBack((void**)objInterface, value.obj, val);
    }
};

struct ButtonBarOwner {
    void* movieView;
    unsigned int contextId;
    unsigned int pad0C;
    GFxValue* buttonArray;
};

}  // namespace

extern "C" void sub_1409a8880(ButtonBarOwner* self, const char** textPtr, int buttonID, unsigned int sortIndex) throw(...) {
    GFxValue buttonObj;
    GFxValue tempVal;
    FixedStr buttonName;

    GDelegatedFile_IsValid_f96c0(g_Main_ctor_ptr, self->contextId, buttonID, &buttonName);
    if ((unsigned int)BSFixedString_length(&buttonName.data)) {
        (*(void(__fastcall**)(void*, GFxValue*, void*, void*, int))(*(char**)self->movieView + 0x68))(
            self->movieView, &buttonObj, nullptr, nullptr, 0);

        tempVal.SetString(*textPtr);
        buttonObj.SetMember("text", &tempVal);

        GDelegatedFile_IsValid_f96c0(g_Main_ctor_ptr, self->contextId, buttonID, &buttonName);
        tempVal.SetString(buttonName.data);
        buttonObj.SetMember("buttonName", &tempVal);

        tempVal.SetNumber(sortIndex);
        buttonObj.SetMember("sortIndex", &tempVal);

        tempVal.SetNumber(buttonID);
        buttonObj.SetMember("buttonID", &tempVal);

        self->buttonArray->PushBack(&buttonObj);
    }
}
