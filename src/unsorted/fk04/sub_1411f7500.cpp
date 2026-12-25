// name: BSTArray_NiPointer_Destructor  // src: GUESS (confidence: medium) (thin wrapper calling ArrayObj dtor; releases NiPointer elements via refcount at +0x28)
// sub_1411f7500: BSTArray<NiPointer<...>> destructor (refcount at +0x28)
#include <intrin.h>

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {

struct ArrayBase {
    ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ArrayObj {
    void* vt;
    void** data;
    void* alloc;
    struct SizeBase : ArrayBase {
        unsigned int size;
    } sb;

    __forceinline ~ArrayObj() {
        void** p = data;
        if (p) {
            unsigned int n = sb.size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    void* elem = *p;
                    if (elem && _InterlockedExchangeAdd((volatile long*)((char*)elem + 0x28), -1) == 1) {
                        (**(void (***)(void*, unsigned int))elem)(elem, 1);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
                    }
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(this);
            sb.size = 0;
        }
    }
};

}  // namespace

extern "C" void sub_1411f7500(ArrayObj* self) {
    self->ArrayObj::~ArrayObj();
}
