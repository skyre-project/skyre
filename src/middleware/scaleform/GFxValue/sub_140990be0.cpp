// name: UISaveLoadManager::UpdateEntryCount  // src: GUESS (confidence: medium) (takes the number of save files into +0x50)
// sub_140990be0: r = *(u32*)(sub_1406239f0(DAT_143223e60) + 0x10); *(u32*)(a1+0x50) = r; return r;
#include "global_names.h"  // global names

namespace {
// Struct_140990be0_pSaveLoadManager: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140990be0_pSaveLoadManager {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140990be0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140990be0_a1 {
    unsigned char _pad_0[0x50];
    unsigned int saveCount;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140990be0_a1) == 0x54, "Struct_140990be0_a1 layout");
}
extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" void* DAT_143223e60;

extern "C" unsigned int sub_140990be0(Struct_140990be0_a1* state /* src: GUESS (medium) */) {
    unsigned int result = ((Struct_140990be0_pSaveLoadManager*)(BGSSaveLoadManager_GetSaveFileList((char*)pSaveLoadManager)))->count;
    state->saveCount = result;
    return result;
}
