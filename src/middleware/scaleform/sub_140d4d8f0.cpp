// name: GFxMovieRoot::ProcessInput  // src: GUESS (confidence: high) (name as in GFxPlayerImpl.h; it empties the input queue)
// Takes all waiting events out of the movie's queue: those of the mouse and those of the keyboard. After that, a mouse without an event is
// looked at, too, if something may have moved under it. At last the focus goes where the keys have moved it.
#include "gfx_focus.h"

namespace {
enum MouseFlags : unsigned char { kMouseMoved = 0x40 };  // GFxInputEventsQueue::MouseButtonFlags
struct QueueEntry {  // GFxInputEventsQueue::QueueEntry
    enum Type : int { kMouse,
                      kKey };
    int type;                           // 00
    float x;                            // 04  of a key the next fields mean something else
    float y;                            // 08
    unsigned short buttons;             // 0C
    char wheelDelta;                    // 0E
    unsigned char flags;                // 0F  MouseFlags
    unsigned char mouseIndex;           // 10
};
static_assert(sizeof(QueueEntry) == 0x14 && offsetof(QueueEntry, flags) == 0x0F, "GFxInputEventsQueue::QueueEntry layout");

struct Point {
    float x;                            // 00
    float y;                            // 04
};

struct InputQueue {  // GFxInputEventsQueue, a ring
    static constexpr size_t kLength = 100;
    static constexpr unsigned kMaxMice = 4;
    QueueEntry entries[kLength];         // 000
    size_t start;                        // 7D0
    size_t count;                        // 7D8
    Point lastMousePositions[kMaxMice];  // 7E0
    unsigned movedMice;                  // 800  a bit for every mouse whose move is not in the ring yet

    // If the ring is full, the oldest entry is lost.
    __forceinline QueueEntry* Add() {
        size_t used = count;
        if (used == kLength) {
            ++start;
            used = kLength - 1;
            if (start == kLength)
                start = 0;
        }
        count = used + 1;
        const size_t index = start + used;
        return &entries[index < kLength ? index : index - kLength];
    }
    __forceinline void AddMoves() {
        for (unsigned i = 0; i < kMaxMice; ++i) {
            const unsigned bit = 1u << i;
            if (!(movedMice & bit))
                continue;
            QueueEntry* entry = Add();
            entry->type = QueueEntry::kMouse;
            entry->mouseIndex = i;
            entry->x = lastMousePositions[i].x;
            entry->y = lastMousePositions[i].y;
            entry->buttons = 0;  // wheelDelta stays as it was
            entry->flags = kMouseMoved;
            movedMice &= ~bit;
        }
    }
    __forceinline const QueueEntry* Next() {
        if (count == 0)
            AddMoves();
        if (count == 0)
            return nullptr;
        const size_t index = start;
        --count;
        start = index + 1 == kLength ? 0 : index + 1;
        return &entries[index];
    }
};
static_assert(offsetof(InputQueue, start) == 0x7D0 && offsetof(InputQueue, movedMice) == 0x800, "GFxInputEventsQueue layout");

struct MouseState {  // GFxMouseState
    enum Flags : unsigned char { kIsActive = 0x10 };  // src: GUESS (confidence: medium)
    gfx::WeakPtrProxy* topmostEntity;          // 00
    gfx::WeakPtrProxy* previousTopmostEntity;  // 08
    gfx::WeakPtrProxy* activeEntity;           // 10
    unsigned buttons;                          // 18
    unsigned previousButtons;                  // 1C
    Point position;                            // 20
    char unk28[4];                             // 28
    unsigned char flags;                       // 2C
    char pad2D[3];                             // 2D
};
static_assert(sizeof(MouseState) == 0x30 && offsetof(MouseState, flags) == 0x2C, "GFxMouseState layout");

struct FocusKeyInfo {  // GFxMovieRoot::ProcessFocusKeyInfo
    gfx::FocusGroup* focusGroup;        // 00
    void* focused;                      // 08  the character that gets the focus
    int focusedIndex;                   // 10
    gfx::Rect previousBounds;           // 14
    short previousKeyCode;              // 24
    unsigned char keyboard;             // 26
    bool isManualFocus;                 // 27
    bool isFocusEnabledIncluded;        // 28
    bool isInitialized;                 // 29

    __forceinline FocusKeyInfo()
        : focusGroup(nullptr), focused(nullptr), focusedIndex(-1), previousBounds{}, previousKeyCode(0), keyboard(0), isManualFocus(false),
          isFocusEnabledIncluded(false), isInitialized(false) {}
    __forceinline ~FocusKeyInfo() {
        if (focused)
            gfx::ReleaseLocal(focused);
    }
};
static_assert(offsetof(FocusKeyInfo, isInitialized) == 0x29, "GFxMovieRoot::ProcessFocusKeyInfo layout");
}  // namespace

