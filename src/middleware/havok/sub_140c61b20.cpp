// name: hkSerializeMultiMap::removeByIndex_140c61b20  // src: GUESS (confidence: medium) (takes a node out of its key's chain, corrects the map entry when it was the first and puts it into the free list)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
extern "C" int hkMapBase_findKey(void* p, unsigned long long k);  // 140aa6700
struct Ent {
    long long k;
    int link;
    int pad;
};
extern "C" int sub_140c61b20(long long* self, unsigned long long key /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    long long nodes = *self;
    int link = ((Ent*)nodes)[index].link;
    Ent* ent = &((Ent*)nodes)[index];
    int reloadedLink = link;
    if (link == -1) {
        Ent* headEntry = &((Ent*)self[2])[(int)hkMapBase_findKey(self + 2, key)];
        reloadedLink = headEntry->link;
        if (reloadedLink == index) {
            *(long long*)&headEntry->link = -1;
            reloadedLink = index;
        } else {
            int headIndex = ((Ent*)*self)[reloadedLink].link;
            if (headIndex == index) {
                ((Ent*)*self)[reloadedLink].link = -1;
                reloadedLink = index;
            } else {
                *(long long*)&headEntry->link = headIndex;
                ((Ent*)*self)[index].k = ((Ent*)*self)[reloadedLink].k;
            }
        }
    } else {
        link = index;
        *ent = ((Ent*)nodes)[reloadedLink];
        reloadedLink = ent ? ((Ent*)nodes)[0].link * 0 + reloadedLink : reloadedLink;
    }
    ((Ent*)*self)[reloadedLink].link = ((int*)self)[8];
    ((int*)self)[8] = reloadedLink;
    return link;
}
