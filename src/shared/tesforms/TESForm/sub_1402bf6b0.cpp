// name: TESForm::TestFormFlags  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
#include "types/TESForm.h"

extern "C" bool sub_1402bf6b0(TESForm* self) {
    return ((self->formFlags >> 17) & 1) != 0;
}
