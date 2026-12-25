// name: hkDataObject::operator[]_140c5ad80  // src: GUESS (confidence: medium) (the value of a member by name: slot 3 of hkDataObjectImpl, accessByName)
// sub_140c5ad80: calls vtable slot +0x18 on *a1 (this = *a1) with (out a2, a3), then returns a2.
// arity: retail (mov rcx,[rcx]; mov rbx,rdx; mov rax,[rcx]; call [rax+0x18]) keeps rdx (the out buffer) and r8 live
// into the virtual call -- byte-identical to sub_140c5ad50; both were dropped here, so the callee wrote its result
// through a garbage rdx. Callers pass 3 args (sub_140c6b6c0, sub_140c66110, sub_140cbe2c0).
namespace {
struct Obj_sub_140c5ad80 {
    void* __vftable;
};
}
extern "C" long long sub_140c5ad80(Obj_sub_140c5ad80* self, long long valueOut /* src: GUESS (medium) */, void* name /* src: GUESS (medium) */) {
    void* obj = self->__vftable;
    (*(void (**)(void*, long long, void*))(*(char**)obj + 0x18))(obj, valueOut, name);
    return valueOut;
}
