// name: hkDataWorld_NewObjectOrArray  // src: GUESS (confidence: low) (calls slot 5 of the wrapped object with an output and the pointer of the argument)
// Dispatches virtual slot 0x28 on *a1 with (obj, a2, *a3); returns a2.
namespace {
struct Obj_sub_140c5b460 {
    void* __vftable;
};
}
extern "C" void* sub_140c5b460(Obj_sub_140c5b460* world /* src: GUESS (medium) */, void* objectOut /* src: GUESS (medium) */, void** classPtr /* src: GUESS (medium) */) {
    void* obj = world->__vftable;
    (*(void (**)(void*, void*, void*))(*(char**)obj + 0x28))(obj, objectOut, *classPtr);
    return objectOut;
}
