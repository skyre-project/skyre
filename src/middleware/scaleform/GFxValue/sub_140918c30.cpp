// name: CraftingSubMenus::ConstructibleObjectMenu::UpdateEntryList  // src: GUESS (confidence: medium) (writes enabled and equipState of each item into entryList and calls UpdateItemList)
// sub_140918c30: updates item list GFxValue entries ("enabled", "equipState") and invokes "UpdateItemList"
#include <stdint.h>

extern "C" bool BGSConstructibleObject_PlayerHasRequiredItems(char* self);  // 14025e420
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        bool BValue;
        double NValue;
        char* PValue;
        int* PIValue;
    };

    __forceinline GFxValue() : pObjectInterface(0), Type(0) {}

    __forceinline GFxValue(bool v) : pObjectInterface(0), Type(2) {
        BValue = v;
    }

    __forceinline GFxValue(double v) : pObjectInterface(0), Type(3) {
        NValue = v;
    }

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, PIValue);
        }
    }

    __forceinline unsigned int GetArraySize() const {
        return GFxValue_ObjectInterface_GetArraySize((char*)pObjectInterface, PValue);
    }

    __forceinline void GetElement(unsigned int idx, GFxValue* val) const {
        GFxValue_ObjectInterface_GetElement((void**)pObjectInterface, PValue, idx, val);
    }

    __forceinline void SetMember(const char* name, const GFxValue& val) {
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, PValue, (void*)name, (void*)&val, (Type & 0x8F) == 8);
    }

    __forceinline void Invoke(const char* name, GFxValue* result, const GFxValue* args, unsigned int nargs) {
        GFxValue_ObjectInterface_Invoke((void**)pObjectInterface, PValue, (long long)result, name, (char*)args, nargs, (Type & 0x8F) == 8);
    }
};

struct ItemListView {
    char pad00[0x38];
    GFxValue view;
    GFxValue root;
    GFxValue list;
};

struct ItemArray {
    char** data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
};

}  // namespace

extern "C" void sub_140918c30(ItemListView* a1, ItemArray* entries /* src: GUESS (medium) */, bool refreshFlag /* src: GUESS (medium) */) {
    if (((a1->root.Type & 0x8F) - 6) <= 2 && (unsigned char)(a1->list.Type & 0x8F) == 7) {
        for (unsigned int i = 0; i < a1->list.GetArraySize(); ++i) {
            if (i >= entries->size)
                break;
            GFxValue elem;
            a1->list.GetElement(i, &elem);
            bool enabled = BGSConstructibleObject_PlayerHasRequiredItems(entries->data[i * 2]);
            elem.SetMember("enabled", GFxValue(enabled));
            elem.SetMember("equipState", GFxValue(0.0));
        }
    }
    GFxValue arg(refreshFlag);
    a1->view.Invoke("UpdateItemList", 0, &arg, 1);
}
