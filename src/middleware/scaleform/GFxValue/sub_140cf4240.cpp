// name: GFxValue::GFxValue_copy  // src: GUESS (confidence: high) (copies the three fields and takes a reference to what a managed value names)
// Makes a copy of a value. A managed value has a reference to what it names, so the copy takes one too.
#include "gfx_gc.h"
#include "gfx_action_object.h"
#include "gfx_value.h"

extern "C" gfx::CollectedObject* GASObjectInterface_ToASObject_14790(void* objectInterface);  // 140d14790: the GASObject of an interface
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0: RefCountImpl::AddRef

extern "C" void sub_140cf4240(gfx::PlayerValue* self, const gfx::PlayerValue* other) {
    constexpr size_t kTextInWideString = 0x18;
    constexpr unsigned kCountMask = 0x8FFFFFFF;

    self->objectInterface = nullptr;
    self->type = other->type;
    self->object = other->object;
    if (!other->IsManaged())
        return;
    self->objectInterface = other->objectInterface;
    switch (self->Kind()) {
    case gfx::PlayerValue::kString:
        ++((gfx::ActionStringNode*)self->object)->refCount;
        break;
    case gfx::PlayerValue::kStringW:
        RefCountImpl_AddRef((char*)self->object - kTextInWideString);
        break;
    case gfx::PlayerValue::kObject:
    case gfx::PlayerValue::kArray: {
        gfx::CollectedObject* object = GASObjectInterface_ToASObject_14790(self->object);
        object->countAndFlags = (object->countAndFlags + 1) & kCountMask;
        break;
    }
    case gfx::PlayerValue::kDisplayObject:
        ++*(int*)self->object;  // the count of the character's handle
        break;
    }
}
