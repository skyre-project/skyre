// name: Papyrus_SoundCategory_UnPause  // src: EXE (Papyrus native registration "SoundCategory"."UnPause")
// Computes a3+0x30 (or null), fills a stack buffer via sub_140cd48e0, then returns sub_140cd4940(buf, 0).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" long long BSSoundCategoryHandle_UnPause(char* a, long long b);  // 140cd4940

extern "C" long long sub_140a1e4e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, long long unused2 /* src: GUESS (low) */, BGSSoundCategory* owner /* src: GUESS (low) */) {
    alignas(8) char outHandle[8];  // src: GUESS (low) (qword filled by sub_140cd48e0)
    char* src = (char*)&static_cast<BSISoundCategory&>(*owner);  // null owner yields a null source (src: GUESS (low))
    if (!owner)
        src = 0;
    InitPointerHolder(outHandle, src);  // src: GUESS (low)
    return BSSoundCategoryHandle_UnPause(outHandle, 0);
}
