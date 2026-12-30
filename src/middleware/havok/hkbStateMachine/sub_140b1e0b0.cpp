// name: hkbStateMachine::setInternalState  // src: LE_MAP (?setInternalState@hkbStateMachine@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbStateMachine)
// Copies from the state object a2: the active-transition records (a2+0x10 -> +0xb0, 0x28 bytes each), the two
// byte arrays (a2+0x20 -> +0xc0, a2+0x30 -> +0xd0), the delayed-transition records (a2+0x40 -> +0xe0, 0x18
// bytes each), +0xf0 / +0xf4, the current state through sub_140af94f0(this, a2+0x58), then +0xf8, +0xfc,
// +0x100, +0x101.
#include "types/hkbStateMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_AssignRecords_a0_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_AssignRecords_a0_2 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_AssignBytes_a0_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_AssignBytes_a0_2 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_AssignBytes_a1_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_AssignBytes_a1_2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_140b1e0b0_internalStateIn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1e0b0_internalStateIn {
    unsigned char _pad_0[0x10];
    unsigned char activeTransitions[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int activeCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char transitionFlags[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char wildcardFlags[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char delayedTransitions[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int delayedCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    unsigned int timeInState;                 // 50  src: GUESS (medium)
    unsigned int lastLocalTime;                 // 54  src: GUESS (medium)
    unsigned int currentStateId;                 // 58  src: GUESS (medium)
    unsigned int stateID;                 // 5C  src: GUESS (medium)
    unsigned int nextStartStateIndexOverride;                 // 60  src: GUESS (medium)
    unsigned char stateOrTransitionChanged;                // 64  src: GUESS (medium)
    unsigned char echoNextUpdate;                // 65  src: GUESS (medium)
    unsigned char _pad_66[0x2];
};
static_assert(sizeof(Struct_140b1e0b0_internalStateIn) == 0x68, "Struct_140b1e0b0_internalStateIn layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void sub_140af37a0(char* a);

namespace {

// hkArray {data +0, size +8, capacityAndFlags +0xc} of trivially copied elemSize-byte records: setSize(n) then
// element-wise copy from src (retail inlines hkArray::operator=; the destructor loop only exists for the
// transition-record array).
__forceinline void AssignRecords(char* dstArr, char* const* srcData, int n, int elemSize, bool destroyTail) {
    int old = ((Struct_AssignRecords_a0_2*)dstArr)->unk08;
    int common = n;
    if (n > old)
        common = old;
    int cap = ((Struct_AssignRecords_a0_2*)dstArr)->unk0C & 0x3fffffff;
    if (cap < n) {
        cap += cap;
        int want = n;
        if (n < cap)
            want = cap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, dstArr, want, elemSize);
    }
    if (destroyTail) {
        char* tail = *(char**)dstArr + (long long)n * elemSize;
        int k = old - n - 1;
        if (k >= 0) {
            char* p = tail + (long long)k * elemSize;
            do {
                sub_140af37a0(p);
                p -= elemSize;
            } while (--k >= 0);
        }
    }
    const int words = elemSize / 8;
    {
        const char* s = *srcData;
        char* d = *(char**)dstArr;
        for (long long i = 0; i < (long long)common; ++i, s += elemSize, d += elemSize)
            for (int w = 0; w < words; ++w)
                ((unsigned long long*)d)[w] = ((const unsigned long long*)s)[w];
    }
    {
        const char* s = *srcData + (long long)common * elemSize;
        char* d = *(char**)dstArr + (long long)common * elemSize;
        for (long long left = n - common; left > 0; --left, s += elemSize, d += elemSize) {
            if (d) {
                for (int w = 0; w < words; ++w)
                    ((unsigned long long*)d)[w] = ((const unsigned long long*)s)[w];
            }
        }
    }
    ((Struct_AssignRecords_a0_2*)dstArr)->unk08 = n;
}

// hkArray<char> assignment: reallocates through the heap allocator object (vfunc +0x20 free(ptr, bytes),
// vfunc +0x18 alloc(int& bytesInOut)) when the capacity is short, then copies byte by byte.
__forceinline void AssignBytes(char* dstArr, const char* srcArr) {
    int capf = ((Struct_AssignBytes_a0_2*)dstArr)->unk0C;
    int cap = capf & 0x3fffffff;
    if (cap < ((Struct_AssignBytes_a1_2*)srcArr)->unk08) {
        if (capf >= 0)
            ((void (*)(char*, void*, int))(*(void***)hkContainerHeapAllocator_s_alloc)[0x20 / 8])(hkContainerHeapAllocator_s_alloc, *(void**)dstArr, cap);
        int req = ((Struct_AssignBytes_a1_2*)srcArr)->unk08;
        *(char**)dstArr = ((char* (*)(char*, int*))(*(void***)hkContainerHeapAllocator_s_alloc)[0x18 / 8])(hkContainerHeapAllocator_s_alloc, &req);
        ((Struct_AssignBytes_a0_2*)dstArr)->unk0C = req;
    }
    long long n = ((Struct_AssignBytes_a1_2*)srcArr)->unk08;
    char* d = *(char**)dstArr;
    ((Struct_AssignBytes_a0_2*)dstArr)->unk08 = n;
    const char* s = *(const char**)srcArr;
    for (long long i = 0; i < n; ++i)
        d[i] = s[i];
}

}  // namespace

extern "C" void hkbStateMachine_setCurrentStateID(hkbStateMachine* self, unsigned int v);  // 140af94f0

extern "C" void sub_140b1e0b0(hkbStateMachine* self, Struct_140b1e0b0_internalStateIn* internalStateIn /* name src: FO4_PDB */) {
    AssignRecords((char*)&self->activeTransitions, (char* const*)&internalStateIn->activeTransitions, internalStateIn->activeCount, 0x28, true);
    AssignBytes((char*)&self->transitionFlags, (char*)&internalStateIn->transitionFlags);
    AssignBytes((char*)&self->wildcardTransitionFlags, (char*)&internalStateIn->wildcardFlags);
    AssignRecords((char*)&self->delayedTransitions, (char* const*)&internalStateIn->delayedTransitions, internalStateIn->delayedCount, 0x18, false);
    *(unsigned int*)&self->timeInState = internalStateIn->timeInState;
    *(unsigned int*)&self->lastLocalTime = internalStateIn->lastLocalTime;
    hkbStateMachine_setCurrentStateID(self, internalStateIn->currentStateId);
    self->previousStateID = internalStateIn->stateID;
    self->nextStartStateIndexOverride = internalStateIn->nextStartStateIndexOverride;
    *(unsigned char*)&self->stateOrTransitionChanged = internalStateIn->stateOrTransitionChanged;
    *(unsigned char*)&self->echoNextUpdate = internalStateIn->echoNextUpdate;
}
