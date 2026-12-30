// name: CraftingSubMenus::CraftingSubMenu::AddRequirement  // src: GUESS (confidence: medium) (adds an object with Name, RequiredCount and PlayerCount to the movie's array)
// Populates a GFxValue entry with Name, RequiredCount, and PlayerCount and appends it to the GFxValue array.
#include "types/CraftingSubMenus__CraftingSubMenu.h"
#include <stdint.h>

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct GFxValue {
    void** pObjectInterface;
    unsigned int Type;
    union {
        const char* pString;
        double NValue;
        char* pData;
        int* pInt;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline ~GFxValue() {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pInt);
        }
    }

    __forceinline void SetString(const char* s) {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pInt);
        }
        pObjectInterface = nullptr;
        Type = 4;
        pString = s;
    }

    __forceinline void SetNumber(double n) {
        if ((unsigned char)(Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, pInt);
        }
        pObjectInterface = nullptr;
        Type = 3;
        NValue = n;
    }

    __forceinline bool SetMember(const char* name, const GFxValue& val) {
        return GFxValue_ObjectInterface_SetMember(pObjectInterface, pData, (void*)name, (void*)&val, (Type & 0x8F) == 8);
    }

    __forceinline bool PushBack(const GFxValue& val) {
        return GFxValue_ObjectInterface_PushBack(pObjectInterface, pData, (void*)&val);
    }
};
}  // namespace

extern "C" void sub_14091e7c0(CraftingSubMenus__CraftingSubMenu* self /* src: GUESS (medium) */, GFxValue* value, const char* object /* src: GUESS (low) */, int requiredCount /* src: GUESS (high) */, int flag /* src: GUESS (low) */) {
    void* movie = self->view;
    if (movie && (value->Type & 0x8F) == 7) {
        GFxValue obj;
        (*(void(__fastcall**)(void*, GFxValue*, void*, void*, int))(*(uintptr_t*)movie + 0x68))(
            movie, &obj, nullptr, nullptr, 0);

        {
            GFxValue val;
            val.SetString(object);
            obj.SetMember("Name", val);
        }
        {
            GFxValue val;
            val.SetNumber((double)(unsigned int)requiredCount);
            obj.SetMember("RequiredCount", val);
        }
        {
            GFxValue val;
            val.SetNumber((double)(unsigned int)flag);
            obj.SetMember("PlayerCount", val);
        }

        value->PushBack(obj);
    }
}
