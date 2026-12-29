// name: GASStringManager::CreateStringNode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859, 1 matched callees agree; declared GASStringNode * GASStringManager::CreateStringNode(wchar_t const *))
// sub_140d0a300: acquire handle, call sub_140d0a130 on payload, release (dispose via global vtable at +0x60 when last ref).
#include "types/GString__DataDesc.h"
#include "types/GASStringManager.h"
#include "types/GASStringNode.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d0a300_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d0a300_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" void GString_ctor_fc9d0(unsigned long long* p);  // 140cfc9d0
extern "C" void GString_assign_fd550(unsigned long long* p, void* src);  // 140cfd550
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASStringNode* sub_140d0a300(GASStringManager* self, void* src /* src: GUESS (medium) */) {
    unsigned long long v6;
    GString_ctor_fc9d0(&v6);
    GString_assign_fd550(&v6, src);
    void** r = GASStringManager_CreateStringNode_0a130((long long)self,
                                                       (char*)&((GString__DataDesc*)(v6 & ~3ULL))->Data[0],
                                                       *(unsigned long long*)(v6 & ~3ULL) & 0x7fffffffffffffffULL);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(v6 & ~3ULL))->RefCount, -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(v6 & ~3ULL));
    }
    return (GASStringNode*)r;
}
