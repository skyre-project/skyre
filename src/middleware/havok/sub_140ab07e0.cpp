// name: hkStatisticsCollector::getClass  // src: GUESS (confidence: low) (asks the object for its class, then the registry at +18)
// The class of an object: the object tells it, or the registry finds it by the object's vtable.
#include <stddef.h>

struct hkClass;

namespace {
struct ReferencedObject {
    virtual void Destroy(int flags);
    virtual const hkClass* getClassType();  // 08
};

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
};
static_assert(offsetof(Collector, registry) == 0x18, "layout");
}  // namespace

extern "C" const hkClass* sub_140ab07e0(const Collector* self, ReferencedObject* object) {
    if (!object)
        return nullptr;
    if (const hkClass* type = object->getClassType())
        return type;
    return self->registry ? self->registry->getClassFromVirtualInstance(object) : nullptr;
}
