// name: LoadOrder::ProcessModEntry  // src: GUESS (confidence: low) (dispatches on kind==7 or a string lookup, compares lookup pair, then calls sub_1415f7c00 on self and)
// sub_1415f78e0: dispatch on a2==7 / string lookup, then conditional call chain ending in sub_1415c1c10(0x3d).
#include "types/LoadOrderBox.h"
#include <windows.h>
#include "types/LoadOrder.h"
#include "global_names.h"  // global names

// Opaque_1415f78e0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f78e0_found;
namespace {
struct BSStr {
    char* p;
    unsigned len;
};
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* s);  // 1415e2cc0
extern "C" char DAT_141b58020[];

extern "C" void sub_1415f78e0(LoadOrder* self /* src: GUESS (medium) */, int kind /* src: GUESS (low) */, char**** params /* src: GUESS (low) */, int skip /* src: GUESS (low) */) {
    void* candidate;  // src: GUESS (low)
    LoadOrderBox* current;  // src: GUESS (low)
    if (skip)
        return;
    if (kind == 7) {
        if (!(params[1] - *params))
            goto LABEL_11;
        candidate = **params;
        current = self->loadOrderBox;
    } else {
        struct {
            BSStr a;
            unsigned b;
        } name_s = {};  // src: GUESS (low) -- BSString {data, len|cap}: one object (callee reads +8..+0xb)
        BSStr& name = name_s.a;  // src: GUESS (medium)
        name.p = nullptr;
        name.len = 0;
        const char* text = str_Empty_19;  // src: GUESS (medium)
        if (***params)
            text = ***params;
        BSString_Set_0d710(&name, text, 0);
        Opaque_1415f78e0_found* found = (Opaque_1415f78e0_found*)FindMarketplaceItem_e2cc0(&name);  // src: GUESS (medium)
        if (!found)
            goto LABEL_11;
        current = self->loadOrderBox;
        candidate = found;
    }
    // Call chain: act only when the lookup pair matches.
    if (current->RemoveEntryByName((Struct_141602860*)candidate))
        self->UpdateSelectedEntryInfo();
LABEL_11:
    SendMarketplaceEvent(0x3d);
    return;
}
