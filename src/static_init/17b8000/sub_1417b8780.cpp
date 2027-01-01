// name: ShutdownStaticData  // src: GUESS (confidence: low) (calls an init-once helper, conditionally invokes a registered callback, then zeroes three globals; l)
// sub_1417b8780: init-once call chain then clears three globals; returns last call result
#include "global_names.h"

extern "C" void std_Tree_clear_ff980(void* tree) throw(...);  // 1412ff980
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);                     // frees a block
extern "C" long long DAT_143356b40;
extern "C" char DAT_143356b28;
extern "C" char DAT_143356b18;

namespace {
struct Head {
    void* node;

    __forceinline ~Head() {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(node);
    }
};
struct Tree {
    Head head;

    __forceinline ~Tree() { std_Tree_clear_ff980(this); }
};
}
extern "C" Tree DAT_143357f78;

extern "C" void sub_1417b8780() throw(...) {
    DAT_143357f78.~Tree();
    DAT_143356b40 = 0;
    DAT_143356b28 = 0;
    DAT_143356b18 = 0;
}
