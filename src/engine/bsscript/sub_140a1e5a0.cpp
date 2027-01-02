// name: Papyrus_SoundCategory_SetVolume  // src: EXE (Papyrus native registration "SoundCategory"."SetVolume")
// sub_140a1e5a0: builds a local from (a3 ? a3+0x30 : 0) and forwards it with a float to sub_140cd4ac0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"
struct Opaque_140a1e5a0_unusedArg;
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" long long UIMessageQueue_ReleaseMenuSound(char* a, float b);  // 140cd4ac0

extern "C" long long sub_140a1e5a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a1e5a0_unusedArg* unusedArg /* src: GUESS (low) */, BGSSoundCategory* owner /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    alignas(8) char tempBuffer[8];  // src: GUESS (medium) // sub_140cd48e0 stores a qword
    BGSSoundCategory* sub = (BGSSoundCategory*)(owner ? (char*)&static_cast<BSISoundCategory&>(*owner) : 0);  // src: GUESS (low) // sub-object at owner+0x30, null if no owner
    InitPointerHolder(tempBuffer, sub);
    return UIMessageQueue_ReleaseMenuSound(tempBuffer, value);
}
