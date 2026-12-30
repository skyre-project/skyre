// name: BGSSaveLoadManager::SaveGameByIndex  // src: GUESS (confidence: low) (zero index calls Save_Impl directly; otherwise indexes a list and dispatches the element)
// sub_140991430: double-indexed container lookup on g_container; zero index -> sub_1406227f0, else tail-call sub_1406145c0 on the element.
#include "types/BGSSaveLoadManager.h"
#include "types/Struct_1406145c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140991430_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140991430_list {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140991430_list) == 0x14, "Struct_140991430_list layout");
}

// Opaque_140991430_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140991430_ctx;

namespace {
// Struct_140991430_entry_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140991430_entry::unk28; class not known)
struct Struct_140991430_entry_unk28 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140991430_entry_unk28) == 0x18, "Struct_140991430_entry_unk28 layout");
}

namespace {
// Struct_140991430_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140991430_entry {
    unsigned char _pad_0[0x28];
    Struct_140991430_entry_unk28* argument;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140991430_entry) == 0x30, "Struct_140991430_entry layout");
}
extern "C" char* DAT_143223e60;
extern "C" char* BGSSaveLoadManager_GetSaveFileList(void* a);  // 1406239f0
extern "C" char BGSSaveLoadFileEntry_SaveGame(void* a);

extern "C" char sub_140991430(Opaque_140991430_ctx* ctx /* src: GUESS (low) */, Struct_140991430_entry* entry /* src: GUESS (medium) */) {
    double indexValue = entry->argument->unk10;  // src: GUESS (medium)
    if (indexValue == 0.0) {
        return ((BGSSaveLoadManager*)pSaveLoadManager)->Save_Impl(2u, 0, 0);
    }
    unsigned int zeroBasedIndex = indexValue - 1.0;  // src: GUESS (medium)
    Struct_140991430_list* list = (Struct_140991430_list*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);  // src: GUESS (low)
    if (zeroBasedIndex < list->count) {
        int entryCount = *(int*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager) + 0x10);  // src: GUESS (medium)
        list = (Struct_140991430_list*)*(char**)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
        Struct_1406145c0* element = (Struct_1406145c0*)(*(char**)((char*)list + 8 * (entryCount - (int)zeroBasedIndex - 1)));  // src: GUESS (medium)
        if (element) {
            return BGSSaveLoadFileEntry_SaveGame(element);
        }
    }
    return (char)(unsigned long long)list;
}
