// SkyrimVM__LOSEventSaveFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__LOSEventSaveFunctor.h
#include "types/SkyrimVM__LOSEventSaveFunctor.h"
#include "types/SaveStorageWrapper.h"
struct BSStorage;
// Opaque_1409e71b0_target2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e71b0_target2;
namespace {
// Struct_1409e71b0_entry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409e71b0_entry::unk00; class not known)
struct Struct_1409e71b0_entry_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x3];
    unsigned char unk1C;  // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_1409e71b0_entry_unk00) == 0x20, "Struct_1409e71b0_entry_unk00 layout");
}
namespace {
// Struct_1409e71b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e71b0_entry {
    Struct_1409e71b0_entry_unk00* losData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e71b0_entry) == 0x8, "Struct_1409e71b0_entry layout");
}
namespace {
}
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* a, unsigned int b);  // 1409cf9b0
extern "C" int BSStorage_Write_unsigned_char(void* a, unsigned char b);  // 1409ebe00

// sub_1409e71b0  name: SkyrimVM::LOSEventSaveFunctor::operator()  // src: LE_MAP (??RLOSEventSaveFunctor@SkyrimVM@@QAE?AW4ForEachResult@BSContainer@@ABV?$BSTSmartPointer@VLOSEventData@SkyrimVM@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 4.0)
// sub_1409e71b0: state-byte guarded validation chain (vcall + 2x cf9b0 + 2x ebe00); returns bool.
bool SkyrimVM__LOSEventSaveFunctor::sub_1409e71b0(void* entry__p) {
    SKD_FN(1409e71b0);
    SkyrimVM__LOSEventSaveFunctor* state /* src: GUESS (medium) */ = this;
    Struct_1409e71b0_entry* entry /* src: GUESS (medium) */ = (Struct_1409e71b0_entry*)entry__p;
    if (state->succeeded && entry->losData) {
        state->succeeded = true;
        char* owner = (char*)state->unk10;  // src: GUESS (medium) (vcall receiver)
        bool valid = (*(bool (**)(void*, void*, void*))(*(char**)owner + 0x10))(  // src: GUESS (low)
            owner, state->saveStream, entry->losData->unk08);
        state->succeeded = valid;
        if (valid && GameScript_WriteFormIDToSave((SaveStorageWrapper*)(state->saveStream), entry->losData->unk10)) {
            SaveStorageWrapper* target = (SaveStorageWrapper*)state->saveStream;  // src: GUESS (medium)
            state->succeeded = true;
            if (GameScript_WriteFormIDToSave(target, entry->losData->unk14)) {
                Opaque_1409e71b0_target2* target2 = (Opaque_1409e71b0_target2*)state->saveStream;  // src: GUESS (medium)
                state->succeeded = true;
                if (!BSStorage_Write_unsigned_char(target2, entry->losData->unk18)) {
                    Opaque_1409e71b0_target2* target3 = (Opaque_1409e71b0_target2*)state->saveStream;  // src: GUESS (medium)
                    state->succeeded = true;
                    if (!BSStorage_Write_unsigned_char(target3, entry->losData->unk1C)) {
                        state->succeeded = true;
                        return true;
                    }
                }
            }
        }
        state->succeeded = false;
        return false;
    }
    state->succeeded = false;
    return false;
}
