// name: CellGrassData::CellGrassData  // src: LE_MAP (matched by reading the code, confidence: high: new record for a cell's grass array; TESObjectCELL::GetGrassData returns this type; constructor in LE map)
// sub_14020a990: constructs object with BSFixedString and two BSTArray members
#include <stdint.h>
#include <new>
struct Opaque_14020a990_storage;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void dtor_14020b4f0(void*);
extern "C" void dtor_14020b4c0(void*);

namespace {
struct StrMember {
    void* p;
    __forceinline StrMember() {
        void* s = InputEvent_QUserEvent_7eed0();
        BSFixedString_ctor_b1040(&p, s);
    }
    __forceinline ~StrMember() {
        BSFixedString_Release(&p);
    }
};

struct Arr1 {
    char d[0x18];
    __forceinline Arr1() {
        BSTArrayHeapAllocator_ctor(d);
        BSTArrayBase_ctor(d + 0x10);
    }
    __forceinline ~Arr1() {
        dtor_14020b4f0(this);
    }
};

struct Arr2 {
    char d[0x18];
    __forceinline Arr2() {
        BSTArrayHeapAllocator_ctor(d);
        BSTArrayBase_ctor(d + 0x10);
    }
    __forceinline ~Arr2() {
        dtor_14020b4c0(this);
    }
};

struct Obj20a990 {
    uint64_t u0;
    StrMember s8;
    uint64_t u10;
    Arr1 a18;
    Arr2 a30;

    __forceinline Obj20a990() : s8(), u10(0), a18(), a30() {}
};
}

extern "C" void* sub_14020a990(Opaque_14020a990_storage* storage /* src: GUESS (high) */) {
    // placement-new target; caller guarantees non-null storage
    __assume(storage != nullptr);
    return new (storage) Obj20a990();
}
