// name: SetReferencedObject  // src: GUESS (confidence: low) (exchanges one entry of the array of reference-counted objects at +100)
// Stores an object at the given place of the array; the old one loses its reference.
namespace {
struct ReferencedObject;

struct Owner {
    char unk00[0x100];                  // 00
    ReferencedObject* objects[1];       // 100  as many as needed
};
}  // namespace

extern "C" void hkReferencedObject_AddReference(ReferencedObject* object);  // 140aa26b0: hkReferencedObject::addReference
extern "C" void hkReferencedObject_RemoveReference(ReferencedObject* object);  // 140aa2770: hkReferencedObject::removeReference

extern "C" void sub_140b65a00(Owner* self, int index, ReferencedObject* object) {
    if (object)
        hkReferencedObject_AddReference(object);
    ReferencedObject*& place = self->objects[index];
    if (place)
        hkReferencedObject_RemoveReference(place);
    place = object;
}
