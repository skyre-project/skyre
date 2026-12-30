// name: std::_Tree_BuyHead_140ea59f0  // src: GUESS (confidence: medium) (allocates the 0x40-byte head node and links it to itself)
// sub_140ea59f0: allocate 0x40-byte list head, self-link it, set flags word at +0x18; cleanup+rethrow on EH.
#include "skd_ints.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea59f0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea59f0_result {
    void* left;                        // 00  src: GUESS (low)
    void* parent;                        // 08  src: GUESS (low)
    void* right;                        // 10  src: GUESS (low)
    unsigned short nodeFlags;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140ea59f0_result) == 0x20, "Struct_140ea59f0_result layout");
}

extern "C" __declspec(dllimport) void* malloc(size_t);
extern "C" void* (*DAT_143280d98)(size_t);
extern "C" void MemFree_a7e90(long long a1, void* p, int flag);  // 140ea7e90

extern "C" void* sub_140ea59f0(s64 heapOwner /* src: GUESS (medium) */) {
    Struct_140ea59f0_result* result;
    if (g_scePad_Shutdown_ptr)
        result = (Struct_140ea59f0_result*)g_scePad_Shutdown_ptr(0x40);
    else
        result = (Struct_140ea59f0_result*)malloc(0x40);
    try {
        result->left = result;
        result->parent = result;
        result->right = result;
    } catch (...) {
        MemFree_a7e90(heapOwner, result, 1);
        throw;
    }
    result->nodeFlags = 0x101;
    return result;
}
