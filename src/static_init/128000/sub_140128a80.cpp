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
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" RbNode** sub_140128a80(RbTree* object /* src: GUESS (low) */, RbNode** out /* src: GUESS (medium) */, RbNode* victim /* src: GUESS (medium) */) {
    RbNode* i = victim->r;
    RbNode* child = victim;
    RbNode* leftmost;
    if (i->isnil) {
        for (i = victim->p; !i->isnil; i = i->p) {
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
    RbNode* extracted = std_Tree_Extract_28b10(object, victim);
    operator_delete_sized(extracted, 0x30u);
    *out = i;
    return out;
}
