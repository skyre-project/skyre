// name: FullObj::FullObj  // src: GUESS (confidence: low) (placement-new copy constructor; sets BaseObj vtable then derived vtable, copies member and fields)
// sub_1414252e0: move constructor for polymorphic object (vtable 0x141ae7b00, base 0x141ae7ae8)
#include <stddef.h>
#include <stdint.h>
#include <new>

extern "C" char vtbl_141ae7ae8[];
extern "C" char vtbl_141ae7b00[];

extern "C" long long* bnet_std_Functional_assign_04030(void* self, void* other);  // 141304030
extern "C" long long FixedString_FixedString_Move_86720(void* dst, void* source);  // 141386720

namespace {

typedef void (*DeleterFn)(long long);

struct TempHolder {
    long long ptr;
    DeleterFn deleter;

    __forceinline ~TempHolder() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct SboMember {
    long long ptr;
    DeleterFn deleter;
    char storage[0x60];

    __forceinline SboMember(SboMember* other) : ptr(0), deleter(nullptr) {
        if (this != other) {
            long long otherPtr = other->ptr;
            if (otherPtr && otherPtr == reinterpret_cast<long long>(&other->storage[0])) {
                typedef long long* (*CloneFn)(long long, TempHolder*, char*, unsigned int);
                CloneFn fn = *reinterpret_cast<CloneFn*>(*reinterpret_cast<long long*>(otherPtr) + 0x18);
                {
                    TempHolder tmp;
                    long long* res = fn(otherPtr, &tmp, this->storage, 0x60u);
                    bnet_std_Functional_assign_04030(&this->ptr, res);
                }
                DeleterFn del = other->deleter;
                other->deleter = nullptr;
                long long oldPtr = other->ptr;
                other->ptr = 0;
                if (del) {
                    del(oldPtr);
                }
                if (del) {
                    del(0);
                }
            } else {
                bnet_std_Functional_assign_04030(&this->ptr, &other->ptr);
            }
        }
    }

    __forceinline ~SboMember() {
        DeleterFn del = deleter;
        deleter = nullptr;
        long long oldPtr = ptr;
        ptr = 0;
        if (del) {
            del(oldPtr);
            del(0);
        }
    }
};

struct BaseObj {
    void* vftable;
    SboMember member;
    long long field_78;
    long long pad_80;
    long long field_88;

    __forceinline BaseObj(BaseObj* other)
        : vftable(vtbl_141ae7ae8),
          member(&other->member) {
        field_78 = other->field_78;
        field_88 = other->field_88;
    }

    __forceinline ~BaseObj() {}
};

struct SubObj90 {
    char data[0x220];

    __forceinline SubObj90(SubObj90* other) {
        FixedString_FixedString_Move_86720(this, other);
    }
};

struct FullObj : BaseObj {
    SubObj90 sub90;
    long long field_2b0;
    unsigned char field_2b8;

    __forceinline FullObj(FullObj* other)
        : BaseObj(other),
          sub90(&other->sub90) {
        field_2b0 = other->field_2b0;
        field_2b8 = other->field_2b8;
        vftable = vtbl_141ae7b00;
    }
};

}  // namespace

extern "C" void* sub_1414252e0(void* self, void* source /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) FullObj(static_cast<FullObj*>(source));
}
