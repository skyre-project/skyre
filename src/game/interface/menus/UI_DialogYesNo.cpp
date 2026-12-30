// UI_DialogYesNo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_DialogYesNo.h
#include "types/UI_DialogYesNo.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e8000_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e8000_embedded {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1415e8000_embedded) == 0x40, "Struct_1415e8000_embedded layout");
}
extern "C" char DAT_141b59938[];

// sub_1415e8000  name: UI_DialogYesNo::~UI_DialogYesNo  // src: EXE (RTTI UI_DialogYesNo; destructor stores vtbl_141b59938)
void UI_DialogYesNo::Destruct() {
    SKD_FN(1415e8000);
    Struct_1415e8000_embedded* embedded = (Struct_1415e8000_embedded*)&this->unk108;  // src: GUESS (medium) (self+0x108 compared against owned ptr)
    *(char**)this = UI_DialogYesNo_vftable;
    char* ownedAt140 = (char*)this->noHandler;  // src: GUESS (medium) (released via vtbl slot 4)
    if (ownedAt140) {
        bool notEmbedded = (ownedAt140 != (char*)embedded);  // src: GUESS (medium) (flag passed to release)
        (*(void (**)(void*, bool))(*(char**)ownedAt140 + 0x20))(ownedAt140, notEmbedded);
        embedded->unk38 = 0;
    }
    char* ownedAt100 = (char*)this->yesHandler;  // src: GUESS (medium) (released via vtbl slot 4)
    if (ownedAt100) {
        bool notEmbedded = (ownedAt100 != (char*)&this->unkC8);  // src: GUESS (medium) (flag passed to release)
        (*(void (**)(void*, bool))(*(char**)ownedAt100 + 0x20))(ownedAt100, notEmbedded);
        this->yesHandler = 0;
    }
    this->UI_Dialog::Destruct();
}

// sub_1415e85a0  name: UI_DialogYesNo::UI_DialogYesNo  // src: GUESS (confidence: high) (calls base ctor, sets vtable, zeroes fields, returns this; the constructor shape)
// sub_1415e85a0: UI_DialogYesNo constructor; calls base ctor, sets vtable, zeroes fields, sets +0x50 = 7, returns this.
// body: MUDCRAB (skyrim/interface/UI_DialogYesNo_15e85a0.cpp)
UI_DialogYesNo* UI_DialogYesNo::Construct() {
    SKD_FN(1415e85a0);
    UI_DialogYesNo* self /* src: GUESS (high) */ = this;
    self->UI_Dialog::Construct();
    (*(void**)self) = UI_DialogYesNo_vftable;
    // Zero the member slots that the base dialog leaves uninitialised.
    self->messageText = 0;
    self->unkB8 = 0;
    self->unkC0 = 0;
    self->yesHandler = 0;
    ((float*)&self->noHandler)[0] = 0.0f;
    ((float*)&self->noHandler)[1] = 0.0f;
    self->unk50 = 7;
    return self;
}
