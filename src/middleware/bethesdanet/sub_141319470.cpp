// name: bnet::Legal::NewAcceptLegalDocumentsTask  // src: GUESS (confidence: medium) (Allocates a 0x1D0 object and forwards a copied (refcounted) pair plus *a2 to bnet::Legal::AcceptLegalDocumentRequest::AcceptLegalDocument)
#include <intrin.h>
#include "global_names.h"  // global names
struct P16 {
    unsigned long long lo, hi;
};

extern "C" void* (*DAT_143356368)(unsigned int size);
extern "C" long long sub_1413a8170(void* obj, P16* lhs, P16* rhs, long long list, void* callback);

// Allocates a 0x1D0 object and forwards a copied (refcounted) pair plus *a2 to sub_1413a8170.
extern "C" long long sub_141319470(unsigned long long* a1, P16* a2, long long list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1d0);
    P16 v12 = *a2;
    P16 v11;
    v11.lo = 0;
    v11.hi = 0;
    if (a1[1]) {
        _InterlockedIncrement((volatile long*)((char*)a1[1] + 8));
    }
    v11.lo = a1[0];
    v11.hi = a1[1];
    return sub_1413a8170(obj, &v11, &v12, list, callback);
}
