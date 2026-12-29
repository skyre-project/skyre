// name: ControlMap::MapEvents  // src: GUESS (confidence: medium) (gives the keys and buttons of a list of events the names of their user events)
// Gives every event of the list the name of what it stands for: "Jump", "Accept" and so on. The contexts on the stack (a menu, the game)
// are asked one after the other, the newest first, until one of them knows the key.
#include "crt_static_once.h"
#include "types/ButtonEvent.h"
#include "types/InputEvent.h"
#include "global_names.h"  // global names

namespace {
enum EventType : unsigned { kButton = 0,
                            kDeviceConnect = 4 };
enum Device : unsigned { kKeyboard = 0,
                         kMouse = 1 };
constexpr unsigned kNoGroups = 0xFFFFFFFF;  // the event belongs to no group, it can not be switched off
enum ControlGroups : unsigned {  // UserEvents::USER_EVENT_FLAG
    kActivate = 0x04,
    kConsole = 0x10,
};

struct Mapping {  // ControlMap::UserEventMapping
    clib::BSFixedString eventId;        // 00
    unsigned inputKey;                  // 08  the upper half is another key that has to be held down, too
    bool isRemappable;                  // 0C
    bool isLinked;                      // 0D
    bool unk0E;                         // 0E
    char pad0F;                         // 0F
    unsigned groups;                    // 10  ControlGroups
    char pad14[4];                      // 14

    __forceinline unsigned Key() const { return inputKey & 0xFFFF; }
    __forceinline unsigned Modifier() const { return inputKey >> 16; }
};
static_assert(sizeof(Mapping) == 0x18 && offsetof(Mapping, groups) == 0x10, "ControlMap::UserEventMapping layout");

struct MappingArray {  // BSTArray
    Mapping* items;                     // 00
    unsigned capacity;                  // 08
    char unk0C[4];                      // 0C
    unsigned size;                      // 10
    char unk14[4];                      // 14
};
struct InputContext {  // ControlMap::InputContext
    MappingArray mappings[1];  // 00  for every device, sorted by the keys
};
struct Controls {  // ControlMap; the offsets of this version
    char unk000[0x60];                  // 000
    InputContext* contexts[17];         // 060
    char unk0E8[0x20];                  // 0E8
    int* contextStack;                  // 108
    char unk110[8];                     // 110
    unsigned contextStackSize;          // 118
    char unk11C[4];                     // 11C
    unsigned enabledGroups;             // 120  ControlGroups
    char unk124[4];                     // 124
    unsigned char textEntryCount;       // 128
    bool isKeyboardMouseIgnored;        // 129
    bool areActivateEventsIgnored;      // 12A
};
static_assert(offsetof(Controls, contextStack) == 0x108 && offsetof(Controls, enabledGroups) == 0x120 && offsetof(Controls, textEntryCount) == 0x128,
              "ControlMap layout");

struct DeviceConnectEvent {  // src: COMMONLIB (DeviceConnectEvent)
    char unk00[0x18];                   // 00  InputEvent
    bool isConnected;                   // 18
};
static_assert(offsetof(DeviceConnectEvent, isConnected) == 0x18, "DeviceConnectEvent layout");
}  // namespace

