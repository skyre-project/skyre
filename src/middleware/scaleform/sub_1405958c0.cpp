// name: MarketplaceRequest_UseCachedByNameOrStart  // src: GUESS (confidence: low) (looks a name up in the platform's cache and uses that, else starts the request; then frees the text at +8)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches a named lookup; on miss, runs a vtable-driven teardown over a 0x2a8-stride array, then calls sub_14010d6a0.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405958c0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405958c0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char requestName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405958c0_a2) == 0x10, "Struct_1405958c0_a2 layout");
}

extern "C" char DAT_141b58020[];
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1432049c0;

extern "C" unsigned char sub_141256710(void* a, char* b, void** c);
extern "C" void BNETRequester_RequestCuratedList(void* g, unsigned id, void* v, unsigned code);  // 1405f5270
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned ecx, void* rdx, unsigned r8d, bool r9b);  // 140587640
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405958c0(void* unusedArg /* src: GUESS (low) */, Struct_1405958c0_a2* requestRec /* src: GUESS (medium) */) {
    void* what = 0;
    void** unk08 = (void**)requestRec->requestName;
    char* requestName = (char*)*unk08;
    char* requestNameText = requestName ? requestName : str_Empty_19;
    if (sub_141256710(g_pBSPlatform_BSBethesdaPlatform, requestNameText, &what)) {
        BNETRequester_RequestCuratedList(g_pRequester, 0x13, what, ((unsigned int*)requestRec)[0]);
    } else {
        // one BSTArray (retail rsp+0x28): {data, cap} with the size at +0x10
        struct {
            void* h[2];
            unsigned n[4];
        } arrObj;
        void*(&contents)[2] = arrObj.h;
        unsigned(&contentArray)[4] = arrObj.n;
        BSTArrayHeapAllocator_ctor((char*)contents);
        BSTArrayBase_ctor((char*)contentArray);
        BSPlatform_NotifyUserContentEvent(0x33, contents, ((unsigned int*)requestRec)[0], true);
        char* p = (char*)contents[0];
        if (p) {
            if (contentArray[0]) {
                unsigned n = contentArray[0];
                do {
                    (*(void (**)(void*, unsigned))(*(char**)p))(p, 0);
                    p += 0x2a8;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(contents);
            contentArray[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(contentArray);
        BSTArrayHeapAllocator_dtor(contents);
    }
    BSFixedString_Release(&what);
    FreeBlockAndNull(unk08);
}