extern "C" void GFxMovieRoot_ProcessMouse(GFxMovieRoot* self, void* environment, const QueueEntry* entry, unsigned* miceSeen);  // 140d4efc0: ProcessMouse
extern "C" void GFxMovieRoot_ProcessKeyboard(GFxMovieRoot* self, gfx::StringContext* strings, const QueueEntry* entry, FocusKeyInfo* focus);  // 140d4dc80: ProcessKeyboard
extern "C" void GFxMovieRoot_FinalizeProcessFocusKey(GFxMovieRoot* self, const FocusKeyInfo* focus);  // 140d47b50: FinalizeProcessFocusKey
extern "C" void* GFxMovieRoot_GetTopMostEntity(GFxMovieRoot* self, const Point* mouse, unsigned controller, bool testsAll, const void* ignored);  // 140d48ea0: GetTopMostEntity
extern "C" void GFxMouseState_SetTopmostEntity(MouseState* state, void* topmostCharacter);  // 140d52920: SetTopmostEntity
extern "C" void GFxMovieRoot_CheckMouseCursorType(GFxMovieRoot* self, unsigned mouseIndex, void* topmostCharacter);  // 140d451a0: CheckMouseCursorType
extern "C" void GFx_GenerateMouseButtonEvents(unsigned mouseIndex, MouseState* state, unsigned numButtons);  // 140dd75b0: GFx_GenerateMouseButtonEvents

template <class T>
static __forceinline T& Member(GFxMovieRoot* root, size_t offset) { return *(T*)((char*)root + offset); }

static __forceinline void LookUnderMouse(GFxMovieRoot* self, unsigned mouseIndex, MouseState* state, const gfx::StringContext* strings) {
    constexpr size_t kExtensionsFlag = 0x558;  // in the global context
    constexpr unsigned kButtonsWithExtensions = 16;
    state->previousButtons = state->buttons;
    const Point position = state->position;
    void* topmost = GFxMovieRoot_GetTopMostEntity(self, &position, mouseIndex, false, nullptr);
    if (topmost)
        gfx::AddLocalReference(topmost);
    GFxMouseState_SetTopmostEntity(state, topmost);
    GFxMovieRoot_CheckMouseCursorType(self, mouseIndex, topmost);
    GFx_GenerateMouseButtonEvents(mouseIndex, state, strings->globalContext[kExtensionsFlag] == 1 ? kButtonsWithExtensions : 1);
    if (topmost)
        gfx::ReleaseLocal(topmost);
}

extern "C" void sub_140d4d8f0(GFxMovieRoot* self) {
    constexpr size_t kLevel0Movie = 0x58;
    constexpr size_t kInputQueue = 0x198;
    constexpr size_t kMouseStates = 0x9A8;
    constexpr size_t kNumMice = 0xA68;
    constexpr size_t kStrings = 0xF0;  // in the environment
    constexpr size_t kFlags = 0x25E0;
    constexpr unsigned kIsMouseToBeChecked = 0x80;  // src: GUESS (confidence: medium) (something may have moved under the mouse)
    void* level0 = Member<void*>(self, kLevel0Movie);
    if (!level0)
        return;

    FocusKeyInfo focus;
    void* environment = (*(void* (**)(void*))(*(char**)level0 + 0xE0))(level0);
    auto* strings = (gfx::StringContext*)((char*)environment + kStrings);
    const unsigned allMice = (1u << Member<unsigned>(self, kNumMice)) - 1;
    unsigned miceSeen = 0;
    while (const QueueEntry* entry = Member<InputQueue>(self, kInputQueue).Next()) {
        if (entry->type == QueueEntry::kKey)
            GFxMovieRoot_ProcessKeyboard(self, strings, entry, &focus);
        else if (entry->type == QueueEntry::kMouse)
            GFxMovieRoot_ProcessMouse(self, environment, entry, &miceSeen);
    }

    if ((Member<unsigned>(self, kFlags) & kIsMouseToBeChecked) && (miceSeen & allMice) != allMice) {
        auto* states = &Member<MouseState>(self, kMouseStates);
        for (unsigned i = 0; i < Member<unsigned>(self, kNumMice); ++i) {
            if (!(miceSeen & (1u << i)) && (states[i].flags & MouseState::kIsActive))
                LookUnderMouse(self, i, &states[i], strings);
        }
    }
    GFxMovieRoot_FinalizeProcessFocusKey(self, &focus);
    Member<unsigned>(self, kFlags) &= ~kIsMouseToBeChecked;
}
