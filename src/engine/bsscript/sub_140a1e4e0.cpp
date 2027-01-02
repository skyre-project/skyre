// name: Papyrus_SoundCategory_UnPause  // src: EXE (Papyrus native registration "SoundCategory"."UnPause")
// Computes a3+0x30 (or null), fills a stack buffer via sub_140cd48e0, then returns sub_140cd4940(buf, 0).
#include "types/BSISoundCategory.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"
#include <windows.h>
#include "skd_ints.h"
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_UnPause(void* a, unsigned short b);  // 140cd4940
extern "C" void sub_140a1e4e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) unused */, s64 flags /* src: GUESS (low) unused */, BGSSoundCategory* obj /* src: GUESS (low) */) {
    alignas(8) char out[8];  // sub_140cd48e0 stores a qword  // src: GUESS (medium)
    BSISoundCategory* sub = (BSISoundCategory*)(obj ? (char*)obj + 0x30 : (char*)0);  // src: GUESS (medium) sub-object at +0x30, null when obj is null
    InitPointerHolder(out, sub);
    BSSoundCategoryHandle_UnPause(out, 0);
}
