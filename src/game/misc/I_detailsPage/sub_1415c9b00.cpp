// name: IDetailsPage::HandleCreationsRequest  // src: GUESS (confidence: medium) (Folder is IDetailsPage; handles a creations request by matching a name, refreshing UI lists/buttons,)
// sub_1415c9b00: CreationsRequest fail/lookup handler; returns a result pointer (rax).
#include "types/Struct_1415c5d40.h"
#include "types/UI_DialogMessage.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct DetailsPageState;
struct LoadOrder;
struct UI_DialogMessage;

namespace {
struct Struct_1415c9b00_slotObj;
}

// Opaque_1415c9b00_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c9b00_unusedArg;
// Opaque_1415c9b00_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c9b00_list;

namespace {
// Struct_1415c9b00_ui: a record only this function uses (the object at self->unk60); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1415c9b00_ui {
    unsigned char _pad_0[0x40];
    Opaque_1415c9b00_list* loadOrder;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c9b00_ui) == 0x48, "Struct_1415c9b00_ui layout");
}

namespace {
// Struct_1415c9b00_argStrPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c9b00_argStrPtr {
    void* argName;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c9b00_argStrPtr) == 0x8, "Struct_1415c9b00_argStrPtr layout");
}

namespace {
// Struct_1415c9b00_pageObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c9b00_pageObj {
    unsigned char _pad_0[0x8];
    Struct_1415c9b00_slotObj* slotObj;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c9b00_pageObj) == 0x10, "Struct_1415c9b00_pageObj layout");
}

namespace {
// Struct_1415c9b00_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c9b00_slotObj {
    unsigned char _pad_0[0x94];
    int color;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c9b00_slotObj) == 0x98, "Struct_1415c9b00_slotObj layout");
}
typedef unsigned long long u64;
struct BSStr {
    char* p;
    unsigned int n;
};

extern "C" char DAT_141b58020[];
extern "C" char DAT_141b58678[];
extern "C" char DAT_141b5c690[];
extern "C" void* DAT_14369acd8;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool MarketplaceItem_HasID(const void* self, void* s);  // 1401189f0
struct UI_Button3;
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070
extern "C" void LoadOrder_RefreshList(LoadOrder* self);  // 1415f8a10
extern "C" unsigned long long* sub_1415c5d40(void* self);
extern "C" void LoadOrder_ApplyIfChanged(LoadOrder* self);  // 1415f88c0
extern "C" void UI_detailsPage_SetItem(void* self, void* a);  // 1415cad60
extern "C" void sub_1415f8750(LoadOrder* self, void* a, char b);
extern "C" void IDetailsPage_UpdateActionButtons(DetailsPageState* self);  // 1415ca000
extern "C" void UI_Button3_SetState_f2190(void* self, int v);  // 1415f2190
extern "C" void* FindMarketplaceItem_e2cc0(BSStr* self);  // 1415e2cc0
extern "C" UI_DialogMessage* UIMessageManager_CreateDialogMessage(void* b, void* r);  // 1415f90c0

extern "C" void* sub_1415c9b00(Struct_1415c5d40* self /* src: GUESS (high) */,
                               Opaque_1415c9b00_unusedArg* unusedArg /* src: GUESS (high) */,
                               Struct_1415c9b00_argStrPtr*** argsPtr /* src: GUESS (low) */,
                               int mode /* src: GUESS (low) */) {
    Struct_1415c9b00_argStrPtr* argStrPtr = **argsPtr;  // src: GUESS (low)
    BSStr nameStr;  // src: GUESS (medium)
    char* lookupText;  // src: GUESS (medium)
    char* argName;  // src: GUESS (medium)
    char* argName2;  // src: GUESS (medium)
    void* result;
    if (mode) {
        self->unk92 = 0;
        _mm_storeu_si128((__m128i*)&nameStr, *(const __m128i*)kVec4_1320_630_2520_1530);
        result = StringInternMap_GetOrInsert(str_CreationsRequestFailModCannotBeDownloaded);
        if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
            return UIMessageManager_CreateDialogMessage(&nameStr, result);
        return result;
    }
    lookupText = str_Empty_19;
    if (!self->item)
        goto label14;
    argName = (char*)argStrPtr->argName;
    nameStr.p = nullptr;
    nameStr.n = 0;
    if (argName)
        lookupText = argName;
    BSString_Set_0d710(&nameStr, lookupText, 0);
    if (MarketplaceItem_HasID(self->item, &nameStr)) {
        // First match on a new item: refresh the list and dialog state.
        if (!self->unk20B) {
            LoadOrder_RefreshList((LoadOrder*)((Struct_1415c9b00_ui*)self->uiManager)->loadOrder);
            sub_1415c5d40(self);
            LoadOrder_ApplyIfChanged((LoadOrder*)((Struct_1415c9b00_ui*)self->uiManager)->loadOrder);
        }
        UI_detailsPage_SetItem(self, self->item);
        sub_1415f8750((LoadOrder*)((Struct_1415c9b00_ui*)self->uiManager)->loadOrder, self->item, true);
        if (((char*)self->item)[0xdf]) {
            ((char*)self->unk188)[0x70] = 0;
            IDetailsPage_UpdateActionButtons((DetailsPageState*)self);
            Struct_1415c9b00_pageObj* pageObj = (Struct_1415c9b00_pageObj*)self->unk70;  // src: GUESS (low)
            self->unk20A = 1;
            Struct_1415c9b00_slotObj* slotObj = pageObj->slotObj;  // src: GUESS (low)
            if (slotObj->color != -1) {
                slotObj->color = -1;
                pageObj = (Struct_1415c9b00_pageObj*)self->unk70;
            }
            UI_Button3_SetState_f2190(pageObj->slotObj, 0x89ffffff);
        }
        return ((void* (*)(char*, char))UI_Button3_SetHighlighted)((char*)((Struct_1415c9b00_pageObj*)self->unk70)->slotObj, 1);
    }
label14:
    argName2 = (char*)argStrPtr->argName;
    nameStr.p = nullptr;
    nameStr.n = 0;
    lookupText = str_Empty_19;
    if (argName2)
        lookupText = argName2;
    BSString_Set_0d710(&nameStr, lookupText, 0);
    result = FindMarketplaceItem_e2cc0(&nameStr);
    if (result && !self->unk20B)
        ((char*)result)[0xe1] = 1;
    return result;
}
