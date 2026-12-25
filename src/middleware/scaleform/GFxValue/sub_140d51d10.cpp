// name: GFxMovieRoot::SetFocusTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.729; declared void GFxMovieRoot::SetFocusTo(GFxASCharacter *,unsigned int))
// Gives the focus of one controller to a character, or to none. The character that has it may refuse to let it go.
#include "gfx_object.h"

struct GFxMovieRoot;

namespace {
struct Character {  // GFxASCharacter
    void** vtbl;                        // 00
    int refCount;                       // 08
    char unk0C[0x24];                   // 0C
    Character* parent;                  // 30

    __forceinline void OnGettingKeyboardFocus(unsigned controller) { ((void (*)(Character*, unsigned))vtbl[0x3B])(this, controller); }
    __forceinline bool OnLosingKeyboardFocus(Character* newFocus, unsigned controller, int reason) {
        return ((bool (*)(Character*, Character*, unsigned, int))vtbl[0x3C])(this, newFocus, controller, reason);
    }
};
static_assert(offsetof(Character, parent) == 0x30, "GFxASCharacter layout");

struct WeakProxy {  // GWeakPtrProxy
    int refCount;                       // 00
    Character* object;                  // 08  null as soon as the object is gone
};
struct FocusGroup {  // GFxMovieRoot::FocusGroupDescr
    WeakProxy* lastFocused;             // 00  a weak pointer
    char unk08[0x48];                   // 08
};
static_assert(sizeof(FocusGroup) == 0x50, "GFxMovieRoot::FocusGroupDescr layout");

constexpr size_t kFocusGroups = 0x2670;  // in the movie's root
constexpr size_t kFocusGroupOfController = 0x2B4C;  // there, one byte for each controller
enum FocusMovedType { kMovedByScript = 2 };  // src: GUESS (confidence: medium)
}  // namespace

extern "C" void GFxMovieRoot_TransferFocus(GFxMovieRoot* self, Character* newFocus, unsigned controller, int reason);  // 140d53960: TransferFocus

// The object that a weak pointer names, with a reference for the caller. If the object is gone, the pointer lets its proxy go.
static __forceinline Character* Lock(WeakProxy** weak) {
    WeakProxy* proxy = *weak;
    if (!proxy)
        return nullptr;
    if (Character* object = proxy->object) {
        object->refCount += 2;  // one for a short time only
        GRefCountNTSImpl_Release((gfx::ImageDesc*)object);
        return object;
    }
    if (--proxy->refCount == 0)
        gfx::Free(proxy);
    *weak = nullptr;
    return nullptr;
}

extern "C" void sub_140d51d10(GFxMovieRoot* self, Character* character, unsigned controller) {
    const unsigned char group = ((const unsigned char*)self + kFocusGroupOfController)[controller];
    Character* focused = Lock(&((FocusGroup*)((char*)self + kFocusGroups))[group].lastFocused);
    if (focused != character) {
        const bool mayMove = !focused || !focused->parent || focused->OnLosingKeyboardFocus(character, controller, kMovedByScript);
        if (mayMove) {
            GFxMovieRoot_TransferFocus(self, character, controller, kMovedByScript);
            if (character)
                character->OnGettingKeyboardFocus(controller);
        }
    }
    gfx::ReleaseLocal(focused);
}
