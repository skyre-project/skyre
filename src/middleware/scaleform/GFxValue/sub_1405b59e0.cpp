// name: ModManagerMenu_GetMovieMemberIfSet  // src: GUESS (confidence: medium) (reads a member of the movie value; returns whether it has a type)
// sub_1405b59e0: forwards (a1, a2) to sub_1405702b0 with &DAT_143211220; returns ((*(a2+8) & 0x8F) != 0).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b59e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b59e0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char Type[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxValue)
};
static_assert(sizeof(Struct_1405b59e0_a2) == 0x10, "Struct_1405b59e0_a2 layout");
}

extern "C" char DAT_143211220[];
extern "C" void ContentMenu_GetMovieMember(void* desc, void* key, void* pval);  // 1405702b0

extern "C" bool sub_1405b59e0(void* contentId /* src: GUESS (medium) */, Struct_1405b59e0_a2* pval /* src: GUESS (medium) */) {
    ContentMenu_GetMovieMember(g_ContentMenu, contentId, pval);
    return (*(unsigned char*)&pval->Type & 0x8F) != 0;
}
