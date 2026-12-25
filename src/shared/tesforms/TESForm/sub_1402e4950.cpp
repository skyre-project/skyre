// name: TESForm::TestFormFlags  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
#include "types/TESForm.h"

extern "C" bool sub_1402e4950(TESForm* self) {
    return ((self->formFlags >> 29) & 1) != 0;
}
