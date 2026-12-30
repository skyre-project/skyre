// name: ContentMenu_AcceptLegalDocument  // src: GUESS (confidence: medium) (sends AcceptLegalDocument for a document id through the requester)
// sub_140572020: forwards a2 with descriptor {sub_141253e00, 0} to sub_1405f4170 using global DAT_1432049c0.
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432049c0[];
extern "C" long long BSPlatform_BSBethesdaPlatform_AcceptLegalDocument(char* self, unsigned int document, char* onResult);  // 141253e00
extern "C" long long BNETRequester_StartRequest_f4170(void* a, int b, int c, void* d, void* e);  // 1405f4170

extern "C" long long sub_140572020(s64 a1, int documentId /* src: GUESS (low) */) {
    struct Rec {
        void* fn;
        int v;
    };
    Rec r;
    r.fn = (void*)BSPlatform_BSBethesdaPlatform_AcceptLegalDocument;
    r.v = 0;
    return BNETRequester_StartRequest_f4170(*(void**)g_pRequester, 0x6D, documentId, &r, nullptr);
}
