// name: TESForm::CopyFromSource  // src: GUESS (confidence: low) (copies other via sub_14061ee40, conditionally assigns BSFixedString at +0x18, sets state byte +0x64 )
// Copies the source entry, then rebinds the name string only for custom save names; marks state 2 either way.
#include "types/_nested.h"
#include "types/BSSaveDataSystemUtilityFile.h"
struct BGSSaveLoadFileEntry;
struct BSSaveDataSystemUtilityFile;

namespace {
// Struct_140614a80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140614a80_self {
    unsigned char _pad_0[0x18];
    char* customName;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x44];
    unsigned char unk64[0x4];  // 64  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140614a80_self) == 0x68, "Struct_140614a80_self layout");
}
extern "C" void BGSSaveLoadHeader_LoadHeaderData(BSSaveDataSystemUtilityFile* a, BGSSaveLoadFileEntry* b);  // 14061ee40
extern "C" bool BGSSaveLoadManager_IsSaveFileNameCustom(void* p);  // 14159ac20
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" void sub_140614a80(clib::BSFixedString* self /* src: GUESS (medium) */, BSSaveDataSystemUtilityFile* other /* src: GUESS (low) */) {
    BGSSaveLoadHeader_LoadHeaderData(other, (BGSSaveLoadFileEntry*)self);
    if (BGSSaveLoadManager_IsSaveFileNameCustom(self->data))
        BSFixedString_assign_b11e0(&((Struct_140614a80_self*)self)->customName, self);
    *((char*)((Struct_140614a80_self*)self)->unk64) = 2;
}
