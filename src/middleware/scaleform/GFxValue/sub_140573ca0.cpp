// name: ContentMenu_OnLegalDocumentsAnswer  // src: GUESS (confidence: medium) (marks the documents as there for code 0 and shows them when wanted)
// sub_140573ca0: byte-flag update on a1 (+0xF8/+0xF9); for a2==0x5D with a predicate gate, calls sub_1405738d0.
#include "global_names.h"  // global names
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void ContentMenu_ShowEULA(char* self, int v);  // 140572190
extern "C" void ContentMenu_OnLoginSuccess(char* self);  // 1405738d0
extern "C" void* DAT_1431e0138;

extern "C" void sub_140573ca0(char* menu /* src: GUESS (medium) */, int resultCode /* src: GUESS (medium) */) {
    if (resultCode == 0) {
        menu[0xf8] = 1;
        if (menu[0xf9] != 0)
            ContentMenu_ShowEULA(menu, 0);
    } else if (resultCode == 0x5d && BSPlatform_BSBethesdaPlatform_IsAvailable((char*)g_pBSPlatform_BSBethesdaPlatform)) {
        ContentMenu_OnLoginSuccess(menu);
    }
}
