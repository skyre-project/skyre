// name: DirectoryTree::CreateNewRoot  // src: GUESS (confidence: medium) (copies old root into a new node, writes one separator with two children, bumps tree level; called fr)
// sub_140210d70 -- B-tree new-root helper for the DL/IL directory tree (DAT_1421a3e90); byte-identical twin of
// sub_140210c60 (inner nodes are the same layout in both trees). Allocates a node (sub_140ed76d0 -> node, aux), copies
// the old root node (0x400 bytes, *(tree+8)) into it, then makes the root hold one separator: key = *a2, children
// {aux, a3}, count 1 (leaf bit clear), and bumps the tree level count at +0x1c. A null source/destination follows the
// CRT memcpy_s failure path (memset, errno=EINVAL, invalid-parameter handler). Requested by hosts2.
#include "types/Struct_140210d70.h"
#include "types/DirTreeNode.h"
#include <string.h>
#include "skd_ints.h"

// Opaque_140210d70_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140210d70_dst;

namespace {
// Struct_140210d70_root: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140210d70_root {
    long long firstKey;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1E8];
    long long auxValue;                   // 1F0  src: GUESS (low)
    long long rightChild;                   // 1F8  src: GUESS (medium)
    unsigned char _pad_200[0x1FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140210d70_root) == 0x400, "Struct_140210d70_root layout");
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" long long BTree_AllocateNodeBlock(long long pool, void** node, long long* aux);  // 140ed76d0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" long long sub_140210d70(DirTreeNode* tree /* src: GUESS (medium) */,
                                   s64* key /* src: GUESS (medium) */,
                                   s64 child /* src: GUESS (medium) */) {
    s64 aux = 0;  // src: GUESS (medium) -- second child, filled by the allocator
    Opaque_140210d70_dst* node = 0;  // src: GUESS (medium) -- newly allocated node
    s64 returnValue = BTree_AllocateNodeBlock(tree->nodePool, (void**)&node, &aux);  // src: GUESS (medium) -- allocator status, then the separator key [retyped returnValue -> s64: GUESS (confidence: low), read off the code]
    if ((char)returnValue) {
        Opaque_140210d70_dst* dst = node;  // src: GUESS (medium) -- new node receiving the copy
        Struct_140210d70* src = (Struct_140210d70*)tree->data;  // src: GUESS (medium) -- old root node being copied
        if (dst) {
            if (src) {
                memcpy(dst, src, 0x400);
                goto ok;
            }
            crt_memset(dst, 0, 0x400);
        }
        // Null source or destination: CRT memcpy_s failure path.
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    ok:
        returnValue = *key;
        Struct_140210d70_root* root = (Struct_140210d70_root*)tree->data;  // src: GUESS (medium) -- new root node
        s64 auxValue = aux;  // src: GUESS (medium) -- second child pointer copied out of the allocator slot
        root->firstKey = *key;
        root->auxValue = auxValue;
        root->rightChild = child;
        root->keyCount = 1;  // one separator, leaf bit clear
        ++tree->count;  // tree level count
    }
    return returnValue;  // src: GUESS (low)
}
