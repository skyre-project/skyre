// name: CompareCatalogEntriesByPluginName  // src: GUESS (confidence: medium) (less-than of the first plugin file name of two content catalog entries passed by value; sort predicate)
// sub_140a747c0: string-key less-than compare of two objects, then releases both objects' sub-members.
#include "types/Struct_140a6de20.h"
#include <stdint.h>

// Opaque_140a747c0_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a747c0_unusedCtx;

extern "C" const char* GetContentPluginFileName(void* self);  // 140a6e040
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" bool sub_140a747c0(Opaque_140a747c0_unusedCtx* unusedCtx /* src: GUESS (low) */, Struct_140a6de20* lhs /* src: GUESS (medium) */, Struct_140a6de20* rhs /* src: GUESS (medium) */) {
    char* rhsKey = (char*)GetContentPluginFileName(rhs);  // src: GUESS (low)
    char* lhsKey = (char*)GetContentPluginFileName(lhs);  // src: GUESS (low)
    long long keyDelta = rhsKey - lhsKey;  // src: GUESS (medium)
    bool r;  // src: GUESS (medium)
    for (;;) {
        unsigned char c = *lhsKey;  // src: GUESS (medium)
        if (c != (unsigned char)lhsKey[keyDelta]) {
            r = c < (unsigned char)lhsKey[keyDelta];
            break;
        }
        ++lhsKey;
        if (!c) {
            r = false;
            break;
        }
    }
    // release sub-members of lhs, then rhs
    BSTArray_BSFixedString_dtor(&lhs->fileNames);
    FreeBlockAndNull(&lhs->unk40);
    FreeBlockAndNull_Member08(&lhs->unk28);
    BSPlatform_ContentId_dtor(lhs);
    BSTArray_BSFixedString_dtor(&rhs->fileNames);
    FreeBlockAndNull(&rhs->unk40);
    FreeBlockAndNull_Member08(&rhs->unk28);
    BSPlatform_ContentId_dtor(rhs);
    return r;
}
