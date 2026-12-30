// name: MissingContent_OnRecordReady  // src: GUESS (confidence: low) (takes a counted copy of the handle, goes on with the list and returns 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140599410: copy-ref a shared-control pair, call helpers, release control block; returns true
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140599410_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140599410_v2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140599410_v2) == 0x10, "Struct_140599410_v2 layout");
}

namespace {
// Struct_140599410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140599410_a1 {
    void* content;                        // 00  src: GUESS (low)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140599410_a1) == 0x10, "Struct_140599410_a1 layout");
}

extern "C" void InstallContent(void* tmp);  // 140599040
extern "C" void MissingContent_DownloadNext();  // 140598e00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140599410(Struct_140599410_a1* object /* src: GUESS (low) */) {
    void* answer[2];
    void** unk08 = nullptr;
    answer[0] = 0;
    answer[1] = 0;
    unk08 = (void**)object->controlBlock;
    if (unk08) {
        _InterlockedIncrement((volatile long*)((Struct_140599410_v2*)unk08)->refCount);
        unk08 = (void**)object->controlBlock;
    }
    answer[0] = object->content;
    answer[1] = unk08;
    InstallContent(answer);
    MissingContent_DownloadNext();
    volatile long* holder = (volatile long*)object->controlBlock;
    if (holder) {
        if (!_InterlockedDecrement(holder + 2)) {
            (*(void (**)(void*))(*(char**)holder))((void*)holder);
            if (_InterlockedExchangeAdd(holder + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)holder + 8))((void*)holder);
        }
    }
    return 1;
}
