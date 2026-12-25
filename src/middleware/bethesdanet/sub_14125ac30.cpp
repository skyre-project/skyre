// name: BSPlatform::ContentId::ContentId_FromPath  // src: GUESS (confidence: high) (construct: default-init (BSPlatform::ContentId::ContentId) then init from `b` (BSPlatform::ContentId::SetFromPath))
// sub_14125ac30 -- construct: default-init (sub_14125ac80) then init from `b` (sub_14125ad40).
// Modelled as a derived class: base ctor sub_14125ac80, unwind = base dtor sub_14125ad10.
#include <new>
extern "C" void BSPlatform_ContentId_ctor_5ac80(void*);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void*);  // 14125ad10
extern "C" void BSPlatform_ContentId_SetFromPath(void*, void*);  // 14125ad40
namespace {
struct Base {
    Base() { BSPlatform_ContentId_ctor_5ac80(this); }
    ~Base() { BSPlatform_ContentId_dtor(this); }
};
struct Derived : Base {
    explicit Derived(void* b) { BSPlatform_ContentId_SetFromPath(this, b); }
};
}
extern "C" void* sub_14125ac30(void* self, void* b) {
    new (self) Derived(b);
    return self;
}
