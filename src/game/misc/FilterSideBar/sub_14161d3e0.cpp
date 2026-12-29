// name: FilterSideBar::UpdateFocusState  // src: GUESS (confidence: low) (self is FilterSideBar; focus-state fields at +0x80..+0x98; UIMenuFocus string; sibling SideBar::UpdateFocus)
// Arrow scroller focus update: dispatch on sub-objects, then refresh focus state at +0x80..+0x90.
#include "types/FilterSideBar.h"
#include "global_names.h"  // global names
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" char DAT_141b59b80[];
extern "C" char DAT_141b58fa0[];
extern "C" float DAT_141b5bdf8;
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0

extern "C" void** sub_14161d3e0(FilterSideBar* self /* src: GUESS (high) */) {
    float edge = self->unkA0 + self->unk88;  // src: GUESS (low)
    void** retVal;  // src: GUESS (low)
    float prev80;  // src: GUESS (low)
    float value90;  // src: GUESS (low)
    float value80;  // src: GUESS (low)
    if (edge <= 0.0f) {
        char* subD8 = (char*)self->unkD8;  // src: GUESS (low)
        if (*(void**)subD8 == (void*)ArrowScroller_vftable) {
            subD8[8] = 1;
        } else {
            (*(void (**)(void*, bool))(*(char**)subD8 + 0x28))(subD8, true);
        }
        char* subD0 = (char*)self->unkD0;  // src: GUESS (low)
        if (*(void**)subD0 == (void*)ArrowScroller_vftable) {
            subD0[8] = 1;
        } else {
            (*(void (**)(void*, bool))(*(char**)subD0 + 0x28))(subD0, true);
        }
        retVal = ((void** (*)(unsigned, void*))SendMarketplaceEvent_c1cc0)(3u, str_UIMenuFocus_copy2);
    } else {
        char* subD0 = (char*)self->unkD0;  // src: GUESS (low)
        edge = 0.0f;
        retVal = *(void***)subD0;
        if (retVal == (void**)ArrowScroller_vftable) {
            subD0[8] = 0;
        } else {
            retVal = (void**)(*(void* (**)(void*, bool))(*(char**)subD0 + 0x28))(subD0, false);
        }
    }
    if (edge != self->unk88) {
        prev80 = self->unk80;
        value90 = kFloat_0p2_copy3;
        if (prev80 == edge) {
            value90 = 0.0f;
            value80 = edge;
        } else {
            value80 = self->unk80;
        }
        retVal = 0;
        self->unk80 = value80;
        *(unsigned long long*)&self->unk94 = 0;  // clears unk94 and unk98 together
        self->unk84 = prev80;
        self->unk88 = edge;
        self->unk90 = value90;
        self->unk8C = 1;
    }
    return retVal;  // src: GUESS (low)
}
