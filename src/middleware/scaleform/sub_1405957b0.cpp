// name: MarketplaceRequest_UseCachedOrStart_1405957b0  // src: GUESS (confidence: low) (uses the platform's cached list when there is one, else starts the request; then frees the text at +8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405957b0: probe global via sub_1412566f0; either notify sub_1405f5270 or build/iterate/destroy a 0x2a8-stride table, then sub_14010d6a0(a2+8).
#include "global_names.h"  // global names

namespace {
// Struct_1405957b0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405957b0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405957b0_a2) == 0x10, "Struct_1405957b0_a2 layout");
}
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1432049c0;
extern "C" unsigned char sub_1412566f0(char* a);
extern "C" unsigned long long BNETRequester_RequestCuratedList(long long self, unsigned requestId, long long what, unsigned state);  // 1405f5270
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned a, char* b, unsigned c, bool d);  // 140587640
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405957b0(char* unusedArg /* src: GUESS (low) */, Struct_1405957b0_a2* requestRec /* src: GUESS (medium) */) {
    long long what = 0;
    // one BSTArray (retail rsp+0x28): {data, cap} with the size at +0x10
    struct alignas(8) ArrObj {
        char h[16];
        unsigned n[4];
    } arrObj;
    char(&contents)[16] = arrObj.h;
    unsigned(&contentArray)[4] = arrObj.n;
    if (((unsigned char (*)(void*, void*))sub_1412566f0)(g_pBSPlatform_BSBethesdaPlatform, &what)) {
        BNETRequester_RequestCuratedList((long long)g_pRequester, 6, what, *(unsigned*)requestRec);
    } else {
        BSTArrayHeapAllocator_ctor(contents);
        BSTArrayBase_ctor((char*)contentArray);
        BSPlatform_NotifyUserContentEvent(0x26u, contents, *(unsigned*)requestRec, 1);
        char* b = *(char**)contents;
        if (b) {
            unsigned n = contentArray[0];
            if (n) {
                do {
                    (*(void (**)(void*, int))(*(char**)b))(b, 0);
                    b += 0x2a8;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate((void**)contents);
            contentArray[0] = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(contentArray);
        BSTArrayHeapAllocator_dtor();
    }
    ((void (*)(void*))BSFixedString_Release)(&what);
    FreeBlockAndNull((void**)requestRec->unk08);
}
