// name: GASArrayObject::Resize  // src: GUESS (confidence: high) (what Array.length = n does; GFxValue::ObjectInterface::SetArraySize calls it)
// Makes the array longer or shorter. Elements that fall away are deleted, new ones are empty.
#include "gfx_array_object.h"

extern "C" void GArrayData_Resize_6d620(gfx::ArrayData* self, size_t size);  // 140d6d620: the new size without preparing new items

extern "C" void sub_140d6d6a0(gfx::ArrayObject* self, int newLength) {
    const size_t oldSize = self->elements.size;
    const size_t size = newLength >= 0 ? newLength : 0;
    for (size_t i = size; i < oldSize; ++i) {
        auto* element = ((gfx::Value**)self->elements.items)[i];
        if (element) {
            GASValue_dtor(element);
            gfx::Free(element);
        }
    }
    GArrayData_Resize_6d620(&self->elements, size);
    for (size_t i = oldSize; i < size; ++i)
        ((gfx::Value**)self->elements.items)[i] = nullptr;
}
