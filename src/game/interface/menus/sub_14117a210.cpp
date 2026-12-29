// name: MenuCursor::SetCursorBounds  // src: LE_MAP (matched by reading the code, confidence: high: stores four screen limits and centres the cursor; LE map name and four-float signature)
#include "module_tls.h"
#include <intrin.h>
// Sets view rect floats, toggles TLS tag 0x46 around cursor-hide loop (ShowCursor until <0), writes scaled extent.
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117a210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117a210_self {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0xC];
    float unk28;                        // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_14117a210_self) == 0x30, "Struct_14117a210_self layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* DAT_143210e30;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141a9c040;
extern "C" char* BSInputEventPool_AddMouseEvent(void* layoutOwner /* src: GUESS (low) */, int layoutMode /* src: GUESS (low) */, int layoutFlags /* src: GUESS (low) */, float centerX /* src: GUESS (low) */, float centerY /* src: GUESS (low) */, float z /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 141172c40
extern "C" void UIMessageQueue_AddScaleformEvent(void* target /* src: GUESS (medium) */, void* layoutResult /* src: GUESS (medium) */);  // 14116eca0: QueueUIMessage

namespace {
struct TagScope {
    char* p;
    unsigned old;
    TagScope(char* base, unsigned v) : p(base) {
        old = ((ModuleTls*)p)->allocTag;
        ((ModuleTls*)p)->allocTag = v;
    }
    ~TagScope() { ((ModuleTls*)p)->allocTag = old; }
};
}

extern "C" int sub_14117a210(Struct_14117a210_self* self /* src: GUESS (high) */, float rectLeft /* src: GUESS (low) */, float rectTop /* src: GUESS (low) */, float rectRight /* src: GUESS (low) */, float rectBottom /* src: GUESS (low) */) {
    self->unk0C = rectLeft;
    self->unk10 = rectTop;
    self->unk14 = rectRight;
    self->unk18 = rectBottom;
    int showCursorResult;  // src: GUESS (medium)
    {
        // Tag is set for the duration of the cursor-hide loop and restored on scope exit.
        char* tlsBase = *((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
        TagScope tag(tlsBase, 0x46);  // src: GUESS (medium)
        float centerX = (self->unk14 + self->unk0C) * kFloat_0p5_copy3;  // src: GUESS (medium)
        self->unk04 = centerX;
        float centerY = (self->unk18 + self->unk10) * kFloat_0p5_copy3;  // src: GUESS (medium)
        self->unk08 = centerY;
        InterfaceStrings* menuMgr = g_pInterfaceStrings;  // src: GUESS (low)
        void* layoutResult = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, centerX, centerY, 0.0f, 0);  // src: GUESS (low)
        UIMessageQueue_AddScaleformEvent(&menuMgr->cursorMenu, layoutResult);
        if (self->unk2C >= 0) {
            do {
                showCursorResult = ShowCursor(0);
                self->unk2C = showCursorResult;
            } while (showCursorResult >= 0);
        }
    }
    self->unk28 = (self->unk14 - self->unk0C) * kFloat_0p00078125;
    return showCursorResult;  // src: GUESS (low)
}
