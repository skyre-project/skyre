// name: MenuBase::~MenuBase  // src: GUESS (confidence: low) (runs cleanup on a1, then frees it via global allocator with size 0x48, a deleting-destructor pattern)
// sub_14173ba80: calls sub_140113b70(a1), then tail-jumps to sub_1415a743c(DAT_14369ad38, 0x48).
#include "global_names.h"  // global names

// Opaque_14173ba80_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14173ba80_self;
extern "C" long long std_Tree_clear_13b70(void* root);  // 140113b70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_14369ad38;

// Cleanup runs first, then the object's memory is released via the global allocator (0x48 bytes).
extern "C" long long sub_14173ba80(Opaque_14173ba80_self* self /* src: GUESS (high) */) {
    std_Tree_clear_13b70(self);
    return ((long long (*)(void*, unsigned int))operator_delete_sized)(g_pNode_3, 0x48u);
}
