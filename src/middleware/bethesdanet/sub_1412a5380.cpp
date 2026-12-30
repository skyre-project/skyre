// name: BSPlatform::BSBNetAccountManager::ListLegalDocumentsAndWait  // src: GUESS (confidence: low) (BNet result/document callback dispatch: flush holder array, build functor, dispatch, return status)
// locals: src: GUESS (confidence: medium) (named from their use)
// BNet result/document callback dispatch: flush holder array, build functor, dispatch, return status.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1412a5380_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a5380_a3 {
    unsigned long long documents;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int documentCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412a5380_a3) == 0x18, "Struct_1412a5380_a3 layout");
}

extern "C" char DAT_141ad8660[];

extern "C" void BSPlatform_LegalDocument_dtor(void* p);  // 1412ac7e0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned long long BSPlatform_Legal_ListLegalDocuments(void* owner, unsigned char a2, void* f);  // 1412a5470
extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long key);  // 1412b2be0

namespace {
struct Functor {
    void** vt;
    unsigned* ref;
    void* arr;
};
}

extern "C" unsigned sub_1412a5380(void* object /* src: GUESS (low) */, unsigned char includeHidden /* src: GUESS (medium) */, Struct_1412a5380_a3* docArray /* src: GUESS (medium) */) {
    unsigned long long rbx = docArray->documents;
    unsigned result = 2;
    if (rbx) {
        unsigned unk10 = docArray->documentCount;
        if (unk10) {
            unsigned long long remaining = unk10;
            do {
                BSPlatform_LegalDocument_dtor((void*)rbx);
                rbx += 0x40;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)docArray);
        docArray->documentCount = 0;
    }
    if (!*(void**)object || !*((char*)*(void**)object + 0xA))
        return 3;
    alignas(8) unsigned char f_ff[0x40];  // frame_fix: retail frame object v12 (f), class 25
    typedef Functor f_ff_t;
    f_ff_t& f = *reinterpret_cast<f_ff_t*>(f_ff + 0x0);
    f.vt = (void**)std_Func_impl_no_alloc_lambda_27b8c99d352fae81ae145c8e448efd98_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
    f.ref = &result;
    f.arr = docArray;
    *(void**)((char*)&f + 0x38) = &f;  // frame_fix: std::function _Impl -> its own storage
    unsigned long long r = BSPlatform_Legal_ListLegalDocuments(object, includeHidden, &f);
    BSPlatform_BSAsyncRequestMap_Wait(r);
    return result;
}
