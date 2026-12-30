// name: DownloadQueue_RequestFile  // src: GUESS (confidence: medium) (looks the file up by its full name and starts the platform's download request)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14059d310: copy a refcounted pair from sub_1405889f0, call sub_1405f6220 with it, then release the pair.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14059d310_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059d310_c {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14059d310_c) == 0x10, "Struct_14059d310_c layout");
}

struct Sp {
    char* p;
    volatile long* c;
};

extern "C" void FindContentFileByFullName(void* out, void* self);  // 1405889f0
extern "C" __int64 BNETRequester_StartRequest_f6220(void* g, unsigned int id, void* self, void* ref);  // 1405f6220
extern "C" void* DAT_1432049c0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14059d310(char* src /* src: GUESS (medium) */) {
    __int64 result = 0;
    Sp foundFile;
    FindContentFileByFullName(&foundFile, src);
    if (foundFile.p) {
        Sp queuedRecord;
        queuedRecord.p = 0;
        queuedRecord.c = 0;
        if (foundFile.c)
            _InterlockedIncrement((volatile long*)((Struct_14059d310_c*)foundFile.c)->refCount);
        queuedRecord = foundFile;
        result = BNETRequester_StartRequest_f6220(g_pRequester, 0x12f, src, &queuedRecord);
    }
    volatile Struct_14059d310_c* controlBlock = (Struct_14059d310_c*)foundFile.c;
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)controlBlock->refCount, -1) == 1) {
            (*(void (**)(volatile long*))(*(char**)controlBlock))((volatile long*)controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)controlBlock + 3, -1) == 1)
                ((NiRefObject*)controlBlock)->DeleteThis();
        }
    }
    return result;
}
