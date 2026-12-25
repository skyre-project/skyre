// name: RbTree_EraseAndGetSuccessor  // src: GUESS (confidence: medium) (finds in-order successor, unlinks node via sub_140128b10, frees 0x30-byte node, returns successor th)
// locals: src: GUESS (confidence: medium) (named from their use)
// Tree successor lookup (MSVC _Tree node walk), then tree-node free via thunk (size 0x30).
namespace {
struct RbNode {
    RbNode* l;     // +0x00
    RbNode* p;     // +0x08
    RbNode* r;     // +0x10
    char color;    // +0x18
    char isnil;    // +0x19
};
struct RbTree;

extern "C" RbNode* std_Tree_Extract_28b10(RbTree* tree, RbNode* z);  // 140128b10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

}  // namespace
extern "C" RbNode** sub_140128a80(RbTree* object /* src: GUESS (low) */, RbNode** out /* src: GUESS (medium) */, RbNode* a3) {
    RbNode* i = a3->r;
    RbNode* child = a3;
    RbNode* leftmost;
    if (i->isnil) {
        for (i = a3->p; !i->isnil; i = i->p) {
            if (child != i->r)
                break;
            child = i;
        }
    } else {
        leftmost = i->l;
        if (!leftmost->isnil) {
            do {
                i = leftmost;
                leftmost = leftmost->l;
            } while (!leftmost->isnil);
        }
    }
    RbNode* v8 = std_Tree_Extract_28b10(object, a3);
    operator_delete_sized(v8, 0x30u);
    *out = i;
    return out;
}
