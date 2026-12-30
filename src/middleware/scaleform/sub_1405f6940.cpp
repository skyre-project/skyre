// name: BNETRequester::CancelRequestByName  // src: GUESS (confidence: low) (under the lock takes a request with the given group and name out of the list; returns whether it was there)
// sub_1405f6940: locked wrapper around sub_1405fd110 on sub-object at +8
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1405f6940_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f6940_a1 {
    unsigned char _pad_0[0x8];
    unsigned char requestList[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f6940_a1) == 0x20, "Struct_1405f6940_a1 layout");
}

namespace {
// Struct_1405f6940_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f6940_sub {
    unsigned char _pad_0[0x8];
    long long tail;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    int pendingCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1405f6940_sub) == 0x40, "Struct_1405f6940_sub layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char BNETRequestList_CancelRequest(int key, const char* name, long long* head, int* a4, long long* a5);  // 1405fd110

namespace {
struct TempHolder {
    int tag;
    int pad;
    void* ptr;
    int tail;
    __forceinline TempHolder() : ptr(nullptr), tail(0) {}
    __forceinline ~TempHolder() { FreeBlockAndNull(&ptr); }
};

struct CsLock {
    LPCRITICAL_SECTION cs;
    __forceinline CsLock(LPCRITICAL_SECTION c) : cs(c) { EnterCriticalSection(c); }
    __forceinline ~CsLock() {
        if (cs)
            LeaveCriticalSection(cs);
    }
};
}  // namespace

extern "C" bool sub_1405f6940(Struct_1405f6940_a1* self /* src: GUESS (medium) */, int key /* src: GUESS (medium) */, const char* requestNameText /* src: GUESS (medium) */) {
    Struct_1405f6940_sub* sub = (Struct_1405f6940_sub*)&self->requestList;
    TempHolder tmp;
    bool res;
    {
        CsLock lock((LPCRITICAL_SECTION)&self->lock);
        --sub->pendingCount;
        res = BNETRequestList_CancelRequest(key, requestNameText, (long long*)sub, &tmp.tag, &sub->tail) != 0;
    }
    return res;
}
