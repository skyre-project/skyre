// MenuControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuControls.h
#include "types/CharEvent.h"
#include "types/ButtonEvent.h"
#include "types/InputEvent.h"
#include "types/UI.h"
#include "types/ControlMap.h"
#include "types/MenuEventHandler.h"
#include "types/UserEvents.h"
#include "types/DirectionHandler.h"
#include <windows.h>
#include "types/MenuControls.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSTEventSink.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14095ed10_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095ed10_subobj {
    unsigned char _pad_0[0x10];
    unsigned char handlerCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14095ed10_subobj) == 0x18, "Struct_14095ed10_subobj layout");
}

namespace {
// Struct_14095ed10_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095ed10_DAT_14219e5c0 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14095ed10_DAT_14219e5c0) == 0x68, "Struct_14095ed10_DAT_14219e5c0 layout");
}

namespace {
// Struct_14095ed10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095ed10_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* menuEventSink;                        // 08  src: GUESS (low)
    unsigned char unk10[0x8];  // +10
    unsigned char handlers[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MenuControls)
    unsigned char regBuffer[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MenuControls)
    unsigned char extraHandlerCount[0x40];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int isProcessing;                 // 80  src: GUESS (low) (field of MenuControls)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14095ed10_self) == 0x88, "Struct_14095ed10_self layout");
}
struct ControlMap;

