// name: CraftingSubMenus::AlchemyMenu::FillEntryList  // src: GUESS (confidence: medium) (makes entryList in the movie with text, count, enabled, filterFlag and equipState for each item)
// Populates Scaleform "entryList" array with item entry objects (text, count, enabled, filterFlag, equipState)
#include "types/CraftingSubMenus__AlchemyMenu.h"
#include <stdint.h>

struct VObj;

extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void** pInterface;
    unsigned int type;
    unsigned int pad;
    union {
        const char* s;
        double n;
        bool b;
        char* p;
        int* pi;
    } val;

    __forceinline GFxValue() : pInterface(nullptr), type(0) {}
    __forceinline GFxValue(const char* v) : pInterface(nullptr), type(4) { val.s = v; }
    __forceinline GFxValue(double v) : pInterface(nullptr), type(3) { val.n = v; }
    __forceinline GFxValue(bool v) : pInterface(nullptr), type(2) { val.b = v; }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, val.pi);
        }
    }

    __forceinline void SetMember(const char* key, const GFxValue& v) {
        GFxValue_ObjectInterface_SetMember(pInterface, val.p, (void*)key, (void*)&v, (type & 0x8F) == 8);
    }
};

struct EntryItem {
    char* ptr;
    int filterFlag;
    bool equipState;
    bool enabled;
    char pad[2];
};

struct EntryArray {
    EntryItem* data;
    void* unk8;
    unsigned int size;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140917de0(CraftingSubMenus__AlchemyMenu* menu /* src: GUESS (medium) */, EntryArray* entries /* src: GUESS (medium) */) {
    unsigned int listType = menu->itemList.type & 0x8F;
    if (listType - 6 <= 2) {
        GFxValue_ObjectInterface_GetMember((void**)menu->itemList.objectInterface, (VObj*)menu->itemList.value, "entryList", (char*)&menu->entryList, listType == 8);
        GFxValue_ObjectInterface_SetArraySize((long long)menu->entryList.objectInterface, menu->entryList.value, 0);

        EntryItem* it = entries->size ? entries->data : nullptr;
        while (it != (entries->size ? entries->data + entries->size : nullptr)) {
            GFxValue entryObj;
            void* view = menu->view;
            (*(void(__fastcall**)(void*, GFxValue*, void*, void*, int))(*(char**)view + 0x68))(view, &entryObj, nullptr, nullptr, 0);

            const char* text = TESForm_GetFullName(*(void**)it->ptr);
            entryObj.SetMember("text", GFxValue(text));

            unsigned int count = InventoryEntryData_GetCountDelta(it->ptr);
            entryObj.SetMember("count", GFxValue((double)(unsigned int)count));

            bool enabled = it->enabled;
            entryObj.SetMember("enabled", GFxValue(enabled));

            entryObj.SetMember("filterFlag", GFxValue((double)it->filterFlag));

            entryObj.SetMember("equipState", GFxValue((double)(it->equipState != 0)));

            GFxValue_ObjectInterface_PushBack((void**)menu->entryList.objectInterface, (char*)menu->entryList.value, &entryObj);

            ++it;
        }
    }
}
