// UIMessageQueue -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/UIMessageQueue/UIMessageQueue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct IUIMessageData;  // classhdr: method type
struct HUDData;  // classhdr: method type
struct UIMessageQueue {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad001;                           // 01  std::uint8_t
    uint16_t pad002;                          // 02  std::uint16_t
    uint32_t pad004;                          // 04  std::uint32_t
    unsigned char messages[0x340];                      // 08  BSTCommonStaticMessageQueue<UIMessage*, 100>
    clib::BSTScatterTable messageDataPools;   // 348  BSTHashMap<UnkKey, UnkValue>  // src: GUESS (confidence: high) (maps a name to an array of data objects, from which a free one is claimed)
    uint32_t poolUsed;                        // 378  std::uint32_t
    uint32_t pad37C;                          // 37C  std::uint32_t
    clib::UIMessage messagePool[64];          // 380  UIMessage [kPoolSize]

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void AddMessage(void* src /* src: GUESS (low) */, int type /* src: GUESS (low) */, IUIMessageData* data /* src: GUESS (low) */) throw(...); // sub_1401b47f0
    SKD_METHOD long long ProcessCommands();             // sub_14116e030
    SKD_METHOD HUDData* CreateUIMessageData(void** key /* src: GUESS (medium) */); // sub_14116e1b0
    static SKD_METHOD HUDData* CreateAndQueueMessage(); // sub_1409354b0
    static SKD_METHOD HUDData* CreateAndAddMessage();   // sub_140935c20
    static SKD_METHOD HUDData* CreateAndQueueMessage_140935cc0(); // sub_140935cc0
    static SKD_METHOD HUDData* CreateAndAddMessage_140936150(); // sub_140936150
    static SKD_METHOD void AddMessage_14094ac40();      // sub_14094ac40
    SKD_METHOD void Shutdown();                         // sub_14116df10
    SKD_METHOD long long HasMessage(clib::BSFixedString* key /* src: GUESS (medium) */, int id /* src: GUESS (medium) */); // sub_14116e0d0
};

static_assert(sizeof(UIMessageQueue) == 0xB80, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, pad001) == 0x01, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, pad002) == 0x02, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, pad004) == 0x04, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, messages) == 0x08, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, messageDataPools) == 0x348, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, poolUsed) == 0x378, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, pad37C) == 0x37C, "UIMessageQueue layout");
static_assert(offsetof(UIMessageQueue, messagePool) == 0x380, "UIMessageQueue layout");
