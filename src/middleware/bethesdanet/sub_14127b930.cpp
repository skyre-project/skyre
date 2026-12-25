// name: HasCharacter  // src: GUESS (confidence: low) (looks for the account's name in the list at +88)
// Whether the name of the account is in the list of names.
#include <string.h>
#include "bs_bethesda_platform.h"
#include "global_names.h"  // global names

struct Owner {
    struct Account* account;            // 00
    char unk08[0x80];                   // 08
    BSTArray<BSString> names;           // 88
};
static_assert(offsetof(Owner, names) == 0x88, "Owner layout");
extern "C" const BethesdaPlatform* DAT_1431e0138;
extern "C" const char* BSPlatform_GetAccountText_On(struct Account* account);  // 1412a3920: the account's name

extern "C" bool sub_14127b930(const Owner* self) {
    const BethesdaPlatform* platform = g_pBSPlatform_BSBethesdaPlatform;
    if (!platform || !platform->isInitialized)
        return false;
    const char* name = BSPlatform_GetAccountText_On(self->account);
    if (!name || strlen(name) == 0)
        return false;
    for (unsigned i = 0; i < self->names.size; ++i) {
        if (_stricmp(name, TextOf(self->names.data[i].text)) == 0)
            return true;
    }
    return false;
}
