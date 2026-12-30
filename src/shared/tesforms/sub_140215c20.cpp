// name: CountTreeNodesRecursive  // src: GUESS (confidence: low) (recursive walk over vtable-iterated children, kind 3 returns 1, container kinds sum children, defaul)
// sub_140215c20 (SkyrimSE.exe 1.7.104.0): recursive count over a container: kind 3 -> 1; kinds 9/10/0x17/0x18 -> sum of recursive counts over the child container iteration; otherwise 10
// Note: the four container kinds are identical bodies in retail (not merged); written as one branch.

// Opaque_140215c20_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140215c20_child;

namespace {
// Struct_140215c20_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140215c20_container {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140215c20_container) == 0x8, "Struct_140215c20_container layout");
}

namespace {
// Struct_140215c20_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140215c20_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140215c20_node) == 0x20, "Struct_140215c20_node layout");
}

extern "C" int sub_140215c20(Struct_140215c20_node* node /* src: GUESS (low) */) {
    typedef void* (*fn4_t)(void*);
    typedef int (*fn2_t)(void*);
    typedef void* (*fn5_t)(void*, int, void*);
    typedef int (*fn3_t)(void*, int);
    if (node == 0) return 0;
    int kind = node->shapeType;  // src: GUESS (medium)
    int total = 0;  // src: GUESS (medium)
    if (kind == 3) return 1;
    if (kind == 9 || kind == 10 || kind == 0x17 || kind == 0x18) {
        char buffer[512];  // src: GUESS (low) scratch for the iterator's output
        Struct_140215c20_container* container = (Struct_140215c20_container*)((fn4_t)(((void**)node->unk00))[4])(node);  // src: GUESS (medium)
        int iter = ((fn2_t)(((void**)container->unk00))[2])(container);  // src: GUESS (medium)
        while (iter != -1) {
            Opaque_140215c20_child* child = (Opaque_140215c20_child*)((fn5_t)(((void**)container->unk00))[5])(container, iter, buffer);  // src: GUESS (medium)
            if (child == 0) break;
            int childCount = sub_140215c20((Struct_140215c20_node*)child);  // src: GUESS (medium)
            total += childCount;
            iter = ((fn3_t)(((void**)container->unk00))[3])(container, iter);
        }
        return total;  // src: GUESS (low)
    }
    return 10;
}
