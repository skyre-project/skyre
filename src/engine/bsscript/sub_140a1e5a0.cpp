// name: Papyrus_SoundCategory_SetVolume  // src: EXE (Papyrus native registration "SoundCategory"."SetVolume")
// sub_140a1e5a0: builds a local from (a3 ? a3+0x30 : 0) and forwards it with a float to sub_140cd4ac0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"

// Opaque_140a1e5a0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1e5a0_arg2;
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" long long UIMessageQueue_ReleaseMenuSound(char* a, float b);  // 140cd4ac0

extern "C" long long sub_140a1e5a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a1e5a0_arg2* arg2 /* src: GUESS (low) */, BGSSoundCategory* owner /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    alignas(8) char out[8];  // src: GUESS (medium) sub_140cd48e0 stores a qword
    char* subobj = (char*)&static_cast<BSISoundCategory&>(*owner);  // src: GUESS (medium) sub-object at +0x30 of owner
    if (!owner)
        subobj = 0;
    InitPointerHolder(out, subobj);
    return UIMessageQueue_ReleaseMenuSound(out, value);
}
