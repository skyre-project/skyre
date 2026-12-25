// name: DestroyStringTreeNode  // src: GUESS (confidence: medium) (frees heap string buffer when capacity>=16, then deallocates the 0x48-byte tree node)
// sub_14058f300: destroy and deallocate a single std::_Tree_node<std::string>
#include <stdint.h>
#include <stddef.h>

extern "C" void operator_delete_sized(void* ptr, unsigned long long sz);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct TreeNode {
    void* links[3];
    void* flags;
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;
};
}

extern "C" void sub_14058f300(void* self, TreeNode* node /* src: GUESS (medium) */) {
    (void)self;
    size_t cap = node->res;  // src: GUESS (medium) capacity of the string's buffer
    if (cap >= 0x10) {
        char* heapBuf = node->ptr;  // src: GUESS (medium) heap buffer pointer
        size_t allocSize = cap + 1;  // src: GUESS (medium) allocation size including terminator
        if (allocSize >= 0x1000) {
            // large allocations store the original block pointer just before the data
            char* allocBase = *((char**)heapBuf - 1);  // src: GUESS (medium) original allocation base
            allocSize += 0x27;
            if ((uintptr_t)(heapBuf - allocBase - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            heapBuf = allocBase;
        }
        operator_delete_sized(heapBuf, allocSize);
    }
    node->size = 0;
    node->res = 0xF;  // reset to small-buffer capacity
    node->buf[0] = 0;
    operator_delete_sized(node, 0x48);
}
