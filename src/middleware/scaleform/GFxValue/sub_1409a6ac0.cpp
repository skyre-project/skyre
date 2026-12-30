// name: Journal_SystemTab_SetHelpList  // src: GUESS (confidence: low) (fills the help list for the keyboard or the gamepad (sub_1409a7d60))
// Reconstruct sub_1409a6ac0: copies GFxValue and dispatches UI elements via sub_1409a7d60
#include "global_names.h"  // global names

namespace {
// Struct_1409a6ac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a6ac0_a1 {
    unsigned char _pad_0[0x28];
    void* movieValue;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a6ac0_a1) == 0x30, "Struct_1409a6ac0_a1 layout");
}
extern "C" void* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" __int64 Journal_HelpMessages_FillList(char* a1, char* context);  // 1409a7d60
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool BSInputManager_IsGamepadConnected(char* self);  // 140cf9840

extern "C" char* DAT_143204b30;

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

extern "C" void sub_1409a6ac0(Struct_1409a6ac0_a1* entry /* src: GUESS (medium) */) {
    GFxValue v(*(const GFxValue*)entry->movieValue);
    bool flag = BSInputManager_IsGamepadConnected(g_Main_ctor_ptr);
    char* target = (char*)BGSDefaultObjectManager_GetDefaultObject((int)flag + 0xBA);
    if (target && (v.type & 0x8F) == 7) {
        DispatchData d;
        d.owner = (char*)entry;
        d.val = &v;
        d.flag = 0;
        Journal_HelpMessages_FillList(target, (char*)&d);
        char* target2 = (char*)BGSDefaultObjectManager_GetDefaultObject(0x173);
        if (target2) {
            Journal_HelpMessages_FillList(target2, (char*)&d);
        }
    }
}
