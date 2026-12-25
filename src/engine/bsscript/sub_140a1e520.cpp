// name: Papyrus_SoundCategory_Mute  // src: EXE (Papyrus native registration "SoundCategory"."Mute")
// sub_140a1e520: computes a3+0x30 (or null if a3 is null), calls sub_140cd48e0 on a local, then calls sub_140cd49d0(&local, 0).
#include "types/BSISoundCategory.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"
#include <windows.h>
#include "skd_ints.h"
extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" void sub_140cd49d0(void* a, unsigned short b);
extern "C" void sub_140a1e520(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) unused */, s64 flags /* src: GUESS (low) unused */, BGSSoundCategory* obj /* src: GUESS (low) */) {
    alignas(8) char out[8];  // sub_140cd48e0 stores a qword  // src: GUESS (medium)
    BSISoundCategory* sub = (BSISoundCategory*)(obj ? (char*)obj + 0x30 : (char*)0);  // src: GUESS (medium) sub-object at +0x30, null when obj is null
    InitPointerHolder(out, sub);
    sub_140cd49d0(out, 0);
}
