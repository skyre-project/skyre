// name: BSPlatform::BSCategoryManager::FindPlatformText  // src: GUESS (confidence: low) (linear search of 12 16-byte table entries keyed by BSPlatform::GetPlatformKind(a1) and a global's +0x10 field; on hit calls BSFixedString::operator=(a2))
// sub_14129bd70: linear search of 12 16-byte table entries keyed by sub_1412b4b50(a1) and a global's +0x10 field; on hit calls sub_140eb11e0(a2, entry) and returns 1.
#include "global_names.h"  // global names

namespace {
// Struct_14129bd70_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129bd70_rax {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_14129bd70_rax) == 0x14, "Struct_14129bd70_rax layout");
}
extern "C" unsigned BSPlatform_GetPlatformKind(void* a1);  // 1412b4b50
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char DAT_143351620[];
extern "C" char* DAT_1431e0138;

extern "C" char sub_14129bd70(void* platform /* src: GUESS (medium) */, char** outText /* src: GUESS (medium) */) {
    char* rbx = g_BSPlatform_MarketplaceCuratedListIds + 0xC;
    unsigned i = 0;
    for (;;) {
        if (*(unsigned*)(rbx - 4) == BSPlatform_GetPlatformKind(platform)) {
            Struct_14129bd70_rax* rax = (Struct_14129bd70_rax*)g_pBSPlatform_BSBethesdaPlatform;
            unsigned ecx = rax->unk10;
            if (*(unsigned*)rbx == ecx)
                break;
        }
        ++i;
        rbx += 0x10;
        if (i >= 0xC)
            return 0;
    }
    BSFixedString_assign_b11e0(outText, (char**)(g_BSPlatform_MarketplaceCuratedListIds + i * 16));
    return 1;
}