extern "C" char DAT_14190d2a8[];
extern "C" char DAT_14197c1e8[];
extern "C" char DAT_14197c200[];
extern "C" void* DAT_1431dfd78;
extern "C" void* DAT_143204b30;
extern "C" void* DAT_14219e5c0;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTEventSource_RegisterSink_44f40(void* a, void* b);  // 140644f40
extern "C" void BSTEventSource_RegisterSink(void* a, void* b);  // 1405eb480
extern "C" void MenuControls_CreateInputHandlers(void* a);  // 140960440
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" ControlMap* DAT_1431a5690;
extern "C" UserEvents* DAT_1432048d0;
extern "C" void* DAT_143210e30;
extern "C" float* DAT_143210e38;
extern "C" void* DAT_1432583b8;
extern "C" char DAT_1432583c0;
extern "C" char DAT_1432583c8;
struct Struct_141169d20;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void MenuControls_RegisterHandler(MenuControls* self, MenuEventHandler* entry);  // 14095f4b0
extern "C" void sub_14098e650(char** a1, char** a2);
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" bool BSInputManager_IsGamepadConnected(char* self);  // 140cf9840
extern "C" bool UI_GetMenuOpen_69530(char* self, Struct_141169d20* lookupKey);  // 141169530
extern "C" unsigned long sub_14116b270(void* self);
extern "C" void SendUIMessage_6eaa0(void* a1, unsigned int type, void* a3);  // 14116eaa0
extern "C" void UIMessageQueue_AddScaleformEvent(void* src, void* a2);  // 14116eca0
extern "C" void* AppendFixedEntry(void* self, unsigned int val, unsigned int flag);  // 141172bf0
extern "C" void* BSInputEventPool_AddMouseEvent(void* self, unsigned int a2, unsigned int a3, float a4, float a5, float a6, unsigned int a7);  // 141172c40
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14095ed10  name: MenuControls::MenuControls  // src: GUESS (confidence: medium) (constructor pattern: vtable writes, zeroed fields, input event registration, then calls MenuControls)
// BSTEventSink<InputEvent*>-derived ctor: vtables, sub-objects, zeroed tail, event registration.
MenuControls* MenuControls::Construct() {
    SKD_FN(14095ed10);
    Struct_14095ed10_self* self /* src: GUESS (medium) */ = (Struct_14095ed10_self*)this;
    try {
        self->vtbl = BSTEventSink_InputEvent_Ptr_vftable;
        unsigned long long selfBits = (unsigned long long)&self->unk10[0];  // src: GUESS (low) address held as an integer for the null check
        g_pMenuControls = selfBits ? (void*)(selfBits - 0x10) : 0;
        self->vtbl = MenuControls_vftable;
        self->menuEventSink = MenuControls_vftable_BSTEventSink;
        Struct_14095ed10_subobj* subobj = (Struct_14095ed10_subobj*)&self->handlers;  // src: GUESS (low) first embedded sub-object at +0x18
        BSTArrayHeapAllocator_ctor((char*)subobj);
        BSTArrayBase_ctor((char*)&subobj->handlerCount);
        BSTArrayHeapAllocator_ctor((char*)&self->regBuffer);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)&self->extraHandlerCount);  // src: GUESS (low)
        this->clickHandler = nullptr;
        this->directionHandler = nullptr;
        this->consoleOpenHandler = nullptr;
        this->quickSaveLoadHandler = nullptr;
        this->menuOpenHandler = nullptr;
        this->favoritesHandler = nullptr;
        this->screenshotHandler = nullptr;
        self->isProcessing = 0;
        BSTEventSource_RegisterSink_44f40(g_Main_ctor_ptr, self);  // src: GUESS (low)
        BSTEventSource_RegisterSink(((Struct_14095ed10_DAT_14219e5c0*)UI_pInstance)->unk60, &self->menuEventSink);  // src: GUESS (low)
        MenuControls_CreateInputHandlers(self);  // src: GUESS (low)
        return (MenuControls*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

namespace menu_input {

const int kContinue = 0;  // BSEventNotifyControl
enum { kMouse = 1,
       kGamepad = 2 };  // InputEvent::device; src: COMMONLIB (INPUT_DEVICE)
// InputEvent::eventType; src: COMMONLIB (INPUT_EVENT_TYPE)
enum { kButton = 0,
       kMouseMove = 1,
       kChar = 2,
       kThumbstick = 3,
       kDeviceConnect = 4,
       kKinect = 5,
       kSixaxis = 6 };
enum { kMouseMoved = 1,
       kMouseDown = 2,
       kMouseUp = 3 };  // the kinds of the movie's mouse events

struct Handler {  // MenuEventHandler; its methods in the order of this version of the game
    virtual ~Handler();
    virtual bool CanProcess(InputEvent* event);
    virtual bool ProcessUnk2(InputEvent* event);
    virtual bool ProcessSixaxis(InputEvent* event);
    virtual bool ProcessKinect(InputEvent* event);
    virtual bool ProcessThumbstick(InputEvent* event);
    virtual bool ProcessMouseMove(InputEvent* event);
    virtual bool ProcessButton(InputEvent* event);
    unsigned int registeredCount;
    bool isEnabled;
    bool worksInModalMenus;
};
static_assert(offsetof(Handler, isEnabled) == 0xC, "retail layout");

struct QueuedRegistration {
    MenuEventHandler* handler;
    bool isToAdd;
};

// What the key is for (a BSFixedString)
__forceinline const char* const* UserEventOf(InputEvent* event) { return (const char* const*)event->QUserEvent(); }

__forceinline bool IsNewPress(const ButtonEvent* button) { return button->value != 0.0f && button->heldDownSecs == 0.0f; }

// Handlers that others have added or taken away while the list was in use
__forceinline void DoQueuedRegistrations(MenuControls* controls) {
    const auto& queue = controls->regBuffer;
    for (const QueuedRegistration* it = queue.size ? (const QueuedRegistration*)queue.data : nullptr;
         it != (queue.size ? (const QueuedRegistration*)queue.data + queue.size : nullptr); ++it) {
        if (it->isToAdd)
            MenuControls_RegisterHandler(controls, it->handler);
        else
            controls->UnregisterHandler(it->handler);
    }
    if (controls->regBuffer.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&controls->regBuffer);
        controls->regBuffer.size = 0;
    }
}

// All of them see it. Returns what the last one that could do something with it said.
__forceinline bool CallHandlers(MenuControls* controls, InputEvent* event) {
    InputEvent*& current = (InputEvent*&)g_MenuControls_ProcessEvent_5f020_ptr;
    bool& isTaken = (bool&)g_MenuControls_ProcessEvent_5f020_flag;
    isTaken = false;
    current = event;
    controls->isProcessing = true;
    Handler* const* const end = (Handler* const*)controls->handlers.data + controls->handlers.size;
    for (Handler* const* it = (Handler* const*)controls->handlers.data; it != end; ++it) {
        Handler* const handler = *it;
        const bool isModalMenuOpen = ((const UI*)UI_pInstance)->modal;
        if (!handler->isEnabled || (isModalMenuOpen && !handler->worksInModalMenus) || !handler->CanProcess(current))
            continue;
        switch (current->eventType) {
        case kButton: isTaken = handler->ProcessButton(current); break;
        case kMouseMove: isTaken = handler->ProcessMouseMove(current); break;
        case kThumbstick: isTaken = handler->ProcessThumbstick(current); break;
        case kKinect: isTaken = handler->ProcessKinect(current); break;
        case kSixaxis: isTaken = handler->ProcessSixaxis(current); break;
        }
    }
    controls->isProcessing = false;
    DoQueuedRegistrations(controls);
    return isTaken;
}

__forceinline bool IsMouseButtonWithOtherUse(InputEvent* event) {
    const unsigned int kLeft = 0;
    if (event->device != kMouse || event->eventType != kButton || ((const ButtonEvent*)event)->idCode != kLeft)
        return false;
    const UserEvents* const names = g_pUserEvents;
    return *UserEventOf(event) != *(const char* const*)&names->click;
}

__forceinline void* NewMouseEvent(unsigned int kind) {
    const float* const cursor = g_UIManager_ctor_pMenuCursorState;  // MenuCursor: x and y are its second and third number
    return BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, kind, 0, cursor[1], cursor[2], 0.0f, 0);
}

