// name: GFxValue::ObjectInterface::SetElement  // src: COMMONLIB (CommonLibSSE-po3)
// Stores a value in an ActionScript array: converts it to the interpreter's own value type first.
#include "types/GASValue.h"
#include "types/GFxValue.h"

struct GFxMovieRoot;
struct GASArrayObject;

extern "C" void GFxMovieRoot_GFxValue2ASValue(GFxMovieRoot* movieRoot, const GFxValue* value, GASValue* out);  // 140cf4ee0: GFxMovieRoot::GFxValue2ASValue
extern "C" void GASArrayObject_SetElementSafe(GASArrayObject* array, unsigned int index, const GASValue* value);  // 140d6d900: GASArrayObject::SetElementSafe
extern "C" void GASValue_dtor(GASValue* value);  // 140d0be30: ~GASValue

namespace {
struct ObjectInterface {
    GFxMovieRoot* movieRoot;  // 00
};

// The handle of an object is its GASObjectInterface part, which is at +0x20 of the array object.
__forceinline GASArrayObject* ToArray(void* objectInterface) {
    return objectInterface ? (GASArrayObject*)((char*)objectInterface - 0x20) : nullptr;
}
}

extern "C" bool sub_140cf8100(ObjectInterface* self, void* arrayHandle, unsigned int index, const GFxValue* value) {
    GASValue converted;
    converted.T = 0;  // the type: undefined
    GFxMovieRoot_GFxValue2ASValue(self->movieRoot, value, &converted);
    GASArrayObject_SetElementSafe(ToArray(arrayHandle), index, &converted);
    GASValue_dtor(&converted);
    return true;
}
