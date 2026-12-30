// UI_DialogMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_DialogMessage.h
#include "types/UI_DialogMessage.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5a1e8[];

// sub_1415f9080  name: UIDialogMessage::UIDialogMessage  // src: GUESS (confidence: medium) (Stores a vtable pointer, sets field defaults, returns self; the comment names it a UI_DialogMessage )
// UI_DialogMessage ctor: base init, vptr store, field defaults; returns this.
UI_DialogMessage* UI_DialogMessage::UIDialogMessage() {
    SKD_FN(1415f9080);
    UI_DialogMessage* self /* src: GUESS (high) */ = this;
    self->Construct();  // src: GUESS (low)
    self->messageText = 0;  // default-clear pointer field before the vptr is set
    *(void**)self = UI_DialogMessage_vftable;
    self->unk50 = 7;
    return self;  // src: GUESS (low)
}
