// name: std::_Tree_BuyNode_140ea5a40  // src: GUESS (confidence: medium) (allocates a 0x40-byte node and links it to the head)
// Allocates a 0x40-byte block (via DAT_143280d98 or malloc) and fills its first three qwords with *a1; on throw, runs sub_140ea7e90 and rethrows.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143280d98)(size_t);
extern "C" __declspec(dllimport) void* malloc(size_t);
extern "C" void MemFree_a7e90(void*, void*, int);  // 140ea7e90

extern "C" unsigned long long* sub_140ea5a40(unsigned long long* tree /* src: GUESS (low) */) {
    unsigned long long* result;
    if (g_scePad_Shutdown_ptr)
        result = (unsigned long long*)g_scePad_Shutdown_ptr(0x40);
    else
        result = (unsigned long long*)malloc(0x40);
    try {
        *result = *tree;
        result[1] = *tree;
        result[2] = *tree;
    } catch (...) {
        MemFree_a7e90(tree, result, 1);
        throw;
    }
    return result;
}
