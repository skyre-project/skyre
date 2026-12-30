// name: GetCombatBehaviorContext  // src: GUESS (confidence: medium) (resolves the object pointer at +128 of the thread's current combat behaviour; ranged attack uses it as context)
#include "types/Struct_14055d960.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14055f610_pair: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055f610_pair {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14055f610_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f610_manager {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14055f610_manager) == 0x130, "Struct_14055f610_manager layout");
}

namespace {
// Struct_14055f610_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f610_threadBlock {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14055f610_threadBlock) == 0x6A8, "Struct_14055f610_threadBlock layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" Struct_14055d960* sub_14055f610() {
    char* threadEnv = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB pointer from gs:[0x58]
    Struct_14055f610_threadBlock* threadBlock = (Struct_14055f610_threadBlock*)((char**)threadEnv)[(unsigned __int64)g_tls_index];  // src: GUESS (low) per-thread slot indexed by DAT_14369a278
    Struct_14055f610_manager* manager = (Struct_14055f610_manager*)threadBlock->currentThread;  // src: GUESS (low) object held at +0x6a0 of thread block
    __m128i pair = _mm_loadu_si128((const __m128i*)&manager->currentContextPtr);  // src: GUESS (low) 16-byte value at +0x128
    s64* ptr = (s64*)_mm_cvtsi128_si64(pair);  // src: GUESS (low) low qword of pair
    if (ptr)
        return (Struct_14055d960*)(*ptr + (__int64)((Struct_14055f610_pair*)(&pair))->offset);
    return nullptr;
}
