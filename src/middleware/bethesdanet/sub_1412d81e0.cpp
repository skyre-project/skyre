// name: bnet::Callback_MoveToHeapWithUser_DF0  // src: GUESS (confidence: medium) (vcall obj->vf[+0x18](obj, self); self->vtbl[+0xdf0] = val; return self)
// sub_1412d81e0: vcall obj->vf[+0x18](obj, self); self->vtbl[+0xdf0] = val; return self
extern "C" void* sub_1412d81e0(void* a1, void* user /* src: GUESS (medium) */, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0xdf0) = user;
    return a1;
}
