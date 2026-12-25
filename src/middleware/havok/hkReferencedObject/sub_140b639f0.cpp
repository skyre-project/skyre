// name: hkpConstraintInstance::replaceEntity  // src: GUESS (confidence: medium) (exchanges one of the two entities at +28 and returns its number)
// Puts another body in the place of one of the two. Returns the place: false for the first body, true for the second.
struct hkpEntity;

namespace {
struct ConstraintInstance {
    char unk00[0x28];                   // 00
    hkpEntity* entities[2];             // 28
};
}  // namespace

extern "C" void hkReferencedObject_AddReference(hkpEntity* object);  // 140aa26b0: hkReferencedObject::addReference
extern "C" void hkReferencedObject_RemoveReference(hkpEntity* object);  // 140aa2770: hkReferencedObject::removeReference

extern "C" bool sub_140b639f0(ConstraintInstance* self, hkpEntity* oldEntity, hkpEntity* newEntity) {
    const bool place = oldEntity != self->entities[0];
    hkReferencedObject_AddReference(newEntity);
    if (oldEntity)
        hkReferencedObject_RemoveReference(oldEntity);
    self->entities[place] = newEntity;
    return place;
}
