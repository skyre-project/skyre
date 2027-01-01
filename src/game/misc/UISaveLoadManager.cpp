// UISaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UISaveLoadManager.h
#include "types/Struct_14098f110.h"
#include "types/UISaveLoadManager.h"
#include <string.h>
#include <windows.h>
#include "types/BSWin32SaveDataSystemUtility.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14098efd0_msg_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098efd0_msg_2 {
    unsigned char _pad_0[0x18];
    char* text;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098efd0_msg_2) == 0x20, "Struct_14098efd0_msg_2 layout");
}

namespace {
// Struct_14098efd0_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098efd0_msg {
    unsigned char _pad_0[0x20];
    int messageType;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098efd0_msg) == 0x24, "Struct_14098efd0_msg layout");
}

// Opaque_14098efd0_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098efd0_record;

struct IUIMessageData;
struct UIMessageQueue;
namespace {
// Struct_14098efd0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098efd0_info {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_14098efd0_info) == 0x18, "Struct_14098efd0_info layout");
}
extern "C" void UIMessageQueue_AddMessage(UIMessageQueue* self, void* src, int type, IUIMessageData* data);  // 1401b47f0
extern "C" long long BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(unsigned long long* key);  // 14062e6a0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" unsigned short BSSaveDataEvent_GetResult(char* a);  // 14159b3e0
extern "C" unsigned short BSSaveDataEvent_GetKind(char* a);  // 14159b3f0
extern "C" char* sub_14159b4e0(char* a);
extern "C" unsigned short sub_14159b4f0(char* a);
extern "C" char DAT_143258b70[];
extern "C" char DAT_143258b50[];
extern "C" char DAT_143258b60[];
extern "C" char DAT_143258b68[];
extern "C" char DAT_143258b40[];
extern "C" char DAT_143258b58[];
extern "C" UISaveLoadManager* DAT_1431e0140;  // class: UISaveLoadManager (te: heap scan)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" void PostUIMessage(void* p, int edx, int r8);  // 14116ec00
extern "C" void BSTEventSource_BSSaveDataEvent_UnregisterSink(void* self, void* a2) throw(...);  // 1406309a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p) throw(...);  // 140cf6890
extern "C" void BSFixedString_Release(char** str) throw(...);  // 140eb1100
extern "C" long long BSScaleformExternalTexture_ReleaseRefs(void** a1) throw(...);  // 14116f430
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long) throw(...);  // 1415a743c
extern "C" void* vtbl_1418f5128[];
extern "C" void* vtbl_14190ac28[];
extern "C" void* DAT_141985120[];
extern "C" void* DAT_141985138[];
namespace {
struct BaseSinks {
    void** vtbl0;
    void** vtbl8;
    void* singleton_pad;
    __forceinline ~BaseSinks() {
        vtbl8 = vtbl_1418f5128;
        vtbl0 = vtbl_14190ac28;
        UISaveLoadManager_pInstance = nullptr;
    }
};

struct Member18 {
    void* p[3];
    __forceinline ~Member18() {
        BSScaleformExternalTexture_ReleaseRefs(p);
    }
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    int* p2;
    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, p2);
            p0 = nullptr;
        }
    }
};

struct Member48 {
    char* str[4];
    __forceinline ~Member48() {
        BSFixedString_Release(str);
    }
};

struct SinkObj : BaseSinks {
    Member18 m18;
    GFxVal m30;
    Member48 m48;
    __forceinline ~SinkObj() {
        vtbl0 = UISaveLoadManager_vftable;
        vtbl8 = UISaveLoadManager_vftable_BSTEventSink;
        char* mgr = (char*)BSWin32SaveDataSystemUtility::GetSingleton();
        BSTEventSource_BSSaveDataEvent_UnregisterSink((char*)&((BSWin32SaveDataSystemUtility*)mgr)->sinks.data, this);
    }
};
}

