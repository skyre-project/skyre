// name: UnregisterNamedEntry wrapper  // src: GUESS (confidence: medium) (callee sub_1415be5d0 is UnregisterNamedEntry; builds a BSStr name and unregisters it when a3 is 0)
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1415be420_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be420_owner;

struct BSStr {
    char* data;
    unsigned length;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void sub_1415be5d0(BSStr* self);
extern "C" char DAT_141b58020[];

extern "C" void sub_1415be420(Opaque_1415be420_owner* owner /* src: GUESS (low) */, char**** entryRef /* src: GUESS (low) */, int unregister /* src: GUESS (low) */) {
    if (!unregister) {
        BSStr bsName;  // src: GUESS (medium)
        bsName.data = 0;
        bsName.length = 0;
        char*** nameRef = *entryRef;  // src: GUESS (medium)
        const char* name = str_Empty_19;  // src: GUESS (medium)
        char* entryName = **nameRef;  // src: GUESS (medium)
        // Fall back to the default name when the entry has none
        if (entryName)
            name = entryName;
        BSString_Set_0d710(&bsName, name, 0);
        sub_1415be5d0(&bsName);
    }
}
