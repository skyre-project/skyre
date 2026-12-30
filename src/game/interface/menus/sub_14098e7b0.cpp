// name: Menu::SendUserEvent  // src: GUESS (confidence: medium) (copies a BSFixedString event name, sets type to 9 or 10 from flag, dispatches via UIMessageQueue::Ad)
// Tags the TLS alloc-tag word with 0x46 around allocating a response record and dispatching it.
// Known: sub_1401b47f0 = UIMessageQueue::AddMessage
#include "types/UIMessageQueue.h"
#include "types/Struct_140a670e0.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098e7b0_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e7b0_obj_2 {
    unsigned char _pad_0[0x18];
    unsigned char stateName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14098e7b0_obj_2) == 0x20, "Struct_14098e7b0_obj_2 layout");
}

namespace {
// Struct_14098e7b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098e7b0_obj {
    unsigned char _pad_0[0x10];
    int messageType;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14098e7b0_obj) == 0x14, "Struct_14098e7b0_obj layout");
}
struct UIMessageQueue;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" UIMessageQueue* DAT_1421a05c0;

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

namespace {
struct TagScope {  // src: GUESS (medium)
    unsigned* slot;  // src: GUESS (medium)
    unsigned saved;  // src: GUESS (medium)
    TagScope(unsigned* target /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */) : slot(target), saved(*target) { *target = value; }
    ~TagScope() { *slot = saved; }  // restore the previous tag on scope exit
};
}

extern "C" void sub_14098e7b0(Struct_140a670e0* source /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    TagScope tag(&core1_tlsAllocTag, 0x46);  // src: GUESS (medium)
    Struct_14098e7b0_obj* obj = (Struct_14098e7b0_obj*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->kinectStateData);  // src: GUESS (medium)
    obj->messageType = (flag ^ 1) + 9;
    BSFixedString_assign_b11e0(((Struct_14098e7b0_obj_2*)obj)->stateName, source);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->kinectMenu, 0, (IUIMessageData*)obj);
}
