// PlayerInfoUpdater: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerInfoUpdater.h
#include "types/PlayerInfoUpdater.h"
#include "types/GFxMovieView.h"
#include "types/MenuItemEntry.h"
#include <windows.h>
#include <stdint.h>
namespace {
// Struct_140966cc0_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140966cc0_objPtr {
    void* movieView;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140966cc0_objPtr) == 0x8, "Struct_140966cc0_objPtr layout");
}
namespace {
struct CallGuard {
    ~CallGuard() {}
};
}

// sub_140966cc0  name: PlayerInfoUpdater::PlayerInfoUpdater  // src: LE_MAP (??0PlayerInfoUpdater@@QAE@AAV?$GPtr@VGFxMovieView@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 9.3 above the next one)
// sub_140966cc0: zero out-struct {qword,dword} at a1, call vfunc+0x68 of *a2 with (obj,a1,0,0,0), return a1.
MenuItemEntry* PlayerInfoUpdater::Construct_140966cc0(void* objPtr__p) {
    SKD_FN(140966cc0);
    MenuItemEntry* out /* src: GUESS (medium) */ = (MenuItemEntry*)this;
    Struct_140966cc0_objPtr* objPtr /* src: GUESS (medium) */ = (Struct_140966cc0_objPtr*)objPtr__p;
    // out is a {qword, dword} result struct; clear it before the call fills it
    out->item = 0;
    out->count = 0;
    {
        CallGuard g;  // src: GUESS (low) (scope guard, no behaviour)
        void* obj = objPtr->movieView;  // src: GUESS (medium) (object loaded from the second argument)
        ((GFxMovieView*)obj)->vtbl->CreateObject((GFxMovieView*)obj, out, nullptr, nullptr, 0);
    }
    return out;  // src: GUESS (low)
}
