// name: UISaveLoadManager_SaveListChanged  // src: GUESS (confidence: medium) (takes the number of save files into the manager; registered as a movie callback)
// sub_140990dd0: r = *(u32*)(sub_1406239f0(DAT_143223e60) + 0x10); *(u32*)(DAT_1431e0140 + 0x50) = r; return r;
#include "types/UISaveLoadManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140990dd0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140990dd0_p {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
}
// Opaque_140990dd0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140990dd0_p;
extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" char* DAT_143223e60;
extern "C" char* DAT_1431e0140;

extern "C" unsigned int sub_140990dd0() {
    Opaque_140990dd0_p* p = (Opaque_140990dd0_p*)(pSaveLoadManager);
    UISaveLoadManager* b = (UISaveLoadManager*)UISaveLoadManager_pInstance;
    unsigned int r = ((Struct_140990dd0_p*)(BGSSaveLoadManager_GetSaveFileList((char*)p)))->count;
    *(unsigned int*)&b->nextSaveIndex = r;
    return r;
}
