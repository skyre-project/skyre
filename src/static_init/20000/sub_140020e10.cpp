// name: StaticInit_CopyDwordGlobal  // src: GUESS (confidence: low) (CRT$XCU initialiser that copies one dword global into another, no other logic)
// sub_140020e10 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14219e55c[];
extern "C" char DAT_1431e05b4[];

extern "C" unsigned long long sub_140020e10() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)BSUntypedPointerHandle_16_10_hNull);
    *(unsigned int*)TESQuest_hAliasTestCharacter = (unsigned int)rax;
    return rax;
}
