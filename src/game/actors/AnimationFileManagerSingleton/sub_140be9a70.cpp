// name: AnimationFileEntry::AnimationFileEntry  // src: GUESS (confidence: low) (placement-new wrapper building a 0x68-byte object that copies a BSTArray from src and stores a vtabl)
// sub_140be9a70: constructs a 0x68-byte object with an embedded sub-object and array
#include <stdint.h>
#include <new>
#include "global_names.h"

extern "C" char DAT_1420c5d20[];
extern "C" long long* BSTArray_T_ctor(void* self, void* src);  // 140bea660: BSTArray copy ctor
extern "C" long long BSTArray_CtorWithCapacity(void* self, unsigned int n);  // 140bead90: BSTArray_CtorWithCapacity
extern "C" void AnimationFileManagerSingleton_dtor_eaea0(void*);  // 140beaea0: AnimationFileManagerSingleton dtor

namespace {
struct SubMember {
    char pad[0x18];
    __forceinline SubMember(long long src /* src: GUESS (medium) */) {
        BSTArray_T_ctor(this, (void*)src);
    }
    __forceinline ~SubMember() {
        AnimationFileManagerSingleton_dtor_eaea0(this);
    }
};

struct TargetObj {
    uint32_t f00;
    uint32_t pad04;
    SubMember sub08;
    char sub20[0x18];
    uint32_t f38;
    uint32_t pad3C;
    void* f40;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    uint8_t f60;
    uint8_t f61;

    // Ctor args are stored into fields; the source block is read at +0x18 for the array count.
    __forceinline TargetObj(int value /* src: GUESS (low) */,
                            long long src /* src: GUESS (medium) */,
                            long long auxA /* src: GUESS (low) */,
                            long long auxB /* src: GUESS (low) */,
                            char flag /* src: GUESS (medium) */,
                            long long auxC /* src: GUESS (low) */)
        : f00(0), sub08(src) {
        BSTArray_CtorWithCapacity(sub20, *(unsigned*)(src + 0x18));
        f38 = value;
        f40 = g_EmptyCallbackFunctor;
        f48 = auxA;
        f50 = auxB;
        f58 = auxC;
        f60 = 1;
        f61 = flag;
    }
};
}

extern "C" void* sub_140be9a70(void* storage /* src: GUESS (high) */,
                               int value /* src: GUESS (low) */,
                               long long src /* src: GUESS (medium) */,
                               long long auxA /* src: GUESS (low) */,
                               long long auxB /* src: GUESS (low) */,
                               char flag /* src: GUESS (medium) */,
                               long long auxC /* src: GUESS (low) */) {
    __assume(storage != nullptr);
    return new (storage) TargetObj(value, src, auxA, auxB, flag, auxC);
}
