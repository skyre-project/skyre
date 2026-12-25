// name: ProcessGlobalManagerMember  // src: GUESS (confidence: low) (null-checks a global manager and its +0x50 member, then forwards the member to one call)
// sub_14057f8e0: if the global manager and its +0x50 member exist, tail-call sub_140591b20(member)
#include "global_names.h"  // global names

// Opaque_14057f8e0_member: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14057f8e0_member;

namespace {
// Struct_14057f8e0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057f8e0_manager {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_14057f8e0_manager) == 0x58, "Struct_14057f8e0_manager layout");
}
extern "C" char* DAT_143210df0;
extern "C" void BSPlatform_PopulateMarketplaceContent_Jump(void* p);  // 140591b20

extern "C" void sub_14057f8e0() {
    Struct_14057f8e0_manager* manager = (Struct_14057f8e0_manager*)g_MarketplaceMenu_ctor_ptr;  // src: GUESS (medium) global manager object
    if (manager) {
        Opaque_14057f8e0_member* member = (Opaque_14057f8e0_member*)manager->unk50;  // src: GUESS (low) member at +0x50, type unknown
        if (member)
            BSPlatform_PopulateMarketplaceContent_Jump(member);
    }
}