__forceinline void SendToMovie(void* event) { UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->topMenu, event); }

__forceinline void SendUserEvent(InputEvent* event) {
    const unsigned int kUserEvent = 7;  // UI_MESSAGE_TYPE
    const char* const* const noName = (const char* const*)InputEvent_QUserEvent_7eed0();
    if (*UserEventOf(event) != *noName && event->eventType == kButton && IsNewPress((const ButtonEvent*)event)) {
        void* const menu = &g_pInterfaceStrings->topMenu;
        SendUIMessage_6eaa0(menu, kUserEvent, (void*)UserEventOf(event));
    } else if (event->eventType == kKinect) {
        sub_14098e650((char**)UserEventOf(event), (char**)&((ButtonEvent*)event)->value);  // the words that were heard
    }
}

// The same for the movie. Null: it is not for the movie.
__forceinline void* MovieEvent(MenuControls* controls, InputEvent* event) {
    if (event->eventType == kButton)
        return controls->ProcessButtonEvent((ButtonEvent*)event);
    if (event->eventType == kMouseMove) {
        if (BSInputManager_IsGamepadConnected((char*)g_Main_ctor_ptr))  // a gamepad is in use
            return nullptr;
        const TagScope tag(0x46);
        return NewMouseEvent(kMouseMoved);
    }
    if (event->eventType == kChar && ControlMap_pInstance->byTextEntryCount) {
        const TagScope tag(0x46);
        return AppendFixedEntry(g_BSInputDeviceManager_ctor_ptr, ((const CharEvent*)event)->keyCode, 0);  // CharEvent::keycode
    }
    return nullptr;
}

}  // namespace menu_input

// sub_14095f020  name: MenuControls::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<InputEvent *>; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// The player has pressed a key, moved the mouse, and so on. First come those who want to know while no menu is meant (the handlers); what none of them takes goes
// to the menus: by the name of what the key is for, and once more as the bare key, for the movie.
// locals: src: GUESS (confidence: high) (named from their use)
BSEventNotifyControl MenuControls::ProcessEvent(InputEvent* const* events, BSTEventSourceT<InputEvent*>* /* source, unused */) {
    SKD_FN(14095f020);
    using namespace menu_input;
    this->directionHandler->pad2A = false;
    g_MenuControls_ProcessEvent_5f020_flag_2 = false;
    if (this->isAppConstrained) return (BSEventNotifyControl)kContinue;
    for (InputEvent* event = *events; event; event = event->next) {
        const bool isGamepadConnected = event->eventType == kDeviceConnect && event->device == kGamepad;
        if (isGamepadConnected) sub_14116b270(UI_pInstance);
        const bool isUnheardKinect = event->eventType == kKinect && !UI_GetMenuOpen_69530((char*)UI_pInstance, (Struct_141169d20*)&g_pInterfaceStrings->kinectMenu);
        if (isGamepadConnected || isUnheardKinect || (!this->remapMode && CallHandlers(this, event))) {
            // Taken, but the movie has to know where the mouse was clicked.
            if (IsMouseButtonWithOtherUse(event)) SendToMovie(NewMouseEvent(IsNewPress((ButtonEvent*)event) ? kMouseDown : kMouseUp));
            continue;
        }
        if (!this->remapMode) SendUserEvent(event);
        if (void* const forMovie = MovieEvent(this, event)) SendToMovie(forMovie);
    }
    if (!this->directionHandler->pad2A) this->directionHandler->isBlockedUntilRelease = false;
    return (BSEventNotifyControl)kContinue;
}

// sub_140960be0  name: MenuControls::~MenuControls  // src: COMMONLIB (vtable slot 0x0: ~MenuControls() override)
// sub_140960be0: calls sub_14095ee10(this); if (flags & 1) thunk(this, 0x88); returns this.
MenuControls* MenuControls::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140960be0);
    reinterpret_cast<BSTEventSink*>(this)->Destruct_14095ee10();  // the family header's class method on the sink base at 00
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x88u);
    return this;
}
