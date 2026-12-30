// name: MarketplaceRequest_UseCachedOrStart_1405956a0  // src: GUESS (confidence: low) (uses the platform's cached list when there is one, else starts the request; then frees the text at +8)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_1405956a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405956a0_a2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1405956a0_a2) == 0x10, "Struct_1405956a0_a2 layout");
}

extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1432049c0;
extern "C" unsigned char sub_1412566d0(void* a, void* out);
extern "C" void BNETRequester_RequestCuratedList(void* obj, int op, void* p, unsigned int v);  // 1405f5270
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int k, char* a, unsigned int v, int z);  // 140587640
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

// Resolves a record via sub_1412566d0; on miss, builds an array of 0x2a8-byte entries and tears it down.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405956a0(char* unusedArg /* src: GUESS (low) */, Struct_1405956a0_a2* requestRec /* src: GUESS (medium) */) {
    (void)unusedArg;
    char* curatedHandle = 0;
    // one BSTArray (retail rsp+0x28): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned int n[4];
    } arrObj;
    void*(&contents)[2] = arrObj.h;
    unsigned int(&contentArray)[4] = arrObj.n;
    curatedHandle = 0;
    if (sub_1412566d0(g_pBSPlatform_BSBethesdaPlatform, &curatedHandle)) {
        BNETRequester_RequestCuratedList(g_pRequester, 2, curatedHandle, *(unsigned int*)requestRec);
    } else {
        BSTArrayHeapAllocator_ctor((char*)contents);
        BSTArrayBase_ctor((char*)contentArray);
        BSPlatform_NotifyUserContentEvent(0x25u, (char*)contents, *(unsigned int*)requestRec, 0);
        char* e = (char*)contents[0];
        if (e) {
            if (contentArray[0]) {
                size_t n = contentArray[0];
                do {
                    (*(void (**)(void*, unsigned long long))(*(void**)e))(e, 0);
                    e += 0x2a8;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(contents);
            contentArray[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)contentArray);
        BSTArrayHeapAllocator_dtor(contents);
    }
    BSFixedString_Release(&curatedHandle);  // retail 0x14059577e: rcx = &curatedHandle (rsp+0x60), the string sub_1412566d0 filled
    FreeBlockAndNull(&requestRec->unk08);
}
