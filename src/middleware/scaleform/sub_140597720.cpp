// name: MissingContent_CancelAllRequests  // src: GUESS (confidence: medium) (cancels every open request of the table 143210ed0 and frees the table)
// sub_140597720: release all handles in the 0x30-stride table at DAT_143210ed0, then free the table and reset its count.
#include "global_names.h"  // global names

namespace {
// Struct_140597720_DAT_143210ed0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140597720_DAT_143210ed0_el {
    unsigned char request[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140597720_DAT_143210ed0_el) == 0x30, "Struct_140597720_DAT_143210ed0_el layout");
}

namespace {
// Struct_140597720_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140597720_e {
    unsigned char _pad_0[0x10];
    long long requestHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140597720_e) == 0x18, "Struct_140597720_e layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BNETRequester_CancelRequest(void* mgr, long long handle);  // 1405f6ab0

extern "C" unsigned int DAT_143210ee0;
extern "C" void* DAT_143210ed0;
extern "C" long long DAT_143210ef8;
extern "C" void* DAT_1432049c0;

extern "C" void sub_140597720() {
    unsigned int n = g_MissingContent_CancelAndClear_BSTArrayBase;
    for (size_t i = 0; i < n; i++) {
        Struct_140597720_e* e = (Struct_140597720_e*)((Struct_140597720_DAT_143210ed0_el*)g_pArrayElem)[i].request;
        if (e->requestHandle != -1LL) {
            BNETRequester_CancelRequest(g_pRequester, e->requestHandle);
            e->requestHandle = -1LL;
            n = g_MissingContent_CancelAndClear_BSTArrayBase;
        }
    }
    if (g_MissingContent_CancelAndClear_qword_3 != -1LL) {
        BNETRequester_CancelRequest(g_pRequester, g_MissingContent_CancelAndClear_qword_3);
        n = g_MissingContent_CancelAndClear_BSTArrayBase;
        g_MissingContent_CancelAndClear_qword_3 = -1LL;
    }
    char* p = (char*)g_pArrayElem;
    if (p) {
        n = g_MissingContent_CancelAndClear_BSTArrayBase;
        if (n) {
            size_t rdi = n;
            do {
                FreeBlockAndNull((void**)(p + 0x18));
                FreeBlockAndNull((void**)p);
                p += 0x30;
            } while (--rdi);
        }
        BSTArrayHeapAllocator_Deallocate(&g_pArrayElem);
        g_MissingContent_CancelAndClear_BSTArrayBase = 0;
    }
}
