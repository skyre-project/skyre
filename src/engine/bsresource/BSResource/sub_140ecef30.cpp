// name: BSResource::GetInfoAndLocation  // src: LE_MAP (?GetInfoAndLocation@BSResource@@YA?AW4ErrorCode@1@PBDAAUInfo@1@AAPAVLocation@1@PAV41@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ecef30 -- relative-path resolve through the BSResource LocationTree. Builds a stack LocationTree
// (vftable 0x141a44c70; +0x30 flag, +0x38 = a4 passthrough, +0x40 = BSResource root DAT_14331b550), calls its
// slot-6 method (sub_140ed1c20) with the three leading arguments and returns the status; the object's dtor
// resets the vptr to the Location base vftable (0x1417ff5b8) and, when the flag at +0x30 was set, calls its slot 2.
#include "global_names.h"  // global names

// Opaque_140ecef30_ctx: an object the code only passes on; src: SHAPE (class not known)
#include "types/BSResource__Location.h"
struct Opaque_140ecef30_ctx;

// Opaque_140ecef30_passthrough: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecef30_passthrough;

// Opaque_140ecef30_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecef30_result;
extern "C" void (*vtbl_141a44c70[])(void);
extern "C" void (*vtbl_1417ff5b8[])(void*);
extern "C" void* DAT_14331b550;
namespace {
struct LocationTree {
    void** vptr;                        // 0x00  // src: GUESS (medium)
    char flag;                          // 0x08  // src: GUESS (medium)
    void* arg;                          // 0x10  // src: GUESS (medium)
    void* root;                         // 0x18  // src: GUESS (medium)
    ~LocationTree() {
        vptr = (void**)vtbl_1417ff5b8;
        if (flag) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
typedef int (*Slot6)(LocationTree*, void*, void*, void*);
}  // namespace
extern "C" int sub_140ecef30(void* path /* src: GUESS (low) */, Opaque_140ecef30_result* result /* src: GUESS (low) */, Opaque_140ecef30_ctx* ctx /* src: GUESS (low) */, Opaque_140ecef30_passthrough* passthrough /* src: GUESS (medium) */) {
    LocationTree tree;  // src: GUESS (medium)
    tree.flag = 0;
    tree.vptr = (void**)vtbl_141a44c70;
    tree.arg = passthrough;
    tree.root = g_pBSResource_Location_6;
    return ((Slot6)((const BSResource__Location_vtbl*)vtbl_141a44c70)->DoGetInfo1)(&tree, path, result, ctx);  // class: GUESS (confidence: medium) (read, not recorded)
}
