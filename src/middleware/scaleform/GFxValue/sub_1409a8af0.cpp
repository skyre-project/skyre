// name: JournalInputMapping::RemapHandler::ProcessEvent  // src: LE_MAP (?ProcessEvent@RemapHandler@JournalInputMapping@@UAE?AW4NotifyControl@BSEvent@@ABQAVInputEvent@@PAV?$BSTEventSource@PAVInputEvent@@@@@Z, matched by vtable slot 0x1 of JournalInputMapping::RemapHandler)
// sub_1409a8af0: processes remap input event and invokes FinishRemapMode
#include <stdint.h>
#include "global_names.h"  // global names

struct Provider {
    void** vftable;
    char args[48];
    int count;
    int pad;
};

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" void Journal_InputMapping_FillButtons(void* a1, void* a2, void* a3);  // 1409a83c0
extern "C" void RemapHandler_Finish(char* entry);  // 1409a8d00
extern "C" unsigned char sub_140ceee40(void* self, void* eventID, unsigned device, int a4);
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0

extern "C" char* DAT_143204b30;
extern "C" void* DAT_1431a5690;
extern "C" void* vtbl_14196f5d8[];
extern "C" void* vtbl_14196f398[];

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad;
    long long value;
};

struct InputEvent {
    void* vftable;
    unsigned int deviceType;
    unsigned int eventType;
    void* unk10;
    void* unk18;
    int idCode;
    int unk24;
    float value;
    float heldDownSecs;
};

struct RemapHandler {
    void* vftable;
    void* unk08;
    const char* unk10;
    GFxValue val18;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1409a8af0(RemapHandler* entry /* src: GUESS (medium) */, InputEvent** eventRef /* src: GUESS (medium) */) {
    InputEvent* ev = *eventRef;
    if (ev && ev->eventType == 0) {
        bool validDevice = false;
        if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
            ev = *eventRef;
            if (ev->deviceType == 2) {
                validDevice = true;
            }
        }
        if (!validDevice) {
            if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
                return 0;
            }
            ev = *eventRef;
            if (ev->deviceType != 0 && ev->deviceType != 1) {
                return 0;
            }
        }
        if (ev->value != 0.0f && ev->heldDownSecs == 0.0f) {
            char* str = nullptr;
            BSFixedString_ctor_b0f90(&str, entry->unk10);
            bool success = false;
            if (sub_140ceee40(ControlMap_pInstance, &str, ev->deviceType, ev->idCode)) {
                success = true;
                GFxValue_ObjectInterface_RemoveElements(entry->val18.pObjectInterface, (char*)entry->val18.value, 0, -1);
                GFxValue dummy = {nullptr, 0, 0, 0};
                Journal_InputMapping_FillButtons(entry->unk08, &entry->val18, &dummy);
            }

            Provider resp;
            resp.vftable = vtbl_14196f5d8;
            EHVectorConstructorIterator(resp.args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);

            GFxValue* tag = (GFxValue*)(resp.args + 0x18);
            GFxValue tmp;
            tmp.pObjectInterface = nullptr;
            tmp.type = 2;
            *(unsigned char*)&tmp.value = success ? 1 : 0;
            resp.count = 2;

            if ((tag->type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(tag->pObjectInterface, (char*)tag, (int*)tag->value);
                tag->pObjectInterface = nullptr;
            }

            unsigned int t = tmp.type;
            void* pObj = tmp.pObjectInterface;
            tag->type = t;
            long long val = tmp.value;
            tag->value = val;

            if ((t >> 6) & 1) {
                tag->pObjectInterface = pObj;
                GFxValue_ObjectInterface_ObjectAddRef(pObj, (char*)tag, (int*)val);
                val = tmp.value;
                t = tmp.type;
                pObj = tmp.pObjectInterface;
            }

            if ((t >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)&tmp, (int*)val);
            }

            FxValue_AssignAndInvokeCall(entry->unk08, (int*)"FinishRemapMode", &resp);
            RemapHandler_Finish((char*)entry);
            CRT_EHVectorDestructorIterator(resp.args, 0x18, 2, (void (*)(void*))GFxValue_Release);
            resp.vftable = vtbl_14196f398;
            BSFixedString_Release(&str);
        }
    }
    return 0;
}
