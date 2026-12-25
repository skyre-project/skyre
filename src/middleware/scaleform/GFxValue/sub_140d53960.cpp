// name: GFxMovieRoot::TransferFocus  // src: LE_MAP (?TransferFocus@GFxMovieRoot@@QAEXPAVGFxASCharacter@@IW4GFxFocusMovedType@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Gives the keyboard focus of one controller to another character or, with null, to none. Both characters and the listeners of
// ActionScript's Selection are told.
#include "gfx_character.h"
#include "gfx_focus.h"

namespace {
struct Level {  // GFxMovieRoot::LevelInfo
    int number;                         // 00
    void* movie;                        // 08  GFxSprite
};

struct LevelArray {  // in the movie's root
    Level* items;                       // 00
    size_t size;                        // 08
};
}  // namespace

extern "C" gfx::WeakPtrProxy* GRefCountWeakSupportImpl_CreateWeakProxy(void* object);  // 140cf31f0: GRefCountWeakSupport::CreateWeakProxy, with a reference for the caller
extern "C" void GASSelection_BroadcastOnSetFocus(void* environment, gfx::FocusedCharacter* oldFocus, gfx::FocusedCharacter* newFocus, unsigned controller);  // 140dc40f0

static __forceinline void SetWeakPtr(gfx::WeakPtrProxy** pointer, void* object) {
    gfx::WeakPtrProxy* proxy = object ? GRefCountWeakSupportImpl_CreateWeakProxy(object) : nullptr;
    if (*pointer && --(*pointer)->refCount == 0)
        gfx::Free(*pointer);
    *pointer = proxy;
}

static __forceinline void* GetLevelMovie(const GFxMovieRoot* root, int number) {
    constexpr size_t kLevels = 0x40;
    const auto* levels = (const LevelArray*)((const char*)root + kLevels);
    for (unsigned i = 0; i < levels->size; ++i) {
        if (levels->items[i].number == number)
            return levels->items[i].movie;
    }
    return nullptr;
}

extern "C" void sub_140d53960(GFxMovieRoot* root, gfx::FocusedCharacter* newFocus, unsigned controller, int movedType) {
    gfx::FocusGroup& group = gfx::FocusGroupOf(root, controller);
    auto* oldFocus = (gfx::FocusedCharacter*)gfx::LockWeakPtr(&group.lastFocused);
    if (oldFocus != newFocus) {
        if (oldFocus && oldFocus->parent)
            oldFocus->OnFocus(gfx::kKillFocus, newFocus, controller, movedType);
        SetWeakPtr(&group.lastFocused, newFocus);
        if (newFocus)
            newFocus->OnFocus(gfx::kSetFocus, oldFocus, controller, movedType);
        GASSelection_BroadcastOnSetFocus(gfx::EnvironmentOf(GetLevelMovie(root, 0)), oldFocus, newFocus, controller);
    }
    gfx::ReleaseLocal(oldFocus);
}
