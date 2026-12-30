// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_141613900_handle;

namespace {
// Struct_141613900_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141613900_self {
    unsigned char _pad_0[0x60];
    void* pageManager;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141613900_self) == 0x68, "Struct_141613900_self layout");
}
struct Opaque_1415c1cc0_extraArg;
// name: MessageBoxMenu::OnOKPressed  // src: GUESS (confidence: low) (sends UI message code 3 with "UIMenuOK" string; releases member at 0x60 first)
// sub_141613900: calls sub_1415ee420(this->[0x60], 6, 0, 0), then tail-calls sub_1415c1cc0(3, "UIMenuOK").
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* p, int code, long long a3, char a4);  // 1415ee420
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_141b58f90[];

extern "C" void sub_141613900(Struct_141613900_self* self /* src: GUESS (medium) */) {
    Opaque_141613900_handle* handle = (Opaque_141613900_handle*)(self->pageManager);  // src: GUESS (low)
    UIPageManager_NavigateToPage_ee420(handle, 6, 0, 0);
    return SendMarketplaceEvent_c1cc0(3u, str_UIMenuOK, 0, 0);
}
