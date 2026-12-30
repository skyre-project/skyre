// name: SendUIMessageFromPayload  // src: GUESS (confidence: low) (looks up a singleton message object, sets its fixed string and int payload from src+0x28, then calls)
// sub_1409913c0: looks up a singleton, initializes its sub-object, stores an int-converted double field, tail-calls sub_1401b47f0.
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/UISaveLoadManager.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_1409913c0_message_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409913c0_message_2 {
    unsigned char _pad_0[0x18];
    char* name;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409913c0_message_2) == 0x20, "Struct_1409913c0_message_2 layout");
}

namespace {
// Struct_1409913c0_message: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409913c0_message {
    unsigned char _pad_0[0x20];
    unsigned int payloadInt;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409913c0_message) == 0x24, "Struct_1409913c0_message layout");
}

// Opaque_1409913c0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409913c0_unused;

namespace {
// Struct_1409913c0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409913c0_src {
    unsigned char _pad_0[0x28];
    void* args;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409913c0_src) == 0x30, "Struct_1409913c0_src layout");
}

namespace {
// Struct_1409913c0_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409913c0_payload {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    double payloadInt;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409913c0_payload) == 0x18, "Struct_1409913c0_payload layout");
}
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_143258b70[];
extern "C" char DAT_143258b30[];
extern "C" UISaveLoadManager* DAT_1431e0140;  // class: UISaveLoadManager (te: heap scan)
extern "C" UIMessageQueue* DAT_1421a05c0;

// Forwards to UIMessageQueue::AddMessage (sub_1401b47f0).
extern "C" void sub_1409913c0(Opaque_1409913c0_unused* unused /* src: GUESS (low) */, Struct_1409913c0_src* src /* src: GUESS (low) */) {
    Struct_1409913c0_message* message = (Struct_1409913c0_message*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(g_strBSUIMessageData);  // src: GUESS (medium) (singleton lookup result, message object)
    BSFixedString_assign_b11e0(&((Struct_1409913c0_message_2*)message)->name, g_strLoadGame);
    Struct_1409913c0_payload* payload = (Struct_1409913c0_payload*)src->args;  // src: GUESS (medium) (payload read from src+0x28)
    int payloadInt = 0;  // src: GUESS (medium) (int-converted payload field)
    if ((unsigned char)(payload->valueType & 0x8f) == 3)
        payloadInt = (int)(long long)payload->payloadInt;
    message->payloadInt = payloadInt;
    g_pUIMessageQueue->AddMessage(&UISaveLoadManager_pInstance->menuName, 0, (IUIMessageData*)message);
}
