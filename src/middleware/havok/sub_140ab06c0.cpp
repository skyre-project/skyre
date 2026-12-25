// name: hkStatisticsCollector::getReferencedObjectSize  // src: GUESS (confidence: high) (the size in the object's head, else the one of the class that the registry finds for it)
// The size of an object. Usually it is in the object's head, else the class has to be found by the object's vtable.
#include "havok_b_statistics.h"
#include "havok_thread_heap.h"

struct hkClass;

namespace {
constexpr unsigned short kSizeUnknown = 0xFFFF;
constexpr unsigned short kSizeMask = 0x7FFF;

struct VtableClassRegistry {
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual const hkClass* getClassFromVirtualInstance(const void* object);  // 20
};

struct Collector {
    char unk00[0x18];                   // 00
    VtableClassRegistry* registry;      // 18
    bool mayUseRegistry;                // 20
};
static_assert(offsetof(Collector, registry) == 0x18 && offsetof(Collector, mayUseRegistry) == 0x20, "layout");
}  // namespace

extern "C" int hkClass_getObjectSize(const hkClass* type);  // 140ab1cb0: hkClass::getObjectSize

extern "C" int sub_140ab06c0(const Collector* self, const havok::ObjectHeader* object) {
    const unsigned short memSizeAndFlags = object->memSizeAndFlags;
    if (memSizeAndFlags != kSizeUnknown && (memSizeAndFlags & kSizeMask) != 0)
        return memSizeAndFlags & kSizeMask;
    if (!self->mayUseRegistry)
        return 0;
    const hkClass* type = self->registry->getClassFromVirtualInstance(object);
    return type ? hkClass_getObjectSize(type) : 0;
}
