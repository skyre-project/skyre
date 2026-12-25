// name: CombatBehaviorTreeNode::SelectWeightedChild  // src: GUESS (confidence: medium) (loops children, skips bitset-marked ones, weighted roll via vcall +0x50, picks a random candidate an)
// Scans a2's items (vcall +0x50 weight), collects candidate indices into a scrap array, and sets one bit in *a1.
#include "types/CombatBehaviorTreeValueNodeT.h"
#include "types/CombatBehaviorTreeNode.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ScrapArray {
    unsigned long long hdr;
    void* data;
};
struct IAllocatorFunctor {
    void* vt;
    void* p;
};

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_1417f7cf0;

extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0

extern "C" unsigned sub_14086fba0(int* bitset /* src: GUESS (medium) */, CombatBehaviorTreeNode* node /* src: GUESS (medium) */) {
    // ONE BSScrapArray (retail rsp0-0x60): head (0x10) + cap (+0x10) + size block (+0x18, rsp0-0x48);
    // sub_140ce11f0 / sub_140ce0a20 read and write cap/size at +0x10/+0x18
    struct {
        ScrapArray head;
        unsigned cap;
        unsigned pad;
        unsigned sz[4];
    } sa;
    static_assert(sizeof(sa) == 0x28, "retail layout");
    ScrapArray& head = sa.head;  // src: GUESS (medium) scrap array header
    _mm_storeu_si128((__m128i*)&head, _mm_setzero_si128());
    unsigned& cap = sa.cap;  // src: GUESS (medium) scrap array capacity
    cap = 0;
    unsigned(&sizes)[4] = sa.sz;  // src: GUESS (medium) scrap array size block
    BSTArrayBase_ctor(sizes);
    unsigned selected = 0xFFFFFFFF;  // src: GUESS (medium) returned index
    for (unsigned childIndex = 0; childIndex < node->childCount; childIndex++) {  // src: GUESS (medium) loop index over children
        int bitWord = *bitset;  // src: GUESS (medium) snapshot of bit set
        if (!_bittest((long*)&bitWord, childIndex)) {
            CombatBehaviorTreeNode** children = node->children;  // src: GUESS (medium) children array
            CombatBehaviorTreeNode* item = children[childIndex];  // src: GUESS (medium) child object
            float weight = ((float (*)(void*))(*(const CombatBehaviorTreeValueNodeT_vtbl**)item)->GetValue)(item);  // src: GUESS (medium) candidate weight
            unsigned rnd = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFFu);  // src: GUESS (low) random roll
            float roll = (float)(long long)rnd * kFloat_2p328306em10;  // src: GUESS (low) scaled roll
            if (roll <= weight) {
                IAllocatorFunctor alloc;  // src: GUESS (medium) allocator functor
                alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                alloc.p = &head;
                unsigned slot = BSTArrayBase_AddUninitialized(sizes, &alloc, cap, 4);  // src: GUESS (medium) allocated slot
                alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFF)
                    ((unsigned*)head.data)[slot] = childIndex;
            }
        }
    }
    unsigned count = sizes[0];  // src: GUESS (medium) number of candidates
    if (count) {
        unsigned pick = BSRandom_UnsignedInt(GetSharedRandomGenerator(), count);  // src: GUESS (medium) random pick
        selected = ((unsigned*)head.data)[pick];
        *bitset |= 1 << selected;
    }
    if (head.data)
        BSScrapArrayAllocator_Deallocate(&sa);
    sizes[0] = 0;
    BSTArrayBase_dtor_e0ca0(sizes);
    return selected;  // src: GUESS (low)
}
