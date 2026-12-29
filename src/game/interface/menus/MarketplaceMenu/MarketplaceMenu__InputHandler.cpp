// MarketplaceMenu__InputHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceMenu__InputHandler.h
#include "types/Struct_140581480.h"
#include "types/Struct_140580bc0.h"
#include "types/MenuCursorState.h"
#include <windows.h>
#include "types/MarketplaceMenu__InputHandler.h"
#include "types/InterfaceStrings.h"
#include <stddef.h>
#include "msvc_std.h"
#include "types/ButtonEvent.h"
#include "types/CharEvent.h"
#include "types/ControlMap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140581480_argData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140581480_argData {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
};
static_assert(sizeof(Struct_140581480_argData) == 0x30, "Struct_140581480_argData layout");
}
extern "C" bool UI_GetMenuOpen_69530(char* self, void* p2);  // 141169530
extern "C" char* DAT_14219e5c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void InputZones_SetStickZones(float x, float y, bool active);  // 1415ba5b0
extern "C" unsigned char BSInputManager_IsGamepadConnected(void*);  // 140cf9840
extern "C" void sub_1415ba590(float a, float b);
extern "C" void* DAT_143204b30;
extern "C" void* DAT_143210e38;
namespace {
struct Struct_140580bf0_menu;

// Struct_140580bf0_handler: MarketplaceMenu::InputHandler; src: SHAPE
struct Struct_140580bf0_handler {
    void* vtbl;  // 00
    unsigned char _pad_08[8];
    Struct_140580bf0_menu* menu;        // 10  // src: GUESS (medium)
    unsigned char lastCharacter;        // 18  0xFF: none  // src: GUESS (medium)
    unsigned char _pad_19[7];
    msvc::Vector<unsigned int> held;  // 20  the codes of the keys held down  // src: GUESS (medium)
};
static_assert(offsetof(Struct_140580bf0_handler, held) == 0x20, "Struct_140580bf0_handler layout");

// Struct_140580bf0_menu: MarketplaceMenu; src: SHAPE
struct Struct_140580bf0_menu {
    unsigned char _pad_00[0x48];
    bool messagePending;  // 48  // src: GUESS (low)
};

enum : unsigned int {
    kPressed = 0,  // src: GUESS (high)
    kRepeated = 1,  // src: GUESS (high)
    kReleased = 2,  // src: GUESS (high)
};
enum : unsigned int {
    kKeyboard = 0,  // INPUT_DEVICE  // src: COMMONLIB
    kMouse = 1,  // src: COMMONLIB
    kGamepad = 2,  // src: COMMONLIB
    kOther = 3,  // src: GUESS (medium)
};
constexpr unsigned int kCharEvent = 2;  // INPUT_EVENT_TYPE::kChar  // src: COMMONLIB
constexpr unsigned char kNoCharacter = 0xFF;  // src: GUESS (high)
constexpr unsigned char kCarriageReturn = 0x0D;  // src: GUESS (high)
constexpr unsigned char kEscape = 0x1B;  // src: GUESS (high)
constexpr size_t kMaxStringSize = 0x7FFFFFFFFFFFFFFF;  // src: CRT_LIB (basic_string::max_size)
}
extern "C" ControlMap* DAT_1431a5690;
extern "C" void MessageBoxMenu_ShowPendingMessage(Struct_140580bf0_menu* menu);  // 1405814f0
extern "C" unsigned int* std_vector_int_Emplace_reallocate_81e50(msvc::Vector<unsigned int>* vector, unsigned int* where, const unsigned int* value);  // 140581e50
extern "C" void* BSString_Assign_0d190(msvc::String* string, const char* text);  // 14010d190
extern "C" void* MemoryManager_AllocAligned_0ec50(size_t bytes);  // 14010ec50
extern "C" void* crt_memmove(void* to, const void* from, size_t bytes);  // 1415a97f2
extern "C" void sub_1415b9e10(unsigned int state, unsigned char character);
extern "C" void MenuControls_UpdateInputFlagsFromAction(unsigned int device, unsigned int state, const char* control);  // 1415b9e20
// 1415b9e20: a control for the movie
namespace {
// std::string::assign(text, length) as retail inlined it for a literal: in place when it fits, otherwise into a new block
// that grows by half.
__forceinline void AssignLiteral(msvc::String* string, const char* text, size_t length) {
    const size_t oldCapacity = string->capacity;  // src: GUESS (high)
    if (length <= oldCapacity) {
        char* chars = oldCapacity >= 16 ? string->heapChars : string->inlineChars;  // src: GUESS (high)
        string->size = length;
        crt_memmove(chars, text, length);
        chars[length] = 0;
        return;
    }
    size_t capacity = kMaxStringSize;  // src: GUESS (high)
    if (oldCapacity <= kMaxStringSize - oldCapacity / 2) {
        const size_t grown = oldCapacity + oldCapacity / 2;  // src: GUESS (high)
        capacity = grown > (length | 15) ? grown : (length | 15);
    }
    char* chars = (char*)MemoryManager_AllocAligned_0ec50(capacity + 1);  // src: GUESS (high)
    string->size = length;
    string->capacity = capacity;
    for (size_t i = 0; i <= length; ++i)
        chars[i] = text[i];
    if (oldCapacity >= 16)
        msvc::Deallocate(string->heapChars, oldCapacity + 1);
    string->heapChars = chars;
}

// The name a keyboard key gets when no control is mapped to it; false for the other keys.
__forceinline bool NameKey(msvc::String* control, unsigned int key) {
    switch (key) {
    case 0x1C:  // Enter
    case 0x9C:  // keypad Enter
        AssignLiteral(control, "Accept", 6);
        return true;
    case 0x3B:
        BSString_Assign_0d190(control, "F1");
        return true;
    case 0xC7:
        BSString_Assign_0d190(control, "HomeKey");
        return true;
    case 0xC8:
        AssignLiteral(control, "Up", 2);
        return true;
    case 0xCB:
        AssignLiteral(control, "Left", 4);
        return true;
    case 0xCD:
        AssignLiteral(control, "Right", 5);
        return true;
    case 0xCF:
        BSString_Assign_0d190(control, "EndKey");
        return true;
    case 0xD0:
        AssignLiteral(control, "Down", 4);
        return true;
    case 0xD3:
        BSString_Assign_0d190(control, "DeleteKey");
        return true;
    default:
        return false;
    }
}

// While text entry is on, a keyboard key that typed a character (or that is held with the last one) sends that
// character; true when it did.
__forceinline bool SendCharacter(Struct_140580bf0_handler* self, ButtonEvent* event, unsigned int state) {
    if (ControlMap_pInstance->byTextEntryCount <= 0 || event->device != kKeyboard)
        return false;
    InputEvent* next = event->next;  // src: GUESS (high)
    if (next && next->eventType == kCharEvent) {
        const unsigned char character = (unsigned char)static_cast<CharEvent*>(next)->keyCode;  // src: GUESS (high)
        self->lastCharacter = character;
        if (character == kCarriageReturn || character == kEscape)
            return false;
        sub_1415b9e10(state, character);
        return true;
    }
    const unsigned char character = self->lastCharacter;  // src: GUESS (high)
    if (character == kNoCharacter || !(event->heldDownSecs > 0.5f) || self->held.last[-1] != event->idCode)
        return false;
    sub_1415b9e10(state, character);
    return true;
}

// A comparison with zero as retail makes it (ucomiss and jz): a NaN counts as zero.
__forceinline bool IsZero(float value) { return !(value < 0.0f) && !(value > 0.0f); }
}