extern "C" clib::BSFixedString* BSFixedString_ctor_b0f90(clib::BSFixedString* self, const char* text);  // 140eb0f90: constructor
extern "C" clib::BSFixedString* BSFixedString_ctor_b1040(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb1040: copy constructor
extern "C" clib::BSFixedString* BSFixedString_assign_b11e0(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb11e0: operator=
extern "C" void BSFixedString_Release(clib::BSFixedString* self);  // 140eb1100: Release
extern "C" unsigned BSFixedString_length(const clib::BSFixedString* self);  // 140eb1380: length
extern "C" int CompareFormatVersion(const Mapping* first, const Mapping* second);  // 140cf1770: compares the keys
extern "C" bool ButtonEvent_IsDown(const InputEvent* event);  // 140cf2e80: ButtonEvent::IsDown
extern "C" void ButtonEvent_Init(ButtonEvent* self, int device, int idCode, float value, float heldDownSecs);  // 140cfb060: Init
extern "C" void BSFixedString_Release_On_b12b0();  // 1417b12b0: these two free the names when the program ends
extern "C" void AtExitDestroy_BSFixedStringCS_Static();  // 14173dc40
extern "C" clib::BSFixedString DAT_143275788;  // "Skip"
extern "C" int DAT_143275790;  // its guard
extern "C" clib::BSFixedString DAT_14219e540;  // ""
extern "C" int DAT_14219e548;  // its guard
extern "C" char DAT_141b58020[];  // ""

static __forceinline const clib::BSFixedString* UserEventOf(InputEvent* event) { return (const clib::BSFixedString*)event->QUserEvent(); }

static __forceinline void SetUserEvent(InputEvent* event, const clib::BSFixedString* name) {
    BSFixedString_assign_b11e0(&((IDEvent*)event)->userEvent, name);
}

static __forceinline int FindMapping(const MappingArray& mappings, const Mapping& key) {
    int first = 0;
    int last = (int)mappings.size - 1;
    while (first <= last) {
        const int middle = first + ((last - first) >> 1);
        const int order = CompareFormatVersion(&key, &mappings.items[middle]);
        if (order == 0)
            return middle;
        if (order > 0)
            first = middle + 1;
        else
            last = middle - 1;
    }
    return -1;
}

static __forceinline ButtonEvent* FindButton(InputEvent* events, unsigned device, unsigned idCode) {
    for (InputEvent* event = events; event; event = event->next) {
        if (event->device == device && event->eventType == kButton && ((ButtonEvent*)event)->idCode == idCode)
            return (ButtonEvent*)event;
    }
    return nullptr;
}

// The modifier key has done its work; its own event starts again, so that it does not mean something by itself at the same time.
static __forceinline void RestartModifier(ButtonEvent* modifier, bool isKeyDown) {
    if (!isKeyDown) {
        SetUserEvent(modifier, &ControlMap_MapEvents_strSkip);
        return;
    }
    clib::BSFixedString name;
    BSFixedString_ctor_b1040(&name, UserEventOf(modifier));
    ButtonEvent_Init(modifier, modifier->device, modifier->idCode, 0.0f, modifier->heldDownSecs);
    SetUserEvent(modifier, &name);
    BSFixedString_Release(&name);
}

// Behind the mapping of a key alone are those of the key together with another one. If that one is down, its mapping counts.
static __forceinline unsigned PreferCombination(const MappingArray& mappings, unsigned index, InputEvent* event, InputEvent* events, unsigned device) {
    for (unsigned i = index + 1; i < mappings.size && mappings.items[i].Key() == ((IDEvent*)event)->idCode; ++i) {
        const unsigned modifierKey = mappings.items[i].Modifier();
        if (modifierKey == 0)
            continue;
        if (ButtonEvent* modifier = FindButton(events, device, modifierKey)) {
            RestartModifier(modifier, ButtonEvent_IsDown(event));
            return i;
        }
    }
    return index;
}

static __forceinline bool IsEnabled(const Controls* self, unsigned device, unsigned groups) {
    if ((groups & kConsole) == groups)
        return true;
    if (self->areActivateEventsIgnored && (groups & kActivate))
        return false;
    if (self->isKeyboardMouseIgnored && device <= kMouse)
        return groups == kNoGroups;
    if (self->textEntryCount != 0 && device == kKeyboard)
        return false;
    return groups == kNoGroups || (groups & self->enabledGroups) == groups;
}

// Does nothing if the context does not know the key.
static __forceinline void MapEvent(const Controls* self, const InputContext* context, InputEvent* event, InputEvent* events) {
    const unsigned device = event->device;
    const MappingArray& mappings = context->mappings[(int)device];
    Mapping mapping;
    mapping.eventId.data = nullptr;
    mapping.isRemappable = false;
    mapping.isLinked = false;
    mapping.unk0E = false;
    mapping.groups = kNoGroups;
    mapping.inputKey = ((IDEvent*)event)->idCode;
    const int keyIndex = FindMapping(mappings, mapping);
    if (keyIndex != -1) {
        unsigned index = keyIndex;
        if (event->eventType == kButton)
            index = PreferCombination(mappings, index, event, events, device);
        const Mapping& found = mappings.items[index];
        BSFixedString_assign_b11e0(&mapping.eventId, &found.eventId);
        mapping.inputKey = found.inputKey;
        mapping.isRemappable = found.isRemappable;
        mapping.isLinked = found.isLinked;
        mapping.unk0E = found.unk0E;
        mapping.groups = found.groups;
        SetUserEvent(event, IsEnabled(self, device, mapping.groups) ? &mapping.eventId : &ControlMap_MapEvents_strSkip);
    }
    BSFixedString_Release(&mapping.eventId);
}

extern "C" void sub_140cef3b0(Controls* self, InputEvent* events) {
    InitStaticOnce(&DAT_143275790, [] {
        BSFixedString_ctor_b0f90(&ControlMap_MapEvents_strSkip, "Skip");
        crt_atexit(BSFixedString_Release_On_b12b0);
    });

    for (InputEvent* event = events; event; event = event->next) {
        if (event->eventType == kDeviceConnect)
            self->isKeyboardMouseIgnored = ((DeviceConnectEvent*)event)->isConnected;
        if (!event->HasIDCode() || UserEventOf(event)->data == ControlMap_MapEvents_strSkip.data)
            continue;
        const int* context = self->contextStackSize ? self->contextStack + (self->contextStackSize - 1) : nullptr;
        while (BSFixedString_length(UserEventOf(event)) == 0 && context != (self->contextStackSize ? self->contextStack - 1 : nullptr)) {
            if (const InputContext* mappings = self->contexts[*context])
                MapEvent(self, mappings, event, events);
            --context;
        }
    }

    for (InputEvent* event = events; event; event = event->next) {
        if (UserEventOf(event)->data != ControlMap_MapEvents_strSkip.data)
            continue;
        InitStaticOnce(&PathFollowerStatePlayIdle_LoadGame_guard, [] {
            BSFixedString_ctor_b0f90(&PathFollowerStatePlayIdle_LoadGame_static_BSFixedString, str_Empty_19);
            crt_atexit(AtExitDestroy_BSFixedStringCS_Static);
        });
        SetUserEvent(event, &PathFollowerStatePlayIdle_LoadGame_static_BSFixedString);
    }
}
