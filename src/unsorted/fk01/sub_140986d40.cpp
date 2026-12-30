// name: TutorialMenu::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// sub_140986d40 — HelpMenu::ProcessMessage
#include "types/BSUIMessageData.h"
#include "types/TESFullName.h"
#include "types/UIMessage.h"
#include "types/UIMessageQueue.h"
#include <stdint.h>
#include <string.h>
#include "types/UserEvents.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140986d40_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140986d40_a1 {
    unsigned char _pad_0[0x30];
    unsigned char root[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140986d40_a1) == 0x38, "Struct_140986d40_a1 layout");
}

namespace {
// Struct_140986d40_msgData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140986d40_msgData {
    unsigned char _pad_0[0x18];
    void* userEvent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140986d40_msgData) == 0x20, "Struct_140986d40_msgData layout");
}

namespace {
// Struct_140986d40_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140986d40_item {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140986d40_item) == 0x28, "Struct_140986d40_item layout");
}

namespace {
struct BSStr;
struct MemoryManager {};
struct VObj {};
struct IMenu {};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" __int64 IMenu_ProcessMessage(IMenu* self, UIMessage* message);  // 14116ede0

extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

namespace {

struct GFxVal {
    void** pInterface;
    unsigned int type;
    unsigned int pad;
    char* val;

    __forceinline GFxVal() : pInterface(0), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, (int*)val);
            pInterface = 0;
        }
    }
    __forceinline void Clear() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, (int*)val);
            pInterface = 0;
        }
    }
    __forceinline void SetString(const char* s) {
        Clear();
        type = 4;
        val = (char*)s;
    }
    __forceinline bool IsDisplayObject() const {
        return (type & 0x8F) == 8;
    }
    __forceinline bool GetMember(const char* name, GFxVal* pval) {
        return GFxValue_ObjectInterface_GetMember(pInterface, (VObj*)val, (void*)name, (char*)pval, IsDisplayObject());
    }
    __forceinline bool SetMember(const char* name, const GFxVal* pval) {
        return GFxValue_ObjectInterface_SetMember(pInterface, val, (void*)name, (void*)pval, IsDisplayObject());
    }
    __forceinline unsigned char Invoke(const char* name, GFxVal* presult, const GFxVal* pargs, unsigned nargs) {
        return GFxValue_ObjectInterface_Invoke(pInterface, val, (long long)presult, name, (char*)pargs, nargs, IsDisplayObject());
    }
};

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;

    __forceinline BSStr() : data(0), len(0), cap(0) {}
    __forceinline ~BSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0((MemoryManager*)MemoryManager_Instance_cbuffer, p, false);
            data = 0;
        }
    }
    __forceinline unsigned int Length() const {
        return (len == 0xFFFF) ? (unsigned int)strlen(data) : len;
    }
};

}  // namespace

extern "C" unsigned int sub_140986d40(IMenu* menuObject /* src: GUESS (medium) */, UIMessage* menuEvent /* src: GUESS (medium) */) {
    int msgType = menuEvent->type;
    if (msgType == 1) {
        if (menuEvent->data) {
            GFxVal* root = (GFxVal*)((Struct_140986d40_a1*)menuObject)->root;
            if (root->IsDisplayObject()) {
                GFxVal helpTitle;
                GFxVal helpText;
                if (root->GetMember("HelpTitle", &helpTitle) && root->GetMember("HelpText", &helpText)) {
                    Struct_140986d40_item* item = (Struct_140986d40_item*)((BSUIMessageData*)menuEvent->data)->str;
                    BSStr titleStr;
                    BSStr descStr;
                    if (item) {
                        TESFullName* fullName = (TESFullName*)&item->fullName;  // src: GUESS (confidence: low) (read off the code: fullName -> TESFullName)
                        const char* name = fullName->GetFullName();
                        BSString_Set_0d710(&titleStr, name, 0);
                        TESDescription_GetDescription((char*)((Struct_140986d40_a1*)item)->root, &descStr, 0, 0x43534544);
                        for (unsigned int i = 0; i < descStr.Length(); ++i) {
                            char c = descStr.data ? descStr.data[i] : descStr.data[0];
                            if (c == '\r') {
                                if (descStr.data && i < descStr.Length()) {
                                    descStr.data[i] = ' ';
                                }
                            }
                        }
                    }
                    GFxVal arg;
                    const char* titlePtr = titleStr.data ? titleStr.data : str_Empty_19;
                    arg.type = 4;
                    arg.val = (char*)titlePtr;
                    helpTitle.Invoke("SetText", 0, &arg, 1);

                    const char* descPtr = descStr.data ? descStr.data : str_Empty_19;
                    arg.SetString(descPtr);
                    helpText.SetMember("text", &arg);

                    root->Invoke("HideAmiiboArt", 0, 0, 0);
                    root->Invoke("ApplyButtonArt", 0, 0, 0);
                }
                return 0;
            }
        }
        return 1;
    }
    if (msgType == 7) {
        Struct_140986d40_msgData* msgData = (Struct_140986d40_msgData*)*(char**)&menuEvent->data;
        if (msgData && msgData->userEvent == ((void*)g_pUserEvents->cancel.data)) {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tutorialMenu, 3, 0);
            return 0;
        }
        return 0;
    }
    return IMenu_ProcessMessage(menuObject, menuEvent);
}
