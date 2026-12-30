// name: bnet::Callback_MoveToHeapWithUser_DF0  // src: GUESS (confidence: medium) (vcall obj->vf[+0x18](obj, self); self->vtbl[+0xdf0] = val; return self)
// sub_1412d81e0: vcall obj->vf[+0x18](obj, self); self->vtbl[+0xdf0] = val; return self
extern "C" void* sub_1412d81e0(void* dest /* src: GUESS (medium) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0xdf0) = user;
    return dest;
}
