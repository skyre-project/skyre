// name: Actor_CallSlotE6_FromActorValueOwner  // src: GUESS (confidence: low) (goes from the ActorValueOwner base at +0xB8 back to the actor and calls slot 0xE6; ActorValue::RegisterActorValues lists it)
// sub_1406c9f20 -- thunk from a secondary base (at +0xB8 in the complete object) to the complete object:
// null-adjusted static_cast (p ? p - 0xB8 : 0), then tail-calls the complete object's virtual slot 0x730/8 (230).
struct Opaque_1406c9f20_secondBase;
namespace {
struct Obj {
    void** vtbl;
};
typedef void (*Slot230)(Obj*);
}
extern "C" void sub_1406c9f20(Opaque_1406c9f20_secondBase* secondBase /* src: GUESS (medium) */) {
    Obj* obj = secondBase ? (Obj*)((char*)secondBase - 0xB8) : 0;  // src: GUESS (medium) complete object
    ((Slot230)obj->vtbl[0x730 / 8])(obj);
}
