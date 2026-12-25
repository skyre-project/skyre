// name: BSScript::ObjectInfo::ObjectInfo  // src: GUESS (confidence: low) (placement-new constructor; four BSFixedString-like handles, a +0x20 sub-object, zeroed flags)
// sub_1414e2c80: Constructor for 0x40-byte object with four string handles and +0x20 sub-object
#include <stdint.h>
#include <new>
struct Opaque_1414e2c80_obj;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst /* src: GUESS (medium) copy target */, void* src /* src: GUESS (medium) copy source */);  // 140eb1040
extern "C" char* BSScript_ParameterArray_Init(void* data /* src: GUESS (low) sub-object buffer */);  // 1414dcfd0
extern "C" void dtor_1414e2c80(void*);

namespace {

struct StrMember {
    void* p;
    __forceinline StrMember() {
        void* s = InputEvent_QUserEvent_7eed0();  // src: GUESS (low) string source handle
        BSFixedString_ctor_b1040(&p, s);
    }
    __forceinline ~StrMember() {
        dtor_1414e2c80(this);
    }
};

struct Sub20 {
    char data[0x10];
    __forceinline Sub20() {
        BSScript_ParameterArray_Init(data);
    }
    __forceinline ~Sub20() {
        dtor_1414e2c80(this);
    }
};

struct Obj1414e2c80 {
    StrMember m0;
    StrMember m8;
    StrMember m10;
    uint64_t m18;
    Sub20 m20;
    uint8_t m30;
    uint32_t m34;
    StrMember m38;

    __forceinline Obj1414e2c80() {
        m18 = 0;
        *(uint32_t*)&m18 = 0;
        m30 = 0;
        m34 = 0;
    }
};

}  // namespace

extern "C" void* sub_1414e2c80(Opaque_1414e2c80_obj* obj /* src: GUESS (high) placement target for constructor */) {
    __assume(obj != nullptr);
    return ::new (obj) Obj1414e2c80();
}
