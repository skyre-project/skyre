// name: bnet::Legal::NewAcceptLegalDocumentsTask  // src: GUESS (confidence: medium) (Allocates a 0x1D0 object and forwards a copied (refcounted) pair plus *a2 to bnet::Legal::AcceptLegalDocumentRequest::AcceptLegalDocument)
#include <intrin.h>
#include "global_names.h"  // global names
struct P16 {
    unsigned long long lo, hi;
};

extern "C" void* (*DAT_143356368)(unsigned int size);
extern "C" long long sub_1413a8170(void* obj, P16* lhs, P16* rhs, long long list, void* callback);

// Allocates a 0x1D0 object and forwards a copied (refcounted) pair plus *rhsPair to sub_1413a8170.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141319470(unsigned long long* sharedSession /* src: GUESS (medium) */, P16* rhsPair /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1d0);
    P16 rhsCopy = *rhsPair;
    P16 lhsPair;
    lhsPair.lo = 0;
    lhsPair.hi = 0;
    if (sharedSession[1]) {
        _InterlockedIncrement((volatile long*)((char*)sharedSession[1] + 8));
    }
    lhsPair.lo = sharedSession[0];
    lhsPair.hi = sharedSession[1];
    return sub_1413a8170(obj, &lhsPair, &rhsCopy, list, callback);
}
