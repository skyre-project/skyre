// name: Papyrus_SoundCategory_SetFrequency  // src: EXE (Papyrus native registration "SoundCategory"."SetFrequency")
// sub_140a1e5e0: builds a sub-pointer from owner+0x30 (or null) via sub_140cd48e0, then returns sub_140cd4b00(&tempBuffer, value).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"
struct Opaque_140a1e5e0_unusedArg;
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" long long BSSoundCategoryHandle_SetFrequency(char* a, float b);  // 140cd4b00

extern "C" long long sub_140a1e5e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a1e5e0_unusedArg* unusedArg /* src: GUESS (low) */, BGSSoundCategory* owner /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    alignas(8) char tempBuffer[8];  // src: GUESS (medium) // sub_140cd48e0 stores a qword
    BGSSoundCategory* sub = (BGSSoundCategory*)(owner ? (char*)&static_cast<BSISoundCategory&>(*owner) : 0);  // src: GUESS (low) // sub-object at owner+0x30, null if no owner
    InitPointerHolder(tempBuffer, sub);
    return BSSoundCategoryHandle_SetFrequency(tempBuffer, value);
}
