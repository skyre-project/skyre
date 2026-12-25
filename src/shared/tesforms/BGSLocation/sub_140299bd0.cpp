// name: BGSLocation::FindLocationWithKeyword  // src: FO4_PDB (BGSLocation::FindLocationWithKeyword, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.893), agrees with candidate rank 1)
// sub_140299bd0 -- walk a linked list (node->+0x48 next): return first node whose embedded
// object (at +0x30) virtual slot 4 accepts p2; if p2 is null return p1 unchanged.
#include "types/BGSKeywordForm.h"
#include "types/BGSLocation.h"
#include "types/BGSKeyword.h"
extern "C" BGSLocation* sub_140299bd0(BGSLocation* head /* src: GUESS (medium) */, BGSKeyword* apKeyword /* name src: FO4_PDB */) {
    if (!apKeyword)
        return head;  // src: GUESS (low)
    bool found = false;
    while (head && !found) {
        BGSKeywordForm* keywordForm = &static_cast<BGSKeywordForm&>(*head);  // src: GUESS (medium) -- BGSKeywordForm base at +0x30
        found = keywordForm->HasKeyword(apKeyword);
        if (!found)
            head = head->parentLoc;  // next node (parentLoc)
    }
    return head;  // src: GUESS (low)
}
