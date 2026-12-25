// name: Papyrus_SoundCategory_UnMute  // src: EXE (Papyrus native registration "SoundCategory"."UnMute")
// sub_140a1e560: null-guarded (a3+0x30) init of a stack temp, then tail-returns sub_140cd4a20(&tmp, 0)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" char* InitPointerHolder(void* a, void* b);  // 140cd48e0
extern "C" long long sub_140cd4a20(char* a, long long b);

extern "C" long long sub_140a1e560(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 reserved1 /* src: GUESS (low) */, BGSSoundCategory* obj /* src: GUESS (low) */) {
    alignas(8) char tmp[8];  // sub_140cd48e0 stores a qword
    BGSSoundCategory* src = (BGSSoundCategory*)(obj ? (char*)&static_cast<BSISoundCategory&>(*obj) : 0);  // src: GUESS (medium) (null-guarded sub-object at +0x30)
    InitPointerHolder(tmp, src);
    return sub_140cd4a20(tmp, 0);
}
