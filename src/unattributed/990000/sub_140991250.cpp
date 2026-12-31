// name: ReleaseIndexedContainerEntry  // src: GUESS (confidence: low) (reverse-indexes a global container by entry key, releases the element, and decrements a counter when)
// sub_140991250: indexed lookup into global container; release element and decrement counter when flagged
#include "types/Struct_140990d80.h"
#include "types/BGSSaveLoadFileEntry.h"
#include "global_names.h"  // global names

namespace {
// Struct_140991250_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140991250_result {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140991250_result) == 0x14, "Struct_140991250_result layout");
}
struct UISaveLoadManager;

// Opaque_140991250_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140991250_ctx;

namespace {
// Struct_140991250_entry_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140991250_entry::unk28; class not known)
struct Struct_140991250_entry_unk28 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140991250_entry_unk28) == 0x18, "Struct_140991250_entry_unk28 layout");
}

namespace {
// Struct_140991250_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140991250_entry {
    unsigned char _pad_0[0x28];
    Struct_140991250_entry_unk28* args;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140991250_entry) == 0x30, "Struct_140991250_entry layout");
}
extern "C" char* BGSSaveLoadManager_GetSaveFileList(void* a);  // 1406239f0
extern "C" char* BGSSaveLoadFileEntry_DeleteGame(BGSSaveLoadFileEntry* a);  // 140614690
extern "C" char* DAT_143223e60;
extern "C" UISaveLoadManager* DAT_1431e0140;

extern "C" char* sub_140991250(Opaque_140991250_ctx* ctx /* src: GUESS (low) */, Struct_140991250_entry* entry /* src: GUESS (medium) */) {
    Struct_140990d80* globalState = (Struct_140990d80*)UISaveLoadManager_pInstance;  // src: GUESS (medium) global state block with flag at +0x61 and counter at +0x50
    unsigned index = (unsigned)(long long)entry->args->unk10;  // src: GUESS (medium) index read from entry
    Struct_140991250_result* result = (Struct_140991250_result*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);  // src: GUESS (medium) container handle, reused as return value
    if (index < result->count) {
        int count = *(int*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager) + 0x10);  // src: GUESS (medium) element count
        result = (Struct_140991250_result*)*(char**)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
        // elements are stored in reverse order, hence count - index - 1
        BGSSaveLoadFileEntry* element = (BGSSaveLoadFileEntry*)(((char**)result)[(unsigned)(count - (int)index - 1)]);  // src: GUESS (medium) element at reversed index
        if (element) {
            result = (Struct_140991250_result*)BGSSaveLoadFileEntry_DeleteGame(element);  // TESForm::FreeDataBuffer
            // flag at +0x61 means the release is tracked in the counter at +0x50
            if (globalState->unk61)
                --globalState->unk50;
        }
    }
    return (char*)result;
}
