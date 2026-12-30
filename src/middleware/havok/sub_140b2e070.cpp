// name: hkDeepCopier::freeDeepCopy  // src: GUESS (confidence: high) (the closest library function by code is that of hkSerialize.lib; frees a block with its easyAlloc header and what belongs to it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b2e070_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2e070_p {
    long long typeInfo;                    // 00  src: GUESS (medium)
    long long instance;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2e070_p) == 0x10, "Struct_140b2e070_p layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkMemoryRouter_getEasyAllocSize(char* a, char* b);  // 140aa3a50
extern "C" void hkMemoryAllocator_SizedHeaderFree(char* a, char* b);  // 140aa3a70
extern "C" void sub_140c01330(char* a, char* b);

// Walks a per-TLS table of (ptr,arg) pairs under text, invoking sub_140c01330 on non-null entries, then calls sub_140aa3a70.
extern "C" long long sub_140b2e070(char* text /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    long long blockSize = hkMemoryRouter_getEasyAllocSize((char*)value->heap, text);
    int pointerCount = *(int*)(blockSize + (long long)text - 4);
    if (pointerCount) {
        long long remaining = pointerCount;
        long long entryAddress = blockSize - (long long)(pointerCount * 16 + 4) + (long long)text;
        if (pointerCount > 0) {
            do {
                Struct_140b2e070_p* p = (Struct_140b2e070_p*)entryAddress;
                if (p->typeInfo)
                    sub_140c01330((char*)p->typeInfo, (char*)p->instance);
                entryAddress += 16;
                --remaining;
            } while (remaining);
        }
    }
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator_SizedHeaderFree((char*)memoryRouter->heap, text);
    return 0;
}
