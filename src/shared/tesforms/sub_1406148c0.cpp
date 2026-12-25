// name: TESForm::IsReady  // src: GUESS (confidence: low) (tests state field at +0x70 for 0, or 3 plus helper on first pointer)
// sub_1406148c0: returns true if *(int*)(a1+0x70)==0, or ==3 and sub_14159aba0(*a1) is nonzero.
#include "types/BGSSaveLoadFileEntry.h"

namespace {
// Struct_1406148c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406148c0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x68];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1406148c0_self) == 0x78, "Struct_1406148c0_self layout");
}
extern "C" bool BGSSaveLoadManager_IsSaveFileNameAutosave(void* p);  // 14159aba0

extern "C" bool sub_1406148c0(BGSSaveLoadFileEntry* self /* src: GUESS (medium) */) {
    int state = self->saveType;  // src: GUESS (medium)  // state 0 is ready; 3 needs the helper check
    if (state == 0)
        return true;
    if (state == 3) {
        if (BGSSaveLoadManager_IsSaveFileNameAutosave(self->fileName.data))
            return true;
    }
    return false;
}
