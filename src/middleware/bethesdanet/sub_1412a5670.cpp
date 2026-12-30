// name: BSTArray_DestroyElements_AndForEach_1412a5670  // src: GUESS (confidence: low) (empties the array of the answer, then calls the platform with a function that fills it; 5 when the platform is off)
// sub_1412a5670: clear holder array, gate on global check, dispatch callback object, return result code.
#include <windows.h>
#include "global_names.h"

extern "C" void BSPlatform_LegalDocument_dtor(void* p);  // 1412ac7e0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned long long bnet_Legal_ListUnacceptedLegalDocuments(void* owner, void* f);  // 1412a5760
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0
extern "C" unsigned char bnet_Account_IsLoggedIn(void* p);  // 1412904a0
extern "C" char DAT_141ad8698[];
extern "C" void* DAT_1433516e0;

namespace {
struct Arr {
    char* data;
    char pad[0x8];
    unsigned count;
};
struct Impl {
    void* vt;
    unsigned* res;
    Arr* ctx;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_1412a5670(void* owner /* src: GUESS (medium) */, Arr* docArray /* src: GUESS (medium) */) {
    unsigned status = 2;
    char* b = docArray->data;
    if (b) {
        unsigned n = docArray->count;
        if (n) {
            do {
                BSPlatform_LegalDocument_dtor(b);
                b += 0x40;
            } while (--n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)docArray);
        docArray->count = 0;
    }
    char* obj = *(char**)owner;
    if (!obj || !obj[0xa])
        return 5;
    if (!bnet_Account_IsLoggedIn(g_BSPlatform_BNetUser))
        return 5;
    alignas(8) unsigned char f_ff[0x40];  // frame_fix: retail frame object v10 (f), class 25
    typedef Impl f_ff_t;
    f_ff_t& f = *reinterpret_cast<f_ff_t*>(f_ff + 0x0);
    f.vt = std_Func_impl_no_alloc_lambda_54f23f4954501cbea2e903cb19af9154_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    f.res = &status;
    f.ctx = docArray;
    *(void**)((char*)&f + 0x38) = &f;  // frame_fix: std::function _Impl -> its own storage
    unsigned long long h = bnet_Legal_ListUnacceptedLegalDocuments(owner, &f);
    BSPlatform_BSAsyncRequestMap_Wait(h);
    return status;
}