// sub_14098efd0  name: UISaveLoadManager::ProcessEvent  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSTEventSink<BSSaveDataEvent>; 2 of 2 other sourced functions in this slot have the name)
// sub_14098efd0: classify a record via helper queries, set type code at +0x20, register it through sub_1401b47f0.
BSEventNotifyControl UISaveLoadManager::QueueRecordMessage(Opaque_14098efd0_record* record /* src: GUESS (medium) */) {
    SKD_FN(14098efd0);
    struct V9 {
        char a[16];
        double b;
    };
    V9 key;  // src: GUESS (low)
    Struct_14098efd0_info* info;  // src: GUESS (low)
    Struct_14098efd0_msg* msg;  // src: GUESS (medium)
    char* sourceStr;  // src: GUESS (low)
    unsigned short kind;  // src: GUESS (low)
    int idx;  // src: GUESS (low)
    (void)((void*)this);
    info = (Struct_14098efd0_info*)sub_14159b4e0((char*)record);
    memcpy(key.a, info, 16);
    key.b = info->unk10;
    if (BSSaveDataEvent_GetKind((char*)&key)) {
        return BSEventNotifyControl::kContinue;
    }
    msg = (Struct_14098efd0_msg*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create((unsigned long long*)g_strBSUIMessageData);
    kind = sub_14159b4f0((char*)record);
    if (kind) {
        idx = kind - 1;
        if (idx) {
            if (idx != 1) goto L15;
            if (BSSaveDataEvent_GetResult((char*)&key) == 1) {
                sourceStr = g_strOnSaveDataEventSaveCANCEL;
                msg->messageType = 8;
            } else {
                sourceStr = g_strOnSaveDataEventLoadFAILED;
                msg->messageType = 0xB;
            }
        } else if (BSSaveDataEvent_GetResult((char*)&key) == 1) {
            sourceStr = g_strOnSaveDataEventSaveCANCEL;
            msg->messageType = 9;
        } else {
            sourceStr = g_strOnSaveDataEventLoadCANCEL;
            msg->messageType = 0xC;
        }
    } else if (BSSaveDataEvent_GetResult((char*)&key) == 1) {
        msg->messageType = 7;
        sourceStr = g_strOnSaveDataEventSaveSUCCESS;
    } else {
        msg->messageType = 0xA;
        sourceStr = g_strOnSaveDataEventLoadSUCCESS;
    }
    BSFixedString_assign_b11e0(&((Struct_14098efd0_msg_2*)msg)->text, (char**)sourceStr);
L15:
    // register the classified record with the UI message queue
    UIMessageQueue_AddMessage(g_pUIMessageQueue, &UISaveLoadManager_pInstance->menuName, 0, (IUIMessageData*)msg);
    return BSEventNotifyControl::kContinue;
}

// sub_14098f110  name: UISaveLoadManager::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override)
// sub_14098f110: conditional dispatch on record type byte at a2[0] and flag a2[1], calls sub_14116ec00(a1+0x40,0,n); returns 0
BSEventNotifyControl UISaveLoadManager::ProcessEvent(Struct_14098f110* event /* src: GUESS (high) */) {
    SKD_FN(14098f110);
    // `this` is the BSTEventSink sub-object at +0x8 (retail: UISaveLoadManager's vtable for BSTEventSink, slot 0x1); the object is `outer`
    UISaveLoadManager* outer = reinterpret_cast<UISaveLoadManager*>(reinterpret_cast<char*>(this) - 0x8);
    UISaveLoadManager* self /* src: GUESS (high) */ = this;
    // event[0] is the record type, event[1] is a flag; both select which notification is sent
    if (event->unk00) {
        if (event->unk00 == 4 && event->unk01 == 1) {
            PostUIMessage(&outer->menuName.data, 0, 6);
        }
    } else if (event->unk01 == 1) {
        PostUIMessage(&outer->menuName.data, 0, 4);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409915a0  name: UISaveLoadManager::~UISaveLoadManager  // src: COMMONLIB (vtable slot 0x0: ~UISaveLoadManager() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scalar deleting destructor for 0x68-byte event sink singleton
// body: MUDCRAB (unmapped/support/UISaveLoadManager_9915a0.cpp)
void* UISaveLoadManager::DeletingDtor(unsigned int flags) noexcept {
    SKD_FN(1409915a0);
    SinkObj* sinkObj = (SinkObj*)this;
    sinkObj->SinkObj::~SinkObj();
    if (flags & 1) {
        operator_delete_sized((__int64)sinkObj, 0x68);
    }
    return sinkObj;
}
