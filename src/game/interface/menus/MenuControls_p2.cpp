// MenuControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuControls.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MenuControls.cpp.
#include "types/MenuEventHandler.h"
#include "types/InputEvent.h"
#include "types/MenuControls.h"
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "types/MenuOpenHandler.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/FavoritesHandler.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/UserEvents.h"
#include "types/ButtonEvent.h"
#include <intrin.h>
#include "types/ControlMap.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"

namespace {
// Struct_MenuControls_regBuffer_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MenuControls_regBuffer_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14095f4b0_array_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095f4b0_array_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095f4b0_array_2) == 0x14, "Struct_14095f4b0_array_2 layout");
}

namespace {
// Struct_14095f4b0_array: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095f4b0_array {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095f4b0_array) == 0xC, "Struct_14095f4b0_array layout");
}

namespace {
// Struct_140960440_handler_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140960440_handler_2 {
    unsigned char _pad_0[0xD];
    unsigned char unk0D;  // 0D
};
static_assert(sizeof(Struct_140960440_handler_2) == 0xE, "Struct_140960440_handler_2 layout");
}

namespace {
// Struct_14095fcd0_strPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095fcd0_strPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14095fcd0_strPtr) == 0x8, "Struct_14095fcd0_strPtr layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocF {
    void* vt;
    void* arr;
    AllocF(void* v) : vt(v), arr(0) {}
    ~AllocF() { vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
struct Pair16 {
    void* p;
    unsigned char f;
    unsigned char pad[7];
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct Functor {
    void* vt;
    char* p;
    ~Functor() {}
};
struct Elem {
    void* p;
    unsigned char f;
};
}
extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" bool sub_140cf9700(char* self, int slotIndex, unsigned int a3, void* a4);
extern "C" void* KeyEventQueue_AddEntry(void* self, unsigned int eventType, unsigned int keyCode, unsigned int pressed, unsigned int wideChar, unsigned char modifiers);  // 141172b70
extern "C" void* BSInputEventPool_AddMouseEvent(void* self, unsigned int a2, unsigned int a3, float a4, float a5, float a6, unsigned int a7);  // 141172c40
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420bb388;
extern "C" float DAT_1420bb3a0;
extern "C" ControlMap* DAT_1431a5690;
extern "C" UserEvents* DAT_1432048d0;
extern "C" char* DAT_143204b30;
extern "C" void* DAT_143210e30;
extern "C" float* DAT_143210e38;
extern "C" float DAT_1432583cc;
namespace {
struct TagScope {
    unsigned int old;
    __forceinline TagScope(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline void** get_event_str(char* ev /* src: GUESS (medium) */) {
    return (void**)(((void***(__fastcall*)(char*))(*(const InputEvent_vtbl**)ev)->QUserEvent)(ev));  // class: GUESS (confidence: medium) (read, not recorded)
}
}
namespace {
// Struct_140960440_handler: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140960440_handler {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0x2];
    unsigned int unk10;                 // 10
    float longRepeatDelay;                        // 14  src: GUESS (medium)
    float shortRepeatDelay;                        // 18  src: GUESS (medium)
    unsigned char unk1C[0x8];           // 1C
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140960440_handler) == 0x30, "Struct_140960440_handler layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" float DAT_1420bb3d0;
extern "C" float DAT_1420bb3b8;
extern "C" char vtbl_14197c278[];
extern "C" char vtbl_14197c2c0[];
extern "C" char vtbl_14197c308[];
extern "C" char vtbl_14197c428[];
extern "C" char vtbl_14197c350[];
extern "C" char vtbl_14197c398[];
extern "C" char vtbl_14197c3e0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MenuControls_RegisterHandler(MenuControls* owner, void* handler);  // 14095f4b0
namespace {
struct TagScope_140960440 {
    unsigned old;
    TagScope_140960440(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140960440() { core1_tlsAllocTag = old; }
};

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
}
struct MenuEventHandler;
namespace {
}
extern "C" void MenuControls_UnregisterHandler(void* self, MenuEventHandler* arg);  // 14095f580

// sub_14095f4b0  name: MenuControls::RegisterHandler  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MenuControls::RegisterHandler: called on the MenuControls singleton with a MenuEventHandler; adds it to the list, or to the queue while events are processed)
// sub_14095f4b0: append a2 to one of two BSTArrays on this (16-byte {ptr,flag} entries when this+0x80 set,
// else 8-byte pointers). The array allocator functor {vtbl, array*} is passed to the grow/alloc helper.
void MenuControls::RegisterHandler(MenuEventHandler* entry /* src: GUESS (high) */) {
    SKD_FN(14095f4b0);
    if (!entry)
        return;
    AllocF allocator((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable);  // src: GUESS (medium)
    if (this->isProcessing) {
        Pair16 pair;  // src: GUESS (medium)
        pair.p = entry;
        pair.f = 1;
        Struct_14095f4b0_array* array = (Struct_14095f4b0_array*)&this->regBuffer;  // src: GUESS (medium)
        allocator.arr = array;
        unsigned index = BSTArrayBase_AddUninitialized(&((Struct_14095f4b0_array_2*)array)->count, (IAllocatorFunctor*)&allocator,  // src: GUESS (low)
                                                       array->capacity, 0x10);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((Pair16*)(*(char**)array))[(uint64_t)index] = pair;
    } else {
        entry->registered = 1;
        Struct_14095f4b0_array* array = (Struct_14095f4b0_array*)&this->handlers;  // src: GUESS (medium)
        allocator.arr = array;
        unsigned index = BSTArrayBase_AddUninitialized(&((Struct_14095f4b0_array_2*)array)->count, (IAllocatorFunctor*)&allocator,  // src: GUESS (low)
                                                       array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((void**)(*(char**)array))[(uint64_t)index] = entry;
    }
}

// sub_14095f580  name: MenuControls::UnregisterHandler  // src: LE_MAP (?UnregisterHandler@MenuControls@@QAEXPAVMenuEventHandler@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 2.8 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// BSTArray remove-by-value / deferred-remove helper (sub_14095f580)
void MenuControls::UnregisterHandler(MenuEventHandler* eventHandler /* src: GUESS (medium) */) {
    SKD_FN(14095f580);
    MenuControls* const self_ = this;
    if (!this->isProcessing) {
        unsigned foundIndex = 0xFFFFFFFFu;  // src: GUESS (confidence: medium)
        unsigned handlerCount = self_->handlers.size;  // src: GUESS (confidence: medium)
        unsigned scanIndex = 0;
        if (handlerCount) {
            do {
                if (foundIndex != 0xFFFFFFFFu)
                    break;
                foundIndex = scanIndex;
                if (((void*)self_->handlers.items[scanIndex]) != (void*)eventHandler)
                    foundIndex = 0xFFFFFFFFu;
                scanIndex++;
            } while (scanIndex < handlerCount);
            if (foundIndex == 0xFFFFFFFFu)
                return;
            unsigned t = handlerCount - foundIndex - 1;
            unsigned moveCount = t < 1u ? t : 1u;
            BSTArrayBase_MoveItems(&this->handlers.size, (char*)self_->handlers.data, foundIndex, handlerCount - moveCount, moveCount, 8);
            --self_->handlers.size;
        }
    } else {
        eventHandler->registered = 0;
        Elem e;
        e.p = eventHandler;
        e.f = 0;
        Functor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = (char*)&this->regBuffer;
        unsigned idx = BSTArrayBase_AddUninitialized(&this->regBuffer.size, (IAllocatorFunctor*)&f,
                                                     self_->regBuffer.capacity, 0x10);
        if (idx != 0xFFFFFFFFu) {
            char* base = (char*)self_->regBuffer.data;
            *(Elem*)&((Struct_MenuControls_regBuffer_data_el*)base)[(size_t)idx].unk00[0] = e;
        }
    }
}

// sub_14095f8a0  name: MenuControls::SaveGame  // src: LE_MAP (?SaveGame@MenuControls@@QBEXPAVBGSSaveGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 5.6 above the next one)
// sub_14095f8a0: emits a flag byte (default 1, or *(self->+0x68)+0x10) then self->+0x81 via sub_140639f00
void MenuControls::Save(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14095f8a0);
    // flag defaults to 1 when there is no menu open handler
    char flag = 1;  // src: GUESS (high)
    MenuOpenHandler* openHandlerBytes = this->menuOpenHandler;  // src: GUESS (medium)
    if (openHandlerBytes)
        flag = openHandlerBytes->canOpenMenus;
    buf->SaveDataEndian(&flag, 1);
    buf->SaveDataEndian(&this->beastForm, 1);
}

// sub_14095f920  name: MenuControls::LoadGame  // src: LE_MAP (?LoadGame@MenuControls@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.8, gap 8.7)
void* MenuControls::LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (medium) */) {
    SKD_FN(14095f920);
    char value;  // src: GUESS (medium)
    reader->LoadDataEndian(&value, 1);
    FavoritesHandler* favHandler = this->favoritesHandler;  // src: GUESS (medium)
    if (favHandler)
        *(char*)&favHandler->registered = value;
    MenuOpenHandler* menuOpen = this->menuOpenHandler;  // src: GUESS (medium)
    if (menuOpen)
        *(char*)&menuOpen->canOpenMenus = value;
    unsigned char version = reader->GetVersion();  // src: GUESS (medium)
    // version >= 0x2A selects a second read into the beastForm flag
    if (version >= 0x2A) {
        reader->LoadDataEndian(&this->beastForm, 1);
        return 0;
    }
    return (void*)(unsigned long long)version;
}

namespace {
// Kinds of events src: SCALEFORM_SDK (GFxEvent::EventType)
enum MenuEvent { kMouseDown = 2,
                 kMouseUp = 3,
                 kMouseWheel = 4,
                 kKeyDown = 5,
                 kKeyUp = 6 };
enum InputDevice { kKeyboard = 0,
                   kMouse = 1,
                   kGamepad = 2 };  // src: COMMONLIB (INPUT_DEVICE)

// Keys as the menus know them. src: SCALEFORM_SDK (GFxKey::Code)
enum MenuKey { kBackspace = 0x08,
               kTab = 0x09,
               kReturn = 0x0D,
               kPageUp = 0x21,
               kPageDown = 0x22,
               kLeft = 0x25,
               kDown = 0x28,
               kDelete = 0x2E,
               kLastKey = 0xE5 };

// The menus' codes for the buttons of a gamepad, with the letters of an Xbox gamepad.
enum MenuPadKey {
    kPadA = 0x60,
    kPadB,
    kPadX,
    kPadY,
    kPadLeftShoulder,
    kPadLeftTrigger,
    kPadLeftStick,
    kPadRightShoulder,
    kPadRightTrigger,
    kPadRightStick,
    kPadStart,
    kPadBack
};
struct PadButton {
    int button;  // the code in the input event
    int key;
};
const PadButton kXboxButtons[] = {
    {0x0009, kPadLeftTrigger},
    {0x000A, kPadRightTrigger},
    {0x0010, kPadStart},
    {0x0020, kPadBack},
    {0x0040, kPadLeftStick},
    {0x0080, kPadRightStick},
    {0x0100, kPadLeftShoulder},
    {0x0200, kPadRightShoulder},
    {0x1000, kPadA},
    {0x2000, kPadB},
    {0x4000, kPadX},
    {0x8000, kPadY},
};
const PadButton kPlayStationButtons[] = {
    {0x0002, kPadLeftStick},
    {0x0004, kPadRightStick},
    {0x0008, kPadStart},
    {0x0009, kPadLeftTrigger},
    {0x000A, kPadRightTrigger},
    {0x0400, kPadLeftShoulder},
    {0x0800, kPadRightShoulder},
    {0x1000, kPadY},
    {0x2000, kPadB},
    {0x4000, kPadA},
    {0x8000, kPadX},
    {0x100000, kPadBack},
};
enum GamepadType { kXbox = 0,
                   kPlayStation = 1 };

// The end of ControlMap in this version of the game; names src: COMMONLIB (where they are 8 bytes earlier)
struct ControlMapState {
    unsigned char unk0[0x128];
    signed char textEntryCount;  // 128  above 0 while the player types text
    unsigned char unk129[3];
    int gamepadType;  // 12C
};
static_assert(sizeof(ControlMapState) == 0x130, "ControlMapState layout");

__forceinline const ControlMapState* Controls() { return (const ControlMapState*)ControlMap_pInstance; }

__forceinline bool IsPressed(const ButtonEvent* button) { return button->value != 0.0f && button->heldDownSecs == 0.0f; }
__forceinline bool IsReleased(const ButtonEvent* button) { return button->value == 0.0f && button->heldDownSecs >= 0.0f; }

__forceinline bool IsUserEvent(ButtonEvent* button, const clib::BSFixedString& name) {
    return ((const clib::BSFixedString*)button->QUserEvent())->data == name.data;
}

__forceinline void* AddKeyEvent(MenuEvent type, unsigned int key) { return KeyEventQueue_AddEntry(g_BSInputDeviceManager_ctor_ptr, type, key, 0, 0, 0); }

__forceinline void* AddMouseEvent(MenuEvent type, unsigned int button, float wheel) {
    const float* cursor = g_UIManager_ctor_pMenuCursorState;
    return BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, type, button, cursor[1], cursor[2], wheel, 0);
}

// The key that does the same in every menu, whatever the player's keys are. 0 if there is none.
__forceinline unsigned int MenuKeyFor(ButtonEvent* button) {
    if (IsUserEvent(button, g_pUserEvents->accept))
        return kReturn;
    if (IsUserEvent(button, g_pUserEvents->pageUp))
        return kPageUp;
    if (IsUserEvent(button, g_pUserEvents->pageDown))
        return kPageDown;
    return IsUserEvent(button, g_pUserEvents->cancel) ? kTab : 0;
}

__forceinline void* ProcessMouseButton(const ButtonEvent* button) {
    const unsigned int kLastButton = 2, kWheelUp = 8, kWheelDown = 9;
    if (IsPressed(button)) {
        if (button->idCode <= kLastButton)
            return AddMouseEvent(kMouseDown, button->idCode, 0.0f);
        if (button->idCode == kWheelUp)
            return AddMouseEvent(kMouseWheel, 0, kFloat_1_copy10);
        if (button->idCode == kWheelDown)
            return AddMouseEvent(kMouseWheel, 0, kFloat_Neg1);
    } else if (IsReleased(button) && button->idCode <= kLastButton) {
        return AddMouseEvent(kMouseUp, button->idCode, 0.0f);
    }
    return nullptr;
}

__forceinline bool IsArrow(unsigned int key) { return key >= kLeft && key <= kDown; }

__forceinline void* ProcessKey(ButtonEvent* button) {
    unsigned int key = 0;
    if (!sub_140cf9700(g_Main_ctor_ptr, kKeyboard, button->idCode, &key) || key > kLastKey)
        return nullptr;
    // Keys that the player can give another meaning count only if they have none.
    if ((key == kReturn || IsArrow(key)) && !IsUserEvent(button, *(const clib::BSFixedString*)InputEvent_QUserEvent_7eed0()))
        return nullptr;
    if (key == kTab && Controls()->textEntryCount <= 0)
        return nullptr;
    if (IsPressed(button))
        return AddKeyEvent(kKeyDown, key);
    if (IsReleased(button)) {
        void* event = AddKeyEvent(kKeyUp, key);
        g_MenuControls_ProcessButtonEvent_float_3 = 0.0f;
        return event;
    }
    if (key == kBackspace || key == kDelete || IsArrow(key)) {  // these repeat while the key is down
        const float lastRepeat = g_MenuControls_ProcessButtonEvent_float_3;
        const float nextRepeat = lastRepeat == 0.0f ? g_MenuControls_ProcessButtonEvent_float : g_MenuControls_ProcessButtonEvent_float_2 + lastRepeat;
        if (button->heldDownSecs >= nextRepeat) {
            void* event = AddKeyEvent(kKeyDown, key);
            g_MenuControls_ProcessButtonEvent_float_3 = button->heldDownSecs;
            return event;
        }
    }
    return nullptr;
}

template <int N>
__forceinline int FindPadKey(const PadButton (&buttons)[N], int button) {
    for (const PadButton& entry : buttons)
        if (entry.button == button)
            return entry.key;
    return 0;
}

__forceinline void* ProcessGamepadButton(const ButtonEvent* button) {
    if (!IsPressed(button) && !IsReleased(button))
        return nullptr;
    int key = 0;
    if (Controls()->gamepadType == kXbox)
        key = FindPadKey(kXboxButtons, button->idCode);
    else if (Controls()->gamepadType == kPlayStation)
        key = FindPadKey(kPlayStationButtons, button->idCode);
    return key ? AddKeyEvent(IsPressed(button) ? kKeyDown : kKeyUp, key) : nullptr;
}
}

// sub_14095fcd0  name: MenuControls::ProcessButtonEvent  // src: GUESS (confidence: medium) (takes a ButtonEvent, maps device/idCode to UI codes, and builds GFx events via sub_141172b70/c40)
// Turns a button, key or mouse button into an event for the Scaleform menus and returns that event. Null if the menus do
// not need to know.
void* MenuControls::ProcessButtonEvent(ButtonEvent* button) {
    SKD_FN(14095fcd0);
    TagScope scope(0x46);
    if (IsPressed(button) || IsReleased(button)) {
        if (const unsigned int key = MenuKeyFor(button))
            if (void* event = AddKeyEvent(IsPressed(button) ? kKeyDown : kKeyUp, key))
                return event;
    }
    switch (button->device) {
    case kMouse: return ProcessMouseButton(button);
    case kKeyboard: return ProcessKey(button);
    case kGamepad: return ProcessGamepadButton(button);
    default: return nullptr;
    }
}

// sub_140960440  name: MenuControls::CreateInputHandlers  // src: GUESS (confidence: medium) (seven handler allocs stored at +0x48..+0x78)
// sub_140960440: creates the seven input-handler objects (click, direction, console-open, quick-save/load,
// menu-open, favorites, screenshot) of a handler owner, stores them at +0x48..+0x78 and registers each through
// sub_14095f4b0. Runs under allocation tag 0x46.
void MenuControls::CreateInputHandlers() {
    SKD_FN(140960440);
    TagScope_140960440 tag(0x46);
    Struct_140960440_handler* handler;  // src: GUESS (medium)

    handler = (Struct_140960440_handler*)MMAlloc(0x10);
    if (handler) {
        handler->unk08 = 0;
        handler->unk0C = 0x100;
        handler->vtbl = vtbl_14197c278;
    }
    this->clickHandler = (ClickHandler*)handler;

    handler = (Struct_140960440_handler*)MMAlloc(0x30);
    if (handler) {
        handler->unk08 = 0;
        handler->unk0C = 0;
        handler->vtbl = vtbl_14197c2c0;
        handler->unk10 = 0;
        handler->longRepeatDelay = fMenuKeyRepeatLong_Interface;
        handler->shortRepeatDelay = fMenuKeyRepeatShort_Interface;
        (*(unsigned long long*)&handler->unk1C) = 0;
        handler->unk24 = 5;
        handler->unk28 = 1;
        ((Struct_140960440_handler_2*)handler)->unk0D = 1;
    }
    this->directionHandler = (DirectionHandler*)handler;

    handler = (Struct_140960440_handler*)MMAlloc(0x10);
    if (handler) {
        handler->unk08 = 0;
        handler->unk0C = 0x100;
        handler->vtbl = vtbl_14197c308;
    }
    this->consoleOpenHandler = (ConsoleOpenHandler*)handler;

    handler = (Struct_140960440_handler*)MMAlloc(0x10);
    if (handler) {
        handler->unk08 = 0;
        handler->unk0C = 0;
        handler->vtbl = vtbl_14197c428;
    }
    this->quickSaveLoadHandler = (QuickSaveLoadHandler*)handler;

    handler = (Struct_140960440_handler*)MMAlloc(0x18);
    if (handler) {
        handler->unk08 = 0;
        handler->unk0C = 0;
        handler->vtbl = vtbl_14197c350;
        *(unsigned char*)&handler->unk10 = 1;
    }
    this->menuOpenHandler = (MenuOpenHandler*)handler;

    handler = (Struct_140960440_handler*)MMAlloc(0x10);
    if (handler) {
        handler->unk08 = 0;
        handler->unk0C = 0;
        handler->vtbl = vtbl_14197c398;
    }
    this->favoritesHandler = (FavoritesHandler*)handler;

    handler = (Struct_140960440_handler*)MMAlloc(0x18);
    if (handler) {
        handler->unk08 = 0;
        handler->unk0C = 0x100;
        handler->vtbl = vtbl_14197c3e0;
        *(unsigned short*)&handler->unk10 = 0;
    }
    this->screenshotHandler = (ScreenshotHandler*)handler;

    // Register each new handler with the owner (owner is this).
    MenuControls_RegisterHandler(this, this->clickHandler);
    MenuControls_RegisterHandler(this, this->directionHandler);
    MenuControls_RegisterHandler(this, this->consoleOpenHandler);
    MenuControls_RegisterHandler(this, this->quickSaveLoadHandler);
    MenuControls_RegisterHandler(this, this->menuOpenHandler);
    MenuControls_RegisterHandler(this, this->favoritesHandler);
    MenuControls_RegisterHandler(this, this->screenshotHandler);
}

// sub_1409607b0  name: MenuControls::UnregisterHandlers  // src: FO4_PDB (?UnregisterHandlers@MenuControls@@AEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.3 above the next one)
// sub_1409607b0: call sub_14095f580 on fields +0x48..+0x78, then release each non-null field via vtbl[0](obj,1) and zero it.
void MenuControls::UnregisterHandlers() {
    SKD_FN(1409607b0);
    MenuControls* self = this;
    MenuControls* fields = self;  // src: GUESS (medium) (indexed view of self, slots 9..15 = +0x48..+0x78)
    MenuControls_UnregisterHandler(self, (MenuEventHandler*)fields->clickHandler);
    MenuControls_UnregisterHandler(self, (MenuEventHandler*)fields->directionHandler);
    MenuControls_UnregisterHandler(self, (MenuEventHandler*)fields->consoleOpenHandler);
    MenuControls_UnregisterHandler(self, (MenuEventHandler*)fields->quickSaveLoadHandler);
    MenuControls_UnregisterHandler(self, (MenuEventHandler*)fields->menuOpenHandler);
    MenuControls_UnregisterHandler(self, (MenuEventHandler*)fields->favoritesHandler);
    MenuControls_UnregisterHandler(self, (MenuEventHandler*)fields->screenshotHandler);
    void* obj;  // src: GUESS (medium) (field value being released)
    // release each non-null field through its vtable slot 0, then clear it
    obj = fields->clickHandler;
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    fields->clickHandler = 0;
    obj = fields->directionHandler;
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    fields->directionHandler = 0;
    obj = fields->consoleOpenHandler;
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    fields->consoleOpenHandler = 0;
    obj = fields->quickSaveLoadHandler;
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    fields->quickSaveLoadHandler = 0;
    obj = fields->menuOpenHandler;
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    fields->menuOpenHandler = 0;
    obj = fields->favoritesHandler;
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    fields->favoritesHandler = 0;
    obj = fields->screenshotHandler;
    if (obj) ((PolymorphicObject*)obj)->DeletingDtor(1);
    fields->screenshotHandler = 0;
}
