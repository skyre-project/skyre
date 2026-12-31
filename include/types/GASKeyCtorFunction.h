// GASKeyCtorFunction -- ActionScript's Key object: the function object of the class, which hears about the keys of all keyboards and
// remembers the last one of each. Vtables 141a358b0, 141a35938 (its GASObjectInterface) and 141a359e0 (its key listener).
#pragma once
#include <stddef.h>

struct GFxMovieRoot;

struct GASKeyCtorFunction {
    struct LastKey {
        int code;                 // 0  src: GUESS (high) (Key.getCode returns it)
        unsigned char asciiCode;  // 4  src: GUESS (high) (Key.getAscii returns it)
        int wideCharCode;         // 8  src: GUESS (medium) (the third value of a key event)

        __forceinline LastKey() : code(0), asciiCode(0), wideCharCode(0) {}
    };
    static constexpr int kNumKeyboards = 16;
    static constexpr size_t kListenerOffset = 0x70;  // of listenerVtbl

    const void* vtbl;                 // 000
    char unk08[0x18];                 // 008
    const void* interfaceVtbl;        // 020  GASObjectInterface
    char unk28[0x48];                 // 028
    const void* listenerVtbl;         // 070  src: GUESS (high) (GFxKeyboardState::IListener)
    LastKey lastKeys[kNumKeyboards];  // 078  src: GUESS (high) (one for every keyboard)
    GFxMovieRoot* movieRoot;          // 138  src: SCALEFORM_SDK
};
static_assert(sizeof(GASKeyCtorFunction::LastKey) == 0xC && sizeof(GASKeyCtorFunction) == 0x140 &&
                  offsetof(GASKeyCtorFunction, interfaceVtbl) == 0x20 && offsetof(GASKeyCtorFunction, listenerVtbl) == 0x70 &&
                  offsetof(GASKeyCtorFunction, lastKeys) == 0x78 && offsetof(GASKeyCtorFunction, movieRoot) == 0x138,
              "GASKeyCtorFunction layout");
