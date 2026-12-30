// name: MenuControls::ProcessMouseMoveInputEvent  // src: COMMUNITY (CrashLogger; the code agrees: creates event from menu cursor state, as type 1 does)
// sub_140960320: sets TLS tag word +0x768 to 0x46 around a call to sub_141172c40, then restores it.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140960320_DAT_143210e38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140960320_DAT_143210e38 {
    unsigned char _pad_0[0x4];
    float cursorX;                        // 04  src: GUESS (medium)
    float cursorY;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140960320_DAT_143210e38) == 0xC, "Struct_140960320_DAT_143210e38 layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_143210e30;
extern "C" void* DAT_143210e38;
extern "C" __int64 BSInputEventPool_AddMouseEvent(void* a, int b, int c, float d, float e, float f, int g);  // 141172c40: 4th is a float (xmm3)

namespace {
// Saves the tag word at +0x768 and restores it when the scope ends.
struct TagScope {
    char* p;
    unsigned old;
    TagScope(char* base) : p(base), old(*(unsigned*)(base + 0x768)) {
        *(unsigned*)(base + 0x768) = 0x46;
    }
    ~TagScope() { *(unsigned*)(p + 0x768) = old; }
};
}

// Parameters are not read by the body; names are placeholders for the ABI slots.
extern "C" __int64 sub_140960320(__int64 ctxA /* src: GUESS (low) */, __int64 ctxB /* src: GUESS (low) */, __int64 ctxC /* src: GUESS (low) */, int flags /* src: GUESS (low) */) {
    // TLS slot lookup: per-thread block holding the tag word at +0x768
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope scope((char*)tlsBlock);  // src: GUESS (medium) RAII tag set/restore
    float timeScale = ((Struct_140960320_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorY;  // src: GUESS (low)
    return BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, ((Struct_140960320_DAT_143210e38*)g_UIManager_ctor_pMenuCursorState)->cursorX, timeScale, 0.0f, 0);  // retail xmm3 = [+4]
}
