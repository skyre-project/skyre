// name: UI_PostStringMessage  // src: GUESS (confidence: medium) (builds a UI message record, copies src string into a 0x10 payload, posts via UIMessageQueue::AddMess)
// Wrapper: builds a 0x10 record from src via sub_14010d710, stores it at msg+0x10, tail-calls sub_1401b47f0.
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <windows.h>
#include "types/InterfaceStrings.h"

namespace {
// Struct_140971fd0_msg_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140971fd0_msg_2 {
    unsigned char _pad_0[0x18];
    char* type;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140971fd0_msg_2) == 0x20, "Struct_140971fd0_msg_2 layout");
}

namespace {
// Struct_140971fd0_msg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140971fd0_msg {
    unsigned char _pad_0[0x10];
    char* text;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140971fd0_msg) == 0x18, "Struct_140971fd0_msg layout");
}

// Opaque_140971fd0_menu: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140971fd0_menu;

namespace {
// Struct_140971fd0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140971fd0_payload {
    unsigned long long string;           // 00  src: GUESS (medium)
    unsigned int stringLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140971fd0_payload) == 0x10, "Struct_140971fd0_payload layout");
}

extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1432584e8[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
#include <stdint.h>
#include "global_names.h"  // global names
struct IUIMessageData;
struct MemoryManager;
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" void sub_140971fd0(Opaque_140971fd0_menu* menu /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */) {
    try {
        // msg: record that is posted to the UI message queue
        Struct_140971fd0_msg* msg = (Struct_140971fd0_msg*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->bsUIMessageData);  // src: GUESS (medium)
        BSFixedString_assign_b11e0(&((Struct_140971fd0_msg_2*)msg)->type, g_strVirtualKeyboardDone_2);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // payload: 0x10-byte block that carries src
        Struct_140971fd0_payload* payload = (Struct_140971fd0_payload*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (medium)
        if (payload) {
            payload->string = 0;
            payload->stringLength = 0;
            BSString_Set_0d710(payload, src, 0);
        } else {
            payload = 0;
        }
        msg->text = (char*)payload;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->raceSexMenu, 0, (IUIMessageData*)msg);
    } catch (...) {
        throw;
    }
}
