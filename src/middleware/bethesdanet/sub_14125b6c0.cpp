// name: BSPlatform::ContentId::ContentId_TypeAndText  // src: GUESS (confidence: medium) (constructor: an empty id, then set from the three arguments)
#include <new>
#include <stdint.h>

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void* BSPlatform_ContentId_Set(int* self, int kind, int hasInnerFolder, const char* name);  // 14125b7a0
extern "C" void dtor_14125ac80(void* self);

namespace {
struct Base {
    __forceinline Base() { BSPlatform_ContentId_ctor_5ac80(this); }
    __forceinline ~Base() { dtor_14125ac80(this); }
};

struct Derived : Base {
    __forceinline Derived(int a2, int a3, const char* a4) {
        BSPlatform_ContentId_Set((int*)this, a2, a3, a4);
    }
};
}  // namespace

extern "C" int* sub_14125b6c0(int* self, int firstKind /* src: GUESS (low) */, int contentType /* src: GUESS (medium) */, const char* pathText /* src: GUESS (low) */) {
    __assume(self != nullptr);
    new (self) Derived(firstKind, contentType, pathText);
    return self;
}
