// name: MemoryManager::RemoveNamedEntry  // src: GUESS (confidence: low) (locks CS at self+0x10, decrements count at self+0x38, then forwards name and self to a helper)
// sub_1405f7640: locked wrapper around sub_1405fd110
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1405f7640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f7640_self {
    unsigned char _pad_0[0x8];
    unsigned char tail[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f7640_self) == 0x3C, "Struct_1405f7640_self layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" char BNETRequestList_CancelRequest(int key, const char* name, void* head, void* a4, void* a5);  // 1405fd110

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

extern "C" bool sub_1405f7640(Struct_1405f7640_self* self /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, const char* name /* src: GUESS (low) */) {
    TempHolder tmp;
    bool res;
    {
        // object holds a critical section at +0x10 and a count at +0x38
        CsLock lock((LPCRITICAL_SECTION)&self->lock);
        --self->count;
        // helper (sub_1405fd110, likely UnlinkNodeByKeyAndName) gets the object and the node at self+8
        res = BNETRequestList_CancelRequest(flags, name, self, &tmp.tag, &self->tail) != 0;
    }
    return res;
}
