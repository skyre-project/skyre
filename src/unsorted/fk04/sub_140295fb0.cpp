// name: RefHandleHolder::RefHandleHolder  // src: GUESS (confidence: low) (placement-new constructor; takes int and TESObjectREFR*, stores CreateRefHandle result at +0x10)
// sub_140295fb0: constructor initializing fields, embedded sub-object at +0x50, and ref handle at +0x10
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
struct Opaque_140295fb0_a1;

struct TESObjectREFR;

extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char* sub_140227ed0(void* a);
extern "C" void sub_140296110(void* a);
extern "C" void dtor_140295fb0(void* a);

extern "C" unsigned int DAT_14219e55c;

namespace {

struct Sub50Base {
    char pad[0x18];
    __forceinline Sub50Base() {
        sub_140227ed0(this);
    }
    __forceinline ~Sub50Base() {
        dtor_140295fb0(this);
    }
};

struct Sub50 : Sub50Base {
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint8_t f30;
    __forceinline Sub50() : Sub50Base(), f18(0), f20(0), f28(0), f30(0) {}
};

struct Obj {
    uint32_t f00;
    uint32_t pad04;
    uint64_t f08;
    uint32_t f10;
    char pad14[0x0c];
    uint32_t f20;
    char pad24[0x0c];
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    Sub50 sub50;

    __forceinline Obj(int a2, TESObjectREFR* a3)
        : f00(a2),
          f08(0),
          f10(0),
          f20(0),
          f30(0),
          f38(0),
          f40(0),
          f48(0),
          sub50() {
        sub_140296110(this);
        unsigned int h;
        if (a3 && (a3->_refCount & 0x3FF) == 0) {
            h = BSUntypedPointerHandle_16_10_hNull;
        } else {
            unsigned int tmp;
            CreateRefHandle(&tmp, a3);
            h = tmp;
        }
        f10 = h;
    }
};

}  // namespace

extern "C" void* sub_140295fb0(Opaque_140295fb0_a1* self, int formType /* src: GUESS (low) */, TESObjectREFR* reference) {
    __assume(self != nullptr);
    return new (self) Obj(formType, reference);
}
