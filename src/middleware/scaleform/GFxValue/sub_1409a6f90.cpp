// name: Journal_SystemTab_SetHelpTopicList  // src: GUESS (confidence: medium) (fills the help topic list with those that fit the platform (sub_1409a7b90))
// Reconstruct sub_1409a6f90: checks state via sub_140611be0, copies GFxValue, and dispatches via sub_1409a7b90
#include "global_names.h"  // global names

namespace {
// Struct_1409a6f90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a6f90_a1 {
    unsigned char _pad_0[0x28];
    void* movieValue;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a6f90_a1) == 0x30, "Struct_1409a6f90_a1 layout");
}
extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" bool Upsell_IsAvailable(void* self);  // 140611be0
extern "C" __int64 Journal_HelpTopics_FillList(char* topicList, char* context);  // 1409a7b90
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" void* DAT_143223e10;

namespace {
struct GFxValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    char* data;

    __forceinline GFxValue(const GFxValue& other) {
        obj = nullptr;
        type = other.type;
        data = other.data;
        if ((other.type >> 6) & 1) {
            obj = other.obj;
            GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, (int*)data);
        }
    }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)data);
        }
    }
};

struct DispatchData {
    char* owner;
    GFxValue* val;
    int flag;
    int pad;
};
}

extern "C" void sub_1409a6f90(Struct_1409a6f90_a1* entry /* src: GUESS (medium) */) {
    bool inv = !Upsell_IsAvailable(g_ReleaseHeldObjectAndClearGlobal_pMainMenu);
    GFxValue v(*(const GFxValue*)entry->movieValue);
    char* target = (char*)BGSDefaultObjectManager_GetDefaultObject((int)inv + 0x171);
    if (target && (v.type & 0x8F) == 7) {
        DispatchData d;
        d.owner = (char*)entry;
        d.val = &v;
        d.flag = 0;
        Journal_HelpTopics_FillList(target, (char*)&d);
    }
}
