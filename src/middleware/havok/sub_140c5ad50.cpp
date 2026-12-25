// name: hkDataObject::operator[]_140c5ad50  // src: GUESS (confidence: medium) (the value of a member by name: slot 3 of hkDataObjectImpl, accessByName)
// sub_140c5ad50: calls vfunc+0x18 on *(*a1) with (out a2, a3), returns a2.
// hkfix: retail keeps rdx (a2, the out buffer) and r8 (a3) live into `call [rax+0x18]` -- both were dropped, so
// the callee wrote its result through a garbage rdx. Callers pass 3 args (sub_140c69c20, sub_140c6ed90).
namespace {
struct Obj_sub_140c5ad50 {
    void* __vftable;
};
}
extern "C" long long sub_140c5ad50(Obj_sub_140c5ad50* self, long long a2, void* name /* src: GUESS (medium) */) {
    void* o = self->__vftable;
    (*(void (**)(void*, long long, void*))(*(char**)o + 0x18))(o, a2, name);
    return a2;
}
