// name: BTree::SplitRoot  // src: GUESS (confidence: medium) (allocates a new root, copies old root into it, installs one separator key and child, bumps level cou)
// sub_140210c60 -- B-tree root split helper: allocate a new root node (sub_140ed76d0 -> node, aux), copy the old root
// node (0x400 bytes, *(tree+8)) into it, then make the new root hold one separator: key = *a2, children {aux=a3},
// count 1 (leaf bit clear), and bump the tree level count at +0x1c. A null source/destination follows the CRT
// memcpy_s failure path (memset, errno=EINVAL, invalid-parameter handler).
#include "types/Struct_140210ea0.h"
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_140210c60_newRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140210c60_newRoot {
    long long firstKey;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1E8];
    long long auxVal;                   // 1F0  src: GUESS (low)
    long long rightChild;                   // 1F8  src: GUESS (medium)
    unsigned char _pad_200[0x1FC];
    unsigned int keyCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140210c60_newRoot) == 0x400, "Struct_140210c60_newRoot layout");
}

// Opaque_140210c60_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140210c60_dst;

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" long long BTree_AllocateNodeBlock(long long pool, void** node, long long* aux);  // 140ed76d0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" long long sub_140210c60(Struct_140210ea0* tree /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, long long child /* src: GUESS (medium) */) {
    s64 aux = 0;  // src: GUESS (medium) new child slot value
    Opaque_140210c60_dst* node = 0;  // src: GUESS (medium) newly allocated root node
    long long ret = BTree_AllocateNodeBlock(tree->nodeAllocator, (void**)&node, &aux);  // src: GUESS (medium) allocation status, reused as the return value below
    if ((char)ret) {
        Opaque_140210c60_dst* dst = node;  // src: GUESS (medium) new root node
        void* src = (void*)tree->unk08;  // src: GUESS (medium) old root node
        if (dst) {
            if (src) {
                memcpy(dst, src, 0x400);
                goto ok;
            }
            crt_memset(dst, 0, 0x400);
        }
        // CRT memcpy_s failure path
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    ok:
        ret = *key;
        Struct_140210c60_newRoot* newRoot = (Struct_140210c60_newRoot*)tree->unk08;  // src: GUESS (medium) root node being filled in
        s64 auxVal = aux;  // src: GUESS (low) copy of allocated aux
        newRoot->firstKey = *key;
        newRoot->auxVal = auxVal;
        newRoot->rightChild = child;
        newRoot->keyCount = 1;  // single key in the new root
        ++tree->unk1C;  // tree level count
    }
    return ret;
}
