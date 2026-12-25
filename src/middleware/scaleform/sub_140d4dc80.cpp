// name: GFxMovieRoot::ProcessKeyboard  // src: GUESS (confidence: medium) (name and arguments as in GFxPlayerImpl.h; what it does fits)
// A key was pressed or released, or a character was typed. A key goes to all levels of the movie, to ActionScript's Key object, and may move
// the focus. A character without a key only goes to the text field that has the focus.
#include "gfx_focus.h"
#include "gfx_keyboard.h"

namespace {
struct KeyEntry {  // GFxMovieRoot::InputEventsQueue::QueueEntry::KeyEntry
    int unk00;                          // 00  of QueueEntry
    unsigned wcharCode;                 // 04
    unsigned short keyCode;             // 08  0 if only a character was typed
    unsigned char asciiCode;            // 0A
    unsigned char specialKeys;          // 0B
    unsigned char keyboard;             // 0C
    bool isDown;                        // 0D
};

enum KeyEventBit : unsigned { kKeyDownBit = 0x40,
                              kKeyUpBit = 0x80 };  // GFxEventId
struct KeyEventId {  // GFxEventId
    unsigned id;                        // 00
    unsigned wcharCode;                 // 04
    unsigned short keyCode;             // 08
    unsigned char asciiCode;            // 0A
    unsigned char keyboard;             // 0B
    unsigned char rollOverCount;        // 0C
    unsigned char specialKeys;          // 0D
    unsigned short pad0E;               // 0E
};
static_assert(sizeof(KeyEventId) == 0x10 && offsetof(KeyEventId, specialKeys) == 0x0D, "GFxEventId layout");

struct Character {  // GFxASCharacter
    void** vtbl;  // 00
    __forceinline void OnCharEvent(unsigned wcharCode, unsigned keyboard) {
        ((void (*)(Character*, unsigned, unsigned))vtbl[0x26])(this, wcharCode, keyboard);
    }
    __forceinline void OnKeyEvent(const KeyEventId* event, int* keyMask) {
        ((void (*)(Character*, const KeyEventId*, int*))vtbl[0x29])(this, event, keyMask);
    }
};

struct Level {  // GFxMovieRoot::LevelInfo
    int number;                         // 00
    Character* character;               // 08
};

constexpr unsigned char kAreSpecialKeysValid = 0x80;  // GFxSpecialKeysState
constexpr unsigned kMaxKeyboards = 4;
}  // namespace

extern "C" void sub_140ded490(gfx::KeyboardState* keyboard, const gfx::StringContext* strings, int keyCode, int asciiCode,
                              unsigned wcharCode, int event);  // adds the event to the queue and tells the listeners of Key
extern "C" void GFxMovieRoot_ProcessFocusKey(GFxMovieRoot* root, int event, const unsigned* keyEntry, void* focusKeyInfo);  // 140d4cae0: ProcessFocusKey

template <class T>
static __forceinline T& Member(GFxMovieRoot* root, size_t offset) { return *(T*)((char*)root + offset); }

static __forceinline void SendKeyToLevels(GFxMovieRoot* root, const KeyEntry* entry) {
    constexpr size_t kLevels = 0x40;
    constexpr size_t kNumLevels = 0x48;
    const KeyEventId event = {entry->isDown ? kKeyDownBit : kKeyUpBit, entry->wcharCode, entry->keyCode,
                              entry->asciiCode, entry->keyboard, 0, (unsigned char)(entry->specialKeys | kAreSpecialKeysValid)};
    int keyMask = 0;
    for (long long i = Member<int>(root, kNumLevels); i > 0; --i)
        Member<Level*>(root, kLevels)[i - 1].character->OnKeyEvent(&event, &keyMask);
}

static __forceinline void SendCharacterToFocus(GFxMovieRoot* root, const KeyEntry* entry) {
    char* focused = gfx::LockWeakPtr(&gfx::FocusGroupOf(root, entry->keyboard).lastFocused);
    if (!focused)
        return;
    ((Character*)focused)->OnCharEvent(entry->wcharCode, entry->keyboard);
    gfx::ReleaseLocal(focused);
}

extern "C" void sub_140d4dc80(GFxMovieRoot* self, const gfx::StringContext* strings, const KeyEntry* entry, void* focusKeyInfo) {
    constexpr size_t kKeyboards = 0xA80;
    constexpr size_t kKeyboardSize = 0x688;
    constexpr size_t kFlags = 0x25E0;
    constexpr int kFocusKeysDisabledShift = 30;  // two bits: not set, 0 or 1. src: GUESS (confidence: medium)
    if (!entry->keyCode) {
        if (entry->wcharCode)
            SendCharacterToFocus(self, entry);
        return;
    }
    SendKeyToLevels(self, entry);
    const int event = entry->isDown ? gfx::kEventKeyDown : gfx::kEventKeyUp;
    gfx::KeyboardState* keyboard =
        entry->keyboard < kMaxKeyboards ? (gfx::KeyboardState*)((char*)self + kKeyboards + kKeyboardSize * entry->keyboard) : nullptr;
    sub_140ded490(keyboard, strings, entry->keyCode, entry->asciiCode, entry->wcharCode, event);
    if (Member<unsigned>(self, kFlags) >> kFocusKeysDisabledShift != 1)
        GFxMovieRoot_ProcessFocusKey(self, event, &entry->wcharCode, focusKeyInfo);
}
