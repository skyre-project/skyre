// name: CraftingSubMenus::ConstructibleObjectMenu::FillEntryList  // src: GUESS (confidence: medium) (makes entryList in the movie with an object for each item)
// sub_1409180d0: populate Scaleform entryList array from entry array
#include "types/CraftingSubMenus__ConstructibleObjectMenu.h"
#include <stdint.h>

namespace {
// Struct_1409180d0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409180d0_data {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned short unk50;  // 50
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_1409180d0_data) == 0x58, "Struct_1409180d0_data layout");
}

struct VObj;

extern "C" const char* TESForm_GetFullName(void* form);  // 1401e8460
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {

struct GFxValue {
    void** obj;
    unsigned int type;
    unsigned int pad;
    union {
        double num;
        const char* str;
        char* ptr;
        int* iptr;
        __int64 q;
    };

    __forceinline GFxValue() : obj(nullptr), type(0) {}
    __forceinline GFxValue(const char* s) : obj(nullptr), type(4) { str = s; }
    __forceinline GFxValue(double d) : obj(nullptr), type(3) { num = d; }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, iptr);
        }
    }

    __forceinline void SetMember(const char* name, const GFxValue& val) {
        GFxValue_ObjectInterface_SetMember(obj, ptr, (void*)name, (void*)&val, (type & 0x8F) == 8);
    }
};

struct EntryItem {
    Struct_1409180d0_data* data;
    int filterFlag;
    int pad;
};

struct EntryArray {
    EntryItem* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;

    __forceinline EntryItem* begin() const {
        return size ? data : nullptr;
    }
    __forceinline EntryItem* end() const {
        return size ? data + size : nullptr;
    }
};

}  // namespace

extern "C" void sub_1409180d0(CraftingSubMenus__ConstructibleObjectMenu* menu /* src: GUESS (medium) */, EntryArray* entries /* src: GUESS (medium) */) {
    unsigned int t = menu->itemList.type & 0x8F;
    if (t - 6 <= 2) {
        GFxValue_ObjectInterface_GetMember((void**)menu->itemList.objectInterface, (VObj*)menu->itemList.value, "entryList", (char*)&menu->entryList, t == 8);
        GFxValue_ObjectInterface_SetArraySize((long long)menu->entryList.objectInterface, menu->entryList.value, 0);
        for (EntryItem* it = entries->begin(); it != entries->end(); ++it) {
            GFxValue elem;
            void* view = menu->view;
            (*(void(__fastcall**)(void*, GFxValue*, void*, void*, int))(*(char**)view + 0x68))(
                view, &elem, nullptr, nullptr, 0);

            const char* name = TESForm_GetFullName(it->data->unk40);
            elem.SetMember("text", GFxValue(name));

            unsigned short cnt = it->data->unk50;
            elem.SetMember("count", GFxValue((double)(unsigned int)cnt));

            elem.SetMember("filterFlag", GFxValue((double)it->filterFlag));

            GFxValue_ObjectInterface_PushBack((void**)menu->entryList.objectInterface, (char*)menu->entryList.value, &elem);
        }
    }
}
