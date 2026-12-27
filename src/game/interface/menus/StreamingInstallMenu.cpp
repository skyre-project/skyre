// StreamingInstallMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StreamingInstallMenu.h
#include "types/StreamingInstallMenu.h"
#include "global_names.h"  // global names
extern "C" char DAT_141980998[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140983e50  name: StreamingInstallMenu::~StreamingInstallMenu  // src: GUESS (confidence: high) (scalar deleting destructor: sets vtable, frees self size 8 when flag bit 1 set, in menus folder)
// StreamingInstallMenu scalar deleting destructor: set vtable, conditionally free (size 8), return this.
StreamingInstallMenu* StreamingInstallMenu::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140983e50);
    *(char**)this = StreamingInstallMenu_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
