// name: GASStringNode::ResolveLowercase_Impl  // src: SCALEFORM_SDK (declared in GFxASString.h; makes the lower case text and keeps its node)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0a930: lazy string-keyed resolve of a cached object pointer with refcount release.
#include "types/GString__DataDesc.h"
#include "types/GASStringNode.h"
#include "types/GASStringManager.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d0a930_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0a930_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d0a930_ULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0a930_ULL_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" void** GASStringManager_CreateStringNode_0a130(GASStringManager* self, char* str, unsigned long long len);  // 140d0a130
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d0a930(long long* self) {
    GASStringNode* rbx = (GASStringNode*)*self;
    if (rbx->pLower == nullptr) {
        unsigned long long sourceText, lowerCopy;
        void** r = GString_ctor_fc860((void**)&sourceText, (const char*)rbx->pData);
        GString_ToLower((unsigned long long*)r, &lowerCopy);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)(sourceText & ~3ULL))->RefCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(sourceText & ~3ULL));
        GASStringManager* rsi = (GASStringManager*)*(char**)((unsigned long long)rbx & ~0x7FFULL);
        const char* str = ((GString__DataDesc*)(lowerCopy & ~3ULL))->Data;
        GASStringNode* unk40;
        if (((lowerCopy & ~3ULL) + 0xC) == 0) {
            unk40 = rsi->pEmptyStringNode;
        } else {
            unsigned long long n = -1;
            do
                ++n;
            while (str[n]);
            unk40 = (GASStringNode*)GASStringManager_CreateStringNode_0a130(rsi, (char*)str, n);
        }
        void* emptyStringNode = (void*)rsi->pEmptyStringNode;
        if (unk40 != emptyStringNode) {
            rbx->pLower = unk40;
            if (unk40 != (void*)rbx)
                ++unk40->RefCount;
        }
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)(lowerCopy & ~3ULL))->RefCount, -1) - 1 == 0)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(lowerCopy & ~3ULL));
    }
}
