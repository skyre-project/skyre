// name: BSPlatform::ContentId::ContentId_Text  // src: GUESS (confidence: medium) (constructor: an empty id, then set from the two arguments)
#include <new>
#include <stdint.h>

struct BSStr;
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSPlatform_MakeContentFolder(int* kind, int sort, char* identifier, char* name);  // 14125b990
extern "C" void dtor_14125ac80(void* self);

namespace {
struct Base {
    __forceinline Base() { BSPlatform_ContentId_ctor_5ac80(this); }
    __forceinline ~Base() { dtor_14125ac80(this); }
};

struct Derived : Base {
    __forceinline Derived(int a2, char* a3) {
        int* self = (int*)this;
        self[0] = 2;
        self[1] = a2;
        BSString_Set_0d710((BSStr*)(self + 2), a3, 0);
        BSPlatform_MakeContentFolder(self, self[1], a3, (char*)(self + 6));
    }
};
}  // namespace

extern "C" int* sub_14125b730(int* self, int contentKind /* src: GUESS (medium) */, char* pathText /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    new (self) Derived(contentKind, pathText);
    return self;
}
