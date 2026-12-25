// name: BarrierProjectile_ReleaseHavokObject  // src: GUESS (confidence: low) (Releases the hkReferencedObject at +0x20 via RemoveReference, nulls the slot; caller is BarrierProje)

namespace {
// Struct_1407f6c40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407f6c40_self {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1407f6c40_self) == 0x28, "Struct_1407f6c40_self layout");
}
#define EH(x) try { x; } catch (...) { throw; }
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
// Releases the hkReferencedObject held at +0x20 and clears the slot.
extern "C" void sub_1407f6c40(char* self) {
  if (((Struct_1407f6c40_self*)self)->unk20 != 0) EH(hkReferencedObject_RemoveReference(((Struct_1407f6c40_self*)self)->unk20));
  ((Struct_1407f6c40_self*)self)->unk20 = 0;
}
