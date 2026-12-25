// name: TESForm::TestFormFlags  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
#include "types/TESForm.h"

extern "C" bool sub_1403b0080(TESForm* self) {
    return ((self->formFlags >> 19) & 1) != 0;
}
