// name: SearchPage::ToggleEnabledState  // src: GUESS (confidence: low) (gated by flag@0xe0, toggles byte@0xe1, forwards new value to child@0xd8 via vfunc)
// sub_141611810: if flag@0xe0 set, toggle byte@0xe1 and propagate to child@0xd8 (direct store or vfunc+0x28)
#include <windows.h>
#include "types/SearchPage.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5ba50[];
extern "C" void sub_141611810(SearchPage* self /* src: GUESS (high) */) {
    if (self->hasMissingContent) {
        bool toggled = self->isMissingContentShown == 0;  // src: GUESS (medium)
        self->isMissingContentShown = toggled;
        char* child = (char*)self->missingContentPanel;  // src: GUESS (medium)
        if (*(char**)child == MissingContent_vftable)
            child[8] = toggled;
        else
            (*(void (**)(void*, bool))(*(char**)child + 0x28))(child, toggled);
    }
}
