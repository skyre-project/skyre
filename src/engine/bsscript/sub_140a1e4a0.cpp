// name: Papyrus_SoundCategory_Pause  // src: EXE (Papyrus native registration "SoundCategory"."Pause")
// Wrapper: v = category ? category+0x30 : 0; sub_140cd48e0(&tmp, v); sub_140cd48f0(&tmp, 0);
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"

// Opaque_140a1e4a0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1e4a0_unusedArg;
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void BSSoundCategoryHandle_Pause(void* a, unsigned short b);  // 140cd48f0

extern "C" void sub_140a1e4a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a1e4a0_unusedArg* unusedArg /* src: GUESS (low) */, BGSSoundCategory* category /* src: GUESS (medium) */) {
    alignas(8) char tmp[8];  // src: GUESS (high) sub_140cd48e0 stores a qword
    char* target = (char*)&static_cast<BSISoundCategory&>(*category);  // src: GUESS (medium) category is offset by 0x30 before use
    if (!category)
        target = 0;
    InitPointerHolder(tmp, target);
    BSSoundCategoryHandle_Pause(tmp, 0);
}
