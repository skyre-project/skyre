// name: BGSListForm::ContainsFormHandle  // src: GUESS (confidence: low) (resolves a handle to read form id at +0x14, then linear-scans an 8-byte-stride entry table for a mat)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1404077e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404077e0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404077e0_a1) == 0x10, "Struct_1404077e0_a1 layout");
}
// sub_1404077e0: resolve handle pair, search 8-byte entry table for matching id, release refs
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0

namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        if (p) {
            char* v9 = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)v9)->DeleteThis();
        }
    }
};
}

extern "C" bool sub_1404077e0(Struct_1404077e0_a1* object /* src: GUESS (low) */, unsigned* refHandle /* src: GUESS (medium) */) {
    RefGuard g;
    BSPointerHandleManagerInterface_GetSmartPointer(refHandle, &g.p);
    if (!g.p)
        return false;
    bool r = false;
    TESObjectREFR* reference = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(refHandle, &reference);
    int unk14 = reference->formID;
    char* handleObject = (char*)&static_cast<BSHandleRefObject&>(*reference);
    if (((_InterlockedExchangeAdd((volatile long*)&reference->_refCount, -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)handleObject)->DeleteThis();
    if (object->count > 0) {
        s64 i = 0;
        long long n = object->count;
        int* unk00 = (int*)object->entries;
        do {
            if (unk14 == *unk00) {
                r = true;
                break;
            }
            ++i;
            unk00 += 2;
        } while (i < n);
    }
    return r;
}
