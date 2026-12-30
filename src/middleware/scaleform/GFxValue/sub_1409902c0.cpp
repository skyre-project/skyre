// name: UISaveLoadManager::DeleteGame  // src: GUESS (confidence: medium) (deletes the save file of an index and lowers the number of entries)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409902c0: indexed lookup via global list; calls sub_140614690 on the entry and decrements a1->[0x50] if a1[0x61].
#include "global_names.h"  // global names

namespace {
// Struct_1409902c0_pSaveLoadManager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409902c0_pSaveLoadManager {
    unsigned char _pad_0[0x10];
    unsigned int saveCount;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1409902c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409902c0_a1 {
    unsigned char _pad_0[0x50];
    unsigned int entryCount;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409902c0_a1) == 0x54, "Struct_1409902c0_a1 layout");
}

namespace {
// Struct_1409902c0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409902c0_result {
    unsigned char _pad_0[0x10];
    unsigned int saveCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409902c0_result) == 0x14, "Struct_1409902c0_result layout");
}
extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" long long BGSSaveLoadFileEntry_DeleteGame(void* a);  // 140614690
extern "C" char* DAT_143223e60;

extern "C" long long sub_1409902c0(Struct_1409902c0_a1* self /* src: GUESS (medium) */, unsigned int listIndex /* src: GUESS (medium) */) {
    Struct_1409902c0_result* result = (Struct_1409902c0_result*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
    if (listIndex < result->saveCount) {
        unsigned int saveCount = ((Struct_1409902c0_pSaveLoadManager*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)))->saveCount;
        result = (Struct_1409902c0_result*)(*(long long*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager));
        char* saveEntry = (char*)((long long*)result)[(unsigned long long)(saveCount - listIndex - 1)];
        if (saveEntry) {
            result = (Struct_1409902c0_result*)(BGSSaveLoadFileEntry_DeleteGame(saveEntry));
            if (((char*)self)[0x61])
                --self->entryCount;
        }
    }
    return (long long)result;
}