// sub_140580b90  name: MarketplaceMenu::InputHandler::CanProcess  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of MenuEventHandler; 15 of 15 other sourced functions in this slot have the name)
bool MarketplaceMenu__InputHandler::CanProcess_80b90() {
    SKD_FN(140580b90);
    return !UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->console);
}

// sub_140580bc0  name: MarketplaceMenu::InputHandler::ProcessThumbstick  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of MenuEventHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_140580bc0: compares a2->+0x20 against 0xC, forwards the a2 floats (+0x28/+0x2c) and the flag to sub_1415ba5b0, returns 1.
// sub_1415ba5b0(float x, float y, bool active): retail xmm0 = [a2+0x28], xmm1 = [a2+0x2c], r8b = flag (rcx/rdx unused).
char MarketplaceMenu__InputHandler::HandleCursorEvent(Struct_140580bc0* params /* src: GUESS (low) */) {
    SKD_FN(140580bc0);
    bool active = params->unk20 == 0xC;  // src: GUESS (medium)
    float y = params->unk2C;  // src: GUESS (medium)
    float x = params->unk28;  // src: GUESS (medium)
    InputZones_SetStickZones(x, y, active);
    return 1;
}

// sub_140581480  name: MarketplaceMenu::InputHandler::ProcessMouseMove  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of MenuEventHandler; CommonLib's name; its number is 0x4: this build has two more slots here, the order follows from the event types the functions read)
// sub_140581480: if sub_140cf9840(global) fails, call sub_1415ba590 with two floats from a global and two dwords from a2; always returns 1.
char MarketplaceMenu__InputHandler::ProcessInputEvent(Struct_140581480* argBlock /* src: GUESS (low) */) {
    SKD_FN(140581480);
    if (!BSInputManager_IsGamepadConnected(g_Main_ctor_ptr)) {
        MenuCursorState* floatPair = (MenuCursorState*)g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low) float pair global
        Struct_140581480* argData = argBlock;  // src: GUESS (low) argument block passed as argBlock
        typedef void (*fn_t)(float, float, unsigned, unsigned);
        ((fn_t)&sub_1415ba590)(floatPair->cursorX, floatPair->cursorY,
                               argData->unk28, argData->unk2C);
    }
    return 1;
}

