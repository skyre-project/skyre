// name: TESForm::IsInStateReadyOrLoaded  // src: GUESS (confidence: low) (returns true when state at +0x70 is 2, or 3 and the first-field check passes)
// sub_140614880: returns true if this->+0x70 == 2, or == 3 and sub_14159abe0(this->+0x0) is true.
#include "types/BGSSaveLoadFileEntry.h"

namespace {
// Struct_140614880_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140614880_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x68];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_140614880_self) == 0x78, "Struct_140614880_self layout");
}
extern "C" bool BGSSaveLoadManager_IsSaveFileNameQuicksave(void*);  // 14159abe0
extern "C" bool sub_140614880(BGSSaveLoadFileEntry* self /* src: GUESS (medium) */) {
    int state = self->saveType;  // src: GUESS (low)
    if (state == 2) return true;
    if (state != 3) return false;
    if (BGSSaveLoadManager_IsSaveFileNameQuicksave(self->fileName.data)) return true;
    return false;
}
