// name: Factory_AllocateAfterInit  // src: GUESS (confidence: low) (calls sub_140124040obj then tail-calls a 0x48-byte allocator on a global heap)
// sub_14173bf60: calls sub_140124040(a1), then tail-calls sub_1415a743c(*DAT_14369ae40, 0x48).
#include "global_names.h"  // global names

// Opaque_14173bf60_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14173bf60_obj;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void std_Tree_clear(void*);  // 140124040
extern "C" void* DAT_14369ae40;

extern "C" long long sub_14173bf60(Opaque_14173bf60_obj* obj /* src: GUESS (low) */) {
    typedef long long (*Tail)(void*, unsigned int);
    std_Tree_clear(obj);
    return ((Tail)operator_delete_sized)(g_pMapNode, 0x48u);
}