// sub_140580bf0  name: MarketplaceMenu::InputHandler::ProcessButton  // src: GUESS (confidence: medium) (slot 7 of .?AVInputHandler@MarketplaceMenu@@ (vtbl_1418f0328); reads the value and held time of a ButtonEvent and keeps the codes of the keys held down)
// sub_140580bf0: passes a key or button of the Creations menu on to the menu's movie. A typed character goes on as text
// while text entry is on; otherwise the control's name goes on with the kind of device and whether it was pressed,
// repeated or released. Keyboard keys that are no control get names of their own ("Accept", "Up", ...).
bool MarketplaceMenu__InputHandler::ProcessButton(ButtonEvent* event /* src: GUESS (high) */) {
    SKD_FN(140580bf0);
    Struct_140580bf0_handler* self /* src: GUESS (high) */ = (Struct_140580bf0_handler*)this;
    unsigned int state;  // src: GUESS (high)
    if (!IsZero(event->value)) {
        if (IsZero(event->heldDownSecs)) {
            state = kPressed;
            const unsigned int key = event->idCode;  // src: GUESS (high)
            if (self->held.last == self->held.endOfBlock) {
                std_vector_int_Emplace_reallocate_81e50(&self->held, self->held.last, &key);
            } else {
                *self->held.last = key;
                ++self->held.last;
            }
        } else {
            if (0.0f > event->heldDownSecs)
                return true;
            if (event->device == kMouse)
                return true;
            state = kRepeated;
        }
    } else {
        if (0.0f > event->heldDownSecs || event->device == kMouse)
            return true;
        state = kReleased;
        self->lastCharacter = kNoCharacter;
        unsigned int* first = self->held.first;  // src: GUESS (high)
        unsigned int* last = self->held.last;  // src: GUESS (high)
        const size_t count = last - first;  // src: GUESS (high)
        const unsigned int key = event->idCode;  // src: GUESS (high)
        for (unsigned int i = 0; i < count; ++i) {
            unsigned int* at = &first[i];  // src: GUESS (high)
            if (*at == key) {
                crt_memmove(at, at + 1, (char*)last - (char*)(at + 1));
                --self->held.last;
                break;
            }
        }
    }

    if (self->menu->messagePending) {
        MessageBoxMenu_ShowPendingMessage(self->menu);
        return true;
    }

    const char* userEvent = *(const char* const*)event->QUserEvent();  // src: GUESS (high) (a BSFixedString)
    msvc::String control;  // src: GUESS (high)
    control.size = 0;
    control.capacity = 15;
    control.inlineChars[0] = 0;
    BSString_Assign_0d190(&control, userEvent);

    if (!SendCharacter(self, event, state)) {
        if (self->lastCharacter == kEscape)
            AssignLiteral(&control, "Cancel", 6);
        unsigned int device = kOther;  // src: GUESS (high)
        bool send = true;  // src: GUESS (high)
        switch (event->device) {
        case kKeyboard:
        case 5:
            device = kKeyboard;
            if (control.size == 0)
                send = NameKey(&control, event->idCode);
            break;
        case kMouse:
            device = kMouse;
            break;
        case kGamepad:
            device = kGamepad;
            break;
        }
        if (send)
            MenuControls_UpdateInputFlagsFromAction(device, state, control.Data());
    }

    if (control.capacity >= 16)
        msvc::Deallocate(control.heapChars, control.capacity + 1);
    return true;
}
