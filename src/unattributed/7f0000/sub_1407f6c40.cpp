// name: Projectile::ImpactData::~ImpactData  // src: GUESS (confidence: high) (Releases the Havok object at 0x20; callers then free the 0x50-byte items of the impacts list)

namespace {
// Struct_1407f6c40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f6c40_self {
    unsigned char _pad_0[0x20];
    void* havokRef;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407f6c40_self) == 0x28, "Struct_1407f6c40_self layout");
}
#define EH(x) try { x; } catch (...) { throw; }
extern "C" void hkReferencedObject_RemoveReference(void*) throw(...);  // 140aa2770
// Releases the hkReferencedObject held at +0x20 and clears the slot.
extern "C" void sub_1407f6c40(char* self) noexcept {
  if (((Struct_1407f6c40_self*)self)->havokRef != 0) EH(hkReferencedObject_RemoveReference(((Struct_1407f6c40_self*)self)->havokRef));
  ((Struct_1407f6c40_self*)self)->havokRef = 0;
}
