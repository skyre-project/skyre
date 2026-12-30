// name: SetCallbacksAndStart  // src: GUESS (confidence: low) (validates 0x80-byte entry array at +0xD8, installs two std::function callbacks at +0x48/+0x88, then )
// sub_140649030: sets two std::function callbacks on a1 (+0x48 and +0x88) and invokes sub_14064a270
#include "types/Struct_140648d70.h"
#include <stdint.h>

extern "C" void std_Func_class_Reset_move_07640(char* dst, char* src);  // 140607640
extern "C" unsigned int sub_14064a270(void* self, unsigned long long a2);
extern "C" void sub_14064b050(void* dst, void* src);

namespace {

struct FuncBase {
    virtual FuncBase* _Copy(void* where) = 0;
    virtual FuncBase* _Move(void* where) = 0;
    virtual void _Stub2() = 0;
    virtual void _Stub3() = 0;
    virtual void _Delete_this(bool dealloc) = 0;
};

struct Func {
    char storage[0x38];
    FuncBase* impl;

    __forceinline Func() : impl(nullptr) {}

    __forceinline Func(const Func& other) : impl(nullptr) {
        if (other.impl) {
            impl = other.impl->_Copy(this);
        }
    }

    __forceinline Func(Func&& other) : impl(nullptr) {
        if (other.impl) {
            if ((void*)other.impl == (void*)&other) {
                impl = other.impl->_Move(this);
                other._Tidy();
            } else {
                impl = other.impl;
                other.impl = nullptr;
            }
        }
    }

    __forceinline ~Func() {
        _Tidy();
    }

    __forceinline void _Tidy() {
        if (impl) {
            impl->_Delete_this((void*)impl != (void*)this);
            impl = nullptr;
        }
    }

    __forceinline bool _Local() const {
        return (const void*)impl == (const void*)this;
    }

    __forceinline void _Swap_1(Func& right) {
        if (!this->_Local() && !right._Local()) {
            FuncBase* t = this->impl;
            this->impl = right.impl;
            right.impl = t;
        } else {
            Func temp(static_cast<Func&&>(*this));
            sub_14064b050(this, &right);
            sub_14064b050(&right, &temp);
        }
    }

    __forceinline void _Swap_2(Func& right) {
        if (!this->_Local() && !right._Local()) {
            FuncBase* t = this->impl;
            this->impl = right.impl;
            right.impl = t;
        } else {
            Func temp(static_cast<Func&&>(*this));
            std_Func_class_Reset_move_07640((char*)this, (char*)&right);
            std_Func_class_Reset_move_07640((char*)&right, (char*)&temp);
        }
    }

    __forceinline void Assign1(const Func& right) {
        Func(right)._Swap_1(*this);
    }

    __forceinline void Assign2(const Func& right) {
        Func(right)._Swap_2(*this);
    }
};

}  // namespace

extern "C" unsigned int sub_140649030(Struct_140648d70* self /* src: GUESS (medium) */, Func onCallbackA /* src: GUESS (medium) */, Func onCallbackB /* src: GUESS (medium) */) {
    unsigned int entryCount = self->entryCount;  // src: GUESS (medium)
    if (entryCount == 0) {
        return 3;
    }

    unsigned int i = 0;
    char* entries = (char*)self->entries;  // src: GUESS (medium)
    do {
        // each 0x80-byte entry must have its +0x60 field set to -1 before the callbacks are installed
        if (*(uint64_t*)(((uint64_t)i << 7) + entries + 0x60) != 0xFFFFFFFFFFFFFFFFULL) {
            return 1;
        }
        ++i;
    } while (i < entryCount);

    ((Func*)&self->completionCallbackStorage[0])->Assign1(onCallbackA);
    ((Func*)&self->entryCallbackStorage[0])->Assign2(onCallbackB);

    return sub_14064a270(self, 0);
}
